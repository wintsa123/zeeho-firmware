// 功能：实现 rdbuf：处理相关业务逻辑；调用 std::ios::rdbuf、clear，读写参数对象字段，返回处理结果。
// 名称：rdbuf
// 地址：0x41cea968
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::rdbuf(std::streambuf*) */

undefined4 __thiscall std::ios::rdbuf(ios *this,streambuf *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 0x78);
  *(streambuf **)(this + 0x78) = param_1;
  clear(this,0);
  return uVar1;
}
