// 功能：实现 xmlXPathEvalExpr：处理相关业务逻辑；调用 FUN_0005a238、FUN_00060846、FUN_00059afa、FUN_0005952a、xmlXPathFreeCompExpr，操作全局量 LAB_000636bc，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathEvalExpr
// 地址：0x63676
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathEvalExpr(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int extraout_r2;

  if (param_1 != (int *)0x0) {
    iVar1 = FUN_0005a238(param_1[3],param_1[1]);
    if (iVar1 == 0) {
      FUN_00060846(param_1,1);
      if (param_1[2] != 0) {
        return;
      }
      piVar3 = (int *)param_1[8];
      if ((((piVar3 == (int *)0x0) || (param_1[1] == 0)) || (*piVar3 < 3)) ||
         ((iVar1 = piVar3[3], iVar1 < 0 || (iVar2 = FUN_00059afa(), iVar2 != 1))))
      goto LAB_000636bc;
      FUN_0005952a(extraout_r2,iVar1 * 0x2c + *(int *)(extraout_r2 + 8));
    }
    else {
      if (param_1[8] != 0) {
        xmlXPathFreeCompExpr();
      }
      param_1[8] = iVar1;
      if (*param_1 != 0) {
        while (*(char *)*param_1 != '\0') {
          *param_1 = (int)((char *)*param_1 + 1);
        }
      }
    }
    if (param_1[2] == 0) {
LAB_000636bc:
      FUN_00063368(param_1,0);
      return;
    }
  }
  return;
}
