// 功能：实现 __uninitialized_copy_a<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,std::shar…：复制、移动或整理数据；调用 std::shared_ptr<Aws::Client::AWSAuthSigner> >、std::shared_ptr<Aws::Client::AWSAuthSigner>>、std::shared_ptr<Aws::Client::AWSAuthSigner>*>。
// 名称：__uninitialized_copy_a<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::shared_ptr<Aws::Client::AWSAuthSigner>>
// 地址：0x2f3ca0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f3cb4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::AWSAuthSigner>*
   std::__uninitialized_copy_a<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*, std::shared_ptr<Aws::Client::AWSAuthSigner>
   >(std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,
   std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> >&) */

shared_ptr *
std::
__uninitialized_copy_a<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::shared_ptr<Aws::Client::AWSAuthSigner>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  shared_ptr *psVar1;

  psVar1 = uninitialized_copy<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,std::shared_ptr<Aws::Client::AWSAuthSigner>*>
                     (param_1,param_2,param_3);
  return psVar1;
}
