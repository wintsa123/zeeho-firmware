// 功能：实现 xmlXPathEvalPredicate：处理相关业务逻辑；调用 VectorSignedToFloat、xmlStrlen、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "Internal error at %s:%d "，并访问全局量 LAB_00061164，按多分支选择处理路径。
// 名称：xmlXPathEvalPredicate
// 地址：0x6111c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlXPathEvalPredicate(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  code *pcVar4;
  uint in_fpscr;
  double dVar5;

  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  switch(*param_2) {
  case 1:
  case 9:
    if ((int *)param_2[1] == (int *)0x0) {
      return 0;
    }
    iVar1 = *(int *)param_2[1];
    goto LAB_00061164;
  case 2:
    uVar3 = param_2[2];
    break;
  case 3:
    dVar5 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x48),(byte)(in_fpscr >> 0x16) & 3
                                       );
    uVar3 = (uint)(*(double *)(param_2 + 4) == dVar5);
    break;
  case 4:
    if (param_2[6] == 0) {
      return 0;
    }
    iVar1 = xmlStrlen();
LAB_00061164:
    uVar3 = (uint)(iVar1 != 0);
    break;
  default:
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar4 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar4)(*puVar2,"Internal error at %s:%d\n","xpath.c",0x3855);
    uVar3 = 0;
  }
  return uVar3;
}
