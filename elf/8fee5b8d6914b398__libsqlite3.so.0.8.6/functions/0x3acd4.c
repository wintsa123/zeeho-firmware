// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000396cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003acd4
// 地址：0x3acd4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0003acd4(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;

  if ((param_3 == 0) ||
     (iVar1 = FUN_0003acd4(param_1,param_3,*(undefined4 *)(param_3 + 0x30)), iVar1 == 0)) {
    if (param_4 < *(int *)*param_2) {
      iVar1 = FUN_000396cc(param_1,*(undefined4 *)(((int *)*param_2)[1] + param_4 * 0x14));
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}
