// 功能：实现 xmlXPathEvalPredicate：处理相关业务逻辑；调用 VectorSignedToFloat、xmlStrlen、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "Internal error at %s:%d "，按多分支选择处理路径，读写参数对象字段。
// 名称：xmlXPathEvalPredicate
// 地址：0x73698
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlXPathEvalPredicate(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  uint in_fpscr;
  double dVar5;

  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    return 0;
  }
  switch(*param_2) {
  case 1:
  case 9:
    uVar1 = 0;
    if (((int *)param_2[1] != (int *)0x0) && (uVar1 = 0, *(int *)param_2[1] != 0)) {
      uVar1 = 1;
    }
    break;
  case 2:
    return param_2[2];
  case 3:
    dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x48),(byte)(in_fpscr >> 0x16) & 3
                                       );
    return (uint)(*(double *)(param_2 + 4) == dVar5);
  case 4:
    uVar1 = 0;
    if (param_2[6] != 0) {
      iVar3 = xmlStrlen();
      return (uint)(iVar3 != 0);
    }
    break;
  default:
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar4 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar4)(*puVar2,"Internal error at %s:%d\n","xpath.c",0x390f);
    return 0;
  }
  return uVar1;
}
