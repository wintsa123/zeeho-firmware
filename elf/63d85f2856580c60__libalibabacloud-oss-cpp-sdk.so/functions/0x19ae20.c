// 功能：实现 __destroy<AlibabaCloud::OSS::Part*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Part*>、__addressof<AlibabaCloud::OSS::Part>、_Destroy<AlibabaCloud::OSS::Part>，包含循环遍历，返回处理结果。
// 名称：__destroy<AlibabaCloud::OSS::Part*>
// 地址：0x19ae20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Part*>(AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Part*>(Part *param_1,Part *param_2)

{
  Part *pPVar1;
  Part *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0x48) {
    pPVar1 = __addressof<AlibabaCloud::OSS::Part>(local_c);
    _Destroy<AlibabaCloud::OSS::Part>(pPVar1);
  }
  return;
}
