// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fc48、FUN_0002fb1c、FUN_000305a8，操作全局量 DAT_0001c801，读写参数对象字段。
// 名称：FUN_0001c890
// 地址：0x1c890
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001c890(int param_1)

{
  FUN_0002fc48(param_1 + 4,&DAT_0001c801,0);
  FUN_0002fb1c(param_1 + 4);
  FUN_000305a8(param_1);
  return;
}
