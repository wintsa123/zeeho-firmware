// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x3d18b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>::move_iterator(std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*)
    */

move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*> * __thiscall
std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>::move_iterator
          (move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*> *this,
          shared_ptr *param_1)

{
  *(shared_ptr **)this = param_1;
  return this;
}
