// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014308、FUN_00012f00、FUN_000154f0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00015694
// 地址：0x15694
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

int FUN_00015694(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_3 + 8);
  iVar1 = FUN_00014308(param_2,param_1,param_3,param_4,param_6,*(undefined4 *)(param_1 + 0xcc));
  if (iVar1 == 0) {
    if (*(int *)(iVar2 + 0x214) == 0) {
      FUN_00012f00(*(undefined4 *)(iVar2 + 4),iVar2,param_2);
    }
    FUN_000154f0(iVar2,*(undefined4 *)(param_1 + 0x17c),0);
  }
  return iVar1;
}
