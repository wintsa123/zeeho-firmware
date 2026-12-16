// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x3aedde
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,
   std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider> >
   >::push_back(std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&) */

void __thiscall
std::
vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
::push_back(vector<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>
            *this,shared_ptr *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>>>::
    construct<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>
              ((allocator *)this,*(shared_ptr **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 8;
  }
  return;
}
