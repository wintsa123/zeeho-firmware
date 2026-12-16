// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFileDevice::flush，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415568ca
// 地址：0x415568ca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415568ca(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0xb0) == '\0') {
    return 1;
  }
  *(undefined1 *)(param_1 + 0xb0) = 0;
  uVar1 = QFileDevice::flush(*(QFileDevice **)(param_1 + 4));
  return uVar1;
}
