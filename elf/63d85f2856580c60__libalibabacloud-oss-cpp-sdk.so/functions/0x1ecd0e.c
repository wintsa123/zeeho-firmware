// 功能：实现 __uninit_copy<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,AlibabaCloud::OSS::LifecycleR…：清理、释放相关资源或注销对象；调用 __addressof<AlibabaCloud::OSS::LifecycleRule>，包含循环遍历。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,AlibabaCloud::OSS::LifecycleRule*>
// 地址：0x1ecd0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifecycleRule*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,
   AlibabaCloud::OSS::LifecycleRule*>(std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,
   std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>, AlibabaCloud::OSS::LifecycleRule*) */

LifecycleRule *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::LifecycleRule*>,AlibabaCloud::OSS::LifecycleRule*>
          (undefined4 param_1,undefined4 param_2,LifecycleRule *param_3)

{
  bool bVar1;
  LifecycleRule *pLVar2;
  LifecycleRule *pLVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  LifecycleRule *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    pLVar2 = __addressof<AlibabaCloud::OSS::LifecycleRule>(local_14);
    pLVar3 = (LifecycleRule *)
             move_iterator<AlibabaCloud::OSS::LifecycleRule*>::operator*
                       ((move_iterator<AlibabaCloud::OSS::LifecycleRule*> *)local_1c);
    _Construct<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule>(pLVar2,pLVar3);
    move_iterator<AlibabaCloud::OSS::LifecycleRule*>::operator++
              ((move_iterator<AlibabaCloud::OSS::LifecycleRule*> *)local_1c);
    local_14 = local_14 + 0xb0;
  }
  return local_14;
}
