// 功能：实现 __make_move_if_noexcept_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::move_iterator<s…：复制、移动或整理数据；调用 std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*> >、std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>>、move_ite…
// 名称：__make_move_if_noexcept_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>>
// 地址：0x2f3c82
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>
   std::__make_move_if_noexcept_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>,
   std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>
   >(std::shared_ptr<Aws::Client::AWSAuthSigner>*) */

undefined4
std::
__make_move_if_noexcept_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>>
          (shared_ptr *param_1)

{
  undefined4 local_c;

  move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>::move_iterator
            ((move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*> *)&local_c,param_1);
  return local_c;
}
