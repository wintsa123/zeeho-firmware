// 功能：析构 FunctionClosure0 对象。
// 名称：~FunctionClosure0
// 地址：0x550a0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::FunctionClosure0::~FunctionClosure0() */

FunctionClosure0 * __thiscall
google::protobuf::internal::FunctionClosure0::~FunctionClosure0(FunctionClosure0 *this)

{
  *(undefined ***)this = &PTR__FunctionClosure0_000becbc;
  Closure::~Closure((Closure *)this);
  return this;
}
