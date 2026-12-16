// 功能：销毁单个 std::shared_ptr<Aws::Client::AWSAuthSigner> 对象：对指针参数调用其析构函数（shared_ptr 会递减控制块引用计数，pair/EndpointParameter 析构其成员），不释放对象所在内存。
// 名称：_Destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>>
// 地址：0x3d1ab4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>
   >(std::shared_ptr<Aws::Client::AWSAuthSigner>*) */

void std::_Destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>>(shared_ptr *param_1)

{
  shared_ptr<Aws::Client::AWSAuthSigner>::~shared_ptr
            ((shared_ptr<Aws::Client::AWSAuthSigner> *)param_1);
  return;
}
