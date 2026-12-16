// 功能：实现 xmlParseMarkupDecl：解析输入并执行相应处理流程；调用 FUN_00034440、xmlParseElementDecl、xmlParseEntityDecl、xmlParseComment、xmlParseAttributeListDecl，根据条件分支处理，读写参数对象字段。
// 名称：xmlParseMarkupDecl
// 地址：0x3c020
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParseMarkupDecl(int param_1)

{
  byte bVar1;
  char *pcVar2;

  if ((*(int *)(param_1 + 0x124) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa))
  {
    FUN_00034440();
  }
  pcVar2 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
  if (*pcVar2 == '<') {
    if (pcVar2[1] == '!') {
      bVar1 = pcVar2[2];
      if (bVar1 == 0x45) {
        if (pcVar2[3] == 'L') {
          xmlParseElementDecl(param_1);
        }
        else if (pcVar2[3] == 'N') {
          xmlParseEntityDecl(param_1);
        }
      }
      else if (bVar1 < 0x46) {
        if (bVar1 == 0x2d) {
          xmlParseComment(param_1);
        }
        else if (bVar1 == 0x41) {
          xmlParseAttributeListDecl(param_1);
        }
      }
      else if (bVar1 == 0x4e) {
        xmlParseNotationDecl(param_1);
      }
    }
    else if (pcVar2[1] == '?') {
      xmlParsePI(param_1);
    }
  }
  if (((*(int *)(param_1 + 0x60) == 0) &&
      (((*(int *)(param_1 + 0x28) != 1 ||
        (xmlParsePEReference(param_1), *(int *)(param_1 + 0x60) == 0)) &&
       (1 < *(int *)(param_1 + 0x28))))) &&
     (((pcVar2 = *(char **)(*(int *)(param_1 + 0x24) + 0x10), *pcVar2 == '<' && (pcVar2[1] == '!'))
      && (pcVar2[2] == '[')))) {
    FUN_0003bbb8(param_1);
  }
  *(undefined4 *)(param_1 + 0xac) = 3;
  return;
}
