// 功能：复制指定字节数的内存（memcpy）。
// 名称：FUN_00030aec
// 地址：0x30aec
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00030aec(undefined4 *param_1,void *param_2)

{
  memcpy(param_2,(void *)*param_1,param_1[1]);
  return;
}
