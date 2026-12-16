// 功能：实现 tie：处理相关业务逻辑；调用 std::wios::tie，读写参数对象字段，返回处理结果。
// 名称：tie
// 地址：0x41ceaf58
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::tie(std::wostream*) */

undefined4 __thiscall std::wios::tie(wios *this,wostream *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 0x70);
  *(wostream **)(this + 0x70) = param_1;
  return uVar1;
}
