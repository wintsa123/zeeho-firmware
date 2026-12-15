// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x39c、0x4018，返回处理结果。
// 名称：FUN_0019c104
// 地址：0x19c104
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019c104(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*(int *)(param_1 + 0x39c) != 0) &&
     (uVar1 = 0, *(int *)(*(int *)(param_1 + 0x39c) + 0x4018) != 2)) {
    uVar1 = 1;
  }
  return uVar1;
}
