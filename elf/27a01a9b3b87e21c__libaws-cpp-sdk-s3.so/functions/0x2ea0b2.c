// 功能：实现 __uninitialized_move_if_noexcept_a<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::shared_ptr<A…：复制、移动或整理数据；调用 std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> > >、std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>、std::move_iterato…
// 名称：__uninitialized_move_if_noexcept_a<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
// 地址：0x2ea0b2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002ea0d6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::AWSAuthSigner>*
   std::__uninitialized_move_if_noexcept_a<std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> >
   >(std::shared_ptr<Aws::Client::AWSAuthSigner>*, std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner> >&) */

shared_ptr *
std::
__uninitialized_move_if_noexcept_a<std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
          (shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3,allocator *param_4)

{
  undefined4 uVar1;
  shared_ptr *psVar2;

  __make_move_if_noexcept_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>>
                    (param_2);
  psVar2 = __uninitialized_copy_a<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,std::shared_ptr<Aws::Client::AWSAuthSigner>*,std::shared_ptr<Aws::Client::AWSAuthSigner>>
                     (uVar1,uVar1,param_3,param_4);
  return psVar2;
}
