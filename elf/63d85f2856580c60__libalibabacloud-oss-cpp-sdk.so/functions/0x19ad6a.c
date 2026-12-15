// 功能：实现 __destroy<AlibabaCloud::OSS::DeletedObject*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::DeletedObject*>、__addressof<AlibabaCloud::OSS::DeletedObject>、_Destroy<AlibabaCloud::OSS::DeletedObject>，包含循环遍历，返回处理结果。
// 名称：__destroy<AlibabaCloud::OSS::DeletedObject*>
// 地址：0x19ad6a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::DeletedObject*>(AlibabaCloud::OSS::DeletedObject*,
   AlibabaCloud::OSS::DeletedObject*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::DeletedObject*>
               (DeletedObject *param_1,DeletedObject *param_2)

{
  DeletedObject *pDVar1;
  DeletedObject *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x4c) {
    pDVar1 = __addressof<AlibabaCloud::OSS::DeletedObject>(local_c);
    _Destroy<AlibabaCloud::OSS::DeletedObject>(pDVar1);
  }
  return;
}
