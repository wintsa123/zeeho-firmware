// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030d9c，读写参数对象字段。
// 名称：FUN_00039c04
// 地址：0x39c04
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00039c04(int param_1,int param_2)

{
  FUN_00030d9c(param_2,0,*(undefined4 *)(param_2 + 4),param_1 + 0x4c,0,*(undefined4 *)(param_2 + 4))
  ;
  return;
}
