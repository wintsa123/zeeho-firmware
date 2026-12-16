// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00082110，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007fd74
// 地址：0x7fd74
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0007fd74(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x2dc) != 0x2a)) {
    return 0xffffffff;
  }
  uVar1 = FUN_00082110();
  return uVar1;
}
