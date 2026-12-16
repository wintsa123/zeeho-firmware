// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_00040310，操作全局量 LAB_000404d0、LAB_000404a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00040488
// 地址：0x40488
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00040488(int *param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  iVar6 = param_2;
  if (*param_1 == 0) {
    for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x14)) {
      if (param_2 == *(int *)(param_2 + 0x20)) {
        return 0;
      }
      if (*(int *)(param_2 + 4) == 1) {
        for (piVar4 = *(int **)(param_2 + 0x30); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          if ((int *)*param_1 != (int *)0x0) {
            for (piVar5 = *(int **)*param_1; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
              if ((piVar4[3] == *(int *)(piVar5[3] + 0xc)) || (iVar3 = xmlStrEqual(), iVar3 != 0)) {
                bVar1 = true;
                goto LAB_000404d0;
              }
            }
          }
          bVar1 = false;
LAB_000404d0:
          iVar3 = FUN_00040310(param_1,0,0,piVar4,0xffffffff,iVar6,param_3);
          if (iVar3 == 0) goto LAB_000404a4;
          if (bVar1) {
            *(undefined4 *)(iVar3 + 0x10) = 0;
          }
        }
      }
    }
    uVar2 = 0;
  }
  else {
LAB_000404a4:
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
