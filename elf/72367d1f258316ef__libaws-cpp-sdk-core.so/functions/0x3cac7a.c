// 功能：针对元素类型 std::shared_ptr<Aws::Auth::AWSCredentialsProvider> 构造并返回 std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>：调用 move_iterator 的构造函数把传入的迭代器包装成移动迭代器，使后续重新分配时按移动/拷贝语义搬移元素；模板第二实参即目标返回迭代器类型。
// 名称：__make_move_if_noexcept_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>>
// 地址：0x3cac7a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>
   std::__make_move_if_noexcept_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,
   std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>
   >(std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*) */

undefined4
std::
__make_move_if_noexcept_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>>
          (shared_ptr *param_1)

{
  undefined4 local_c;

  move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>::move_iterator
            ((move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*> *)&local_c,param_1)
  ;
  return local_c;
}
