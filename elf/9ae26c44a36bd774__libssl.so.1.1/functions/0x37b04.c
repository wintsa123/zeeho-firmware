// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x474、0x148、0x508，返回处理结果。
// 名称：FUN_00037b04
// 地址：0x37b04
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00037b04(int param_1)

{
  byte bVar1;

  if ((*(int *)(param_1 + 0x474) == 0) ||
     (bVar1 = *(char *)(*(int *)(param_1 + 0x474) + 0x148) - 1, 3 < bVar1)) {
    return *(int *)(param_1 + 0x508);
  }
  return 0x200 << (uint)bVar1;
}
