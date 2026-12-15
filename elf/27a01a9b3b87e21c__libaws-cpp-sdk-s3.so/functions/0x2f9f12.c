// 功能：实现 uninitialized_copy<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,std::shared_p…：复制、移动或整理数据；调用 std::shared_ptr<Aws::Client::AWSAuthSigner>*>。
// 名称：uninitialized_copy<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,std::shared_ptr<Aws::Client::AWSAuthSigner>*>
// 地址：0x2f9f12
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f9f28 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::AWSAuthSigner>*
   std::uninitialized_copy<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*>(std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,
   std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*) */

shared_ptr *
std::
uninitialized_copy<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,std::shared_ptr<Aws::Client::AWSAuthSigner>*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  shared_ptr *psVar1;

  psVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,std::shared_ptr<Aws::Client::AWSAuthSigner>*>
                     (param_1,param_2,param_3);
  return psVar1;
}
