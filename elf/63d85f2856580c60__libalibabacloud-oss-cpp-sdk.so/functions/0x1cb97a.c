// 功能：实现 __destroy<AlibabaCloud::OSS::Json::PathArgument*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::PathArgument*>、FUN_001cc9f8、FUN_001cca0e，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：__destroy<AlibabaCloud::OSS::Json::PathArgument*>
// 地址：0x1cb97a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::PathArgument*>(AlibabaCloud::OSS::Json::PathArgument*,
   AlibabaCloud::OSS::Json::PathArgument*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::PathArgument*>
               (PathArgument *param_1,PathArgument *param_2)

{
  undefined4 uVar1;
  PathArgument *local_c;

  local_c = param_1;
  while( true ) {
    if (local_c == param_2) break;
    uVar1 = FUN_001cc9f8(local_c);
    FUN_001cca0e(uVar1);
    local_c = local_c + 0x20;
  }
  return;
}
