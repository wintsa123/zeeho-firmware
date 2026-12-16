// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00067a3c、FUN_00072964、FUN_000668a8、xmlXPathFreeCompExpr、FUN_00071228，操作全局量 LAB_00073676，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007362c
// 地址：0x7362c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0007362c(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;

  iVar2 = FUN_00067a3c(param_1[3],param_1[1]);
  if (iVar2 == 0) {
    FUN_00072964(param_1,1);
    if (param_1[2] != 0) {
      return;
    }
    piVar3 = (int *)param_1[8];
    if (((piVar3 == (int *)0x0) || (*piVar3 < 2)) || (piVar3[3] < 0)) goto LAB_00073676;
    FUN_000668a8(piVar3,piVar3[3] * 0x28 + piVar3[2]);
  }
  else {
    if (param_1[8] != 0) {
      xmlXPathFreeCompExpr();
    }
    pcVar4 = (char *)*param_1;
    param_1[8] = iVar2;
    if (pcVar4 != (char *)0x0) {
      cVar1 = *pcVar4;
      while (cVar1 != '\0') {
        pcVar4 = pcVar4 + 1;
        *param_1 = pcVar4;
        cVar1 = *pcVar4;
      }
    }
  }
  if (param_1[2] != 0) {
    return;
  }
LAB_00073676:
  FUN_00071228(param_1,0);
  return;
}
