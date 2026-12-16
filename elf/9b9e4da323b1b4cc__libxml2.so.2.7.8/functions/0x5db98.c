// 功能：实现 xmlXPathNormalizeFunction：处理相关业务逻辑；调用 xmlXPathCastNodeToString、FUN_0005ce6c、valuePush、xmlXPathStringFunction、valuePop，操作全局量 LAB_0005dbe2，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathNormalizeFunction
// 地址：0x5db98
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathNormalizeFunction(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uStack_24;

  if (param_1 == 0) {
    return;
  }
  uStack_24 = param_2;
  if (param_2 == 0) {
    iVar4 = *(int *)(param_1 + 0xc);
    uVar1 = xmlXPathCastNodeToString(*(undefined4 *)(iVar4 + 4));
    uVar1 = FUN_0005ce6c(iVar4,uVar1);
    valuePush(param_1,uVar1);
  }
  else if (param_2 != 1) {
    uVar1 = 0xc;
    goto LAB_0005dbe2;
  }
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 4)) {
    xmlXPathStringFunction(param_1,1);
  }
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 4)) {
    iVar4 = valuePop(param_1);
    pcVar5 = *(char **)(iVar4 + 0x18);
    iVar2 = xmlBufferCreate();
    if ((iVar2 != 0) && (pcVar5 != (char *)0x0)) {
      do {
        pcVar6 = pcVar5;
        if (0x17 < (byte)(*pcVar6 - 9)) break;
        pcVar5 = pcVar6 + 1;
      } while ((int)((0x800013U >> (uint)(byte)(*pcVar6 - 9)) << 0x1f) < 0);
      uStack_24 = uStack_24 & 0xffffff;
      while( true ) {
        if (*pcVar6 == '\0') break;
        uVar3 = (uint)(byte)(*pcVar6 - 9);
        if ((uVar3 < 0x18) && ((int)((0x800013U >> uVar3) << 0x1f) < 0)) {
          uStack_24 = CONCAT13(0x20,(undefined3)uStack_24);
          pcVar6 = pcVar6 + 1;
        }
        else {
          if (uStack_24._3_1_ != '\0') {
            xmlBufferAdd(iVar2,(int)&uStack_24 + 3,1);
            uStack_24 = uStack_24 & 0xffffff;
          }
          xmlBufferAdd(iVar2,pcVar6,1);
          pcVar6 = pcVar6 + 1;
        }
      }
      uVar7 = *(undefined4 *)(param_1 + 0xc);
      uVar1 = xmlBufferContent(iVar2);
      uVar1 = FUN_0005cdb8(uVar7,uVar1);
      valuePush(param_1,uVar1);
      xmlBufferFree(iVar2);
    }
    FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar4);
    return;
  }
  uVar1 = 0xb;
LAB_0005dbe2:
  xmlXPathErr(param_1,uVar1);
  return;
}
