// 功能：实现 __uninit_copy<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,std::shared_ptr<Aw…：清理、释放相关资源或注销对象；调用 std::shared_ptr<Aws::Client::AWSAuthSigner>*>、__addressof<std::shared_ptr<Aws::Client::AWSAuthSigner>>、std::shared_ptr<Aws::Client::AWSAu…
// 名称：__uninit_copy<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,std::shared_ptr<Aws::Client::AWSAuthSigner>*>
// 地址：0x2fec18
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::AWSAuthSigner>*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*>(std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,
   std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*) */

shared_ptr *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>,std::shared_ptr<Aws::Client::AWSAuthSigner>*>
          (undefined4 param_1,undefined4 param_2,shared_ptr *param_3)

{
  bool bVar1;
  shared_ptr *psVar2;
  shared_ptr *psVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  shared_ptr *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    psVar2 = __addressof<std::shared_ptr<Aws::Client::AWSAuthSigner>>(local_14);
    psVar3 = (shared_ptr *)
             move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>::operator*
                       ((move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*> *)local_1c);
    _Construct<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::shared_ptr<Aws::Client::AWSAuthSigner>>
              (psVar2,psVar3);
    move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*>::operator++
              ((move_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>*> *)local_1c);
    local_14 = local_14 + 8;
  }
  return local_14;
}
