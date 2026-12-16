// 功能：实现 __destroy<AlibabaCloud::OSS::ObjectIdentifier*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::ObjectIdentifier*>、__addressof<AlibabaCloud::OSS::ObjectIdentifier>、_Destroy<AlibabaCloud::OSS::ObjectIdentifier>，包含循环遍历，返回处理结果。
// 名称：__destroy<AlibabaCloud::OSS::ObjectIdentifier*>
// 地址：0x1873ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::ObjectIdentifier*>(AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::ObjectIdentifier*>
               (ObjectIdentifier *param_1,ObjectIdentifier *param_2)

{
  ObjectIdentifier *pOVar1;
  ObjectIdentifier *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x30) {
    pOVar1 = __addressof<AlibabaCloud::OSS::ObjectIdentifier>(local_c);
    _Destroy<AlibabaCloud::OSS::ObjectIdentifier>(pOVar1);
  }
  return;
}
