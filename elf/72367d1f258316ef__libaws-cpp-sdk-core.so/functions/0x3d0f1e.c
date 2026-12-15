// 功能：把源迭代器区间（元素 std::shared_ptr<Aws::Auth::AWSCredentialsProvider>）逐元素拷贝构造到 std::shared_ptr<Aws::Auth::AWSCredentialsProvider>* 指向的未初始化目标存储（uninitialized_copy），返回目标末指针。
// 名称：uninitialized_copy<std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>
// 地址：0x3d0f1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003d0f34 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*
   std::uninitialized_copy<std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>(std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>,
   std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*) */

shared_ptr *
std::
uninitialized_copy<std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  shared_ptr *psVar1;

  psVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>
                     (param_1,param_2,param_3);
  return psVar1;
}
