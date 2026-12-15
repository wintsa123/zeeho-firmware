// 功能：实现 sqlite3_result_subtype：处理相关业务逻辑；读写参数对象字段。
// 名称：sqlite3_result_subtype
// 地址：0x183e8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_result_subtype(int *param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = *param_1;
  *(undefined1 *)(iVar1 + 0xb) = param_2;
  *(ushort *)(iVar1 + 8) = ~((ushort)~(ushort)(((uint)*(ushort *)(iVar1 + 8) << 0x11) >> 0x10) >> 1)
  ;
  return;
}
