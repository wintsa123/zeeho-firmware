// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084cf0、FUN_00040112、FUN_00040136、FUN_00081580、FUN_0007ecae，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00081bc0
// 地址：0x81bc0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00081bc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;

  iVar1 = FUN_00084cf0(param_1,param_3);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    for (local_c = 0; iVar2 = FUN_00040112(iVar1), local_c < iVar2; local_c = local_c + 1) {
      iVar2 = FUN_00040136(iVar1,local_c);
      iVar2 = FUN_00081580(param_1,param_2,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
      if (iVar2 == 0) {
        return 0;
      }
      if (param_4 != 0) {
        FUN_0007ecae(param_4,iVar2,0xffffffff);
      }
      FUN_0004499c(iVar2);
    }
    uVar3 = 1;
  }
  return uVar3;
}
