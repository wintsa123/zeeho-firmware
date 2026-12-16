// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420197b4、FUN_42029ff0、FUN_42019408、FUN_4201a944、dbus_connection_unref，读写参数对象字段。
// 名称：FUN_4201b638
// 地址：0x4201b638
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201b638(int param_1)

{
  undefined4 uVar1;

  FUN_420197b4();
  FUN_42029ff0(*(undefined4 *)(param_1 + 0x34));
  uVar1 = FUN_42019408(param_1);
  FUN_4201a944(param_1,uVar1);
  dbus_connection_unref(param_1);
  return;
}
