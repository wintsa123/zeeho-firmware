// 功能：实现 sqlite3_msize：处理相关业务逻辑；操作全局量 DAT_0009932c，根据条件分支处理，返回处理结果。
// 名称：sqlite3_msize
// 地址：0x16d50
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

longlong sqlite3_msize(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = (*DAT_0009932c)();
  return (longlong)iVar1;
}
