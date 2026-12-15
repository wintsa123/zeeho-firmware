// 功能：实现 __uninit_copy<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*>：清理、释放相关资源或注销对象；调用 __addressof<AlibabaCloud::OSS::ObjectIdentifier>，包含循环遍历。
// 名称：__uninit_copy<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*>
// 地址：0x1e31f6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectIdentifier*
   std::__uninitialized_copy<false>::__uninit_copy<AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier*>(AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier*, AlibabaCloud::OSS::ObjectIdentifier*) */

ObjectIdentifier *
std::__uninitialized_copy<false>::
__uninit_copy<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*>
          (ObjectIdentifier *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3)

{
  ObjectIdentifier *pOVar1;
  ObjectIdentifier *local_14;
  ObjectIdentifier *local_c;

  local_c = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 0x30) {
    pOVar1 = __addressof<AlibabaCloud::OSS::ObjectIdentifier>(local_c);
    _Construct<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier&>
              (pOVar1,local_14);
    local_c = local_c + 0x30;
  }
  return local_c;
}
