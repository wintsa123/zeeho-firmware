// 功能：实现 sqlite3_value_subtype：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_value_subtype
// 地址：0x183c0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined1 sqlite3_value_subtype(int param_1)

{
  undefined1 uVar1;

  if (*(short *)(param_1 + 8) < 0) {
    uVar1 = *(undefined1 *)(param_1 + 0xb);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
