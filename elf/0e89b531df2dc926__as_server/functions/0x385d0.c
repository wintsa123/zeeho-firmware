// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000385a0、FUN_0003854c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000385d0
// 地址：0x385d0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000385d0(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_000385a0();
    if (0 < *(int *)(param_1 + 0x24)) {
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
      FUN_0003854c(0,param_1,0);
      return *(undefined4 *)(param_1 + 0x10);
    }
  }
  return *(undefined4 *)(param_1 + 0x10);
}
