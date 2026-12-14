// 功能：实现 name[abi:cxx11]：处理相关业务逻辑；调用 AudioSessionECReport::name_abi_cxx11_、classname_abi_cxx11_，返回处理结果。
// 名称：name[abi:cxx11]
// 地址：0x5a1a0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioSessionECReport::name[abi:cxx11]() */

AudioSessionECReport * __thiscall AudioSessionECReport::name_abi_cxx11_(AudioSessionECReport *this)

{
  classname_abi_cxx11_(this);
  return this;
}
