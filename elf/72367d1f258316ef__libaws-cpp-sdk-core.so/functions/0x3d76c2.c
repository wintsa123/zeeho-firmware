// 功能：uninitialized_copy 的内层实现：对源迭代器区间的 std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> 元素逐个调用 _Construct 拷贝构造到 std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>* 并返回尾指针，异常时回滚已构造对象。
// 名称：__uninit_copy<std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>
// 地址：0x3d76c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>(std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>,
   std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*) */

shared_ptr *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>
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
    psVar2 = __addressof<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>(local_14);
    psVar3 = (shared_ptr *)
             move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>::operator*
                       ((move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*> *)
                        local_1c);
    _Construct<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>
              (psVar2,psVar3);
    move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*>::operator++
              ((move_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*> *)local_1c);
    local_14 = local_14 + 8;
  }
  return local_14;
}
