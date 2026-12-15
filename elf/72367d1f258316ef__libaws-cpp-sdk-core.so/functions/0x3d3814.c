// 功能：销毁单个 Aws::Endpoint::EndpointParameter 对象：对指针参数调用其析构函数（shared_ptr 会递减控制块引用计数，pair/EndpointParameter 析构其成员），不释放对象所在内存。
// 名称：_Destroy<Aws::Endpoint::EndpointParameter>
// 地址：0x3d3814
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::Endpoint::EndpointParameter>(Aws::Endpoint::EndpointParameter*) */

void std::_Destroy<Aws::Endpoint::EndpointParameter>(EndpointParameter *param_1)

{
  Aws::Endpoint::EndpointParameter::~EndpointParameter((EndpointParameter *)param_1);
  return;
}
