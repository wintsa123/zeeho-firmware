// 功能：通过过程链接表转发对 std::mersenne_twister_engine::_M_gen_rand 的调用。
// 名称：_M_gen_rand
// 地址：0x41c98fb0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::
mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
::_M_gen_rand(mersenne_twister_engine<unsigned_int,32u,624u,397u,31u,2567483615u,11u,4294967295u,7u,2636928640u,15u,4022730752u,18u,1812433253u>
              *this)

{
  _M_gen_rand(this);
  return;
}
