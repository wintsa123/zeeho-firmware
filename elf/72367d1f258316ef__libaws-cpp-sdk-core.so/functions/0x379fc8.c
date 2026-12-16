// 功能：构造 AWSUrlPresigner 对象。
// 名称：AWSUrlPresigner
// 地址：0x379fc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSUrlPresigner::AWSUrlPresigner(Aws::Client::AWSClient const&) */

AWSUrlPresigner * __thiscall
Aws::Client::AWSUrlPresigner::AWSUrlPresigner(AWSUrlPresigner *this,AWSClient *param_1)

{
  *(undefined ***)this = &PTR__AWSUrlPresigner_0065fb64;
  *(AWSClient **)(this + 4) = param_1;
  return this;
}
