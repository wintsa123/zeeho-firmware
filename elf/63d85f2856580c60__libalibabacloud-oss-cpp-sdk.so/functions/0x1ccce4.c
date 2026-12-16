// 功能：实现 __destroy<AlibabaCloud::OSS::Json::Reader::ErrorInfo*>：清理、释放相关资源或注销对象；调用 FUN_001cd004、FUN_001cda6c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：__destroy<AlibabaCloud::OSS::Json::Reader::ErrorInfo*>
// 地址：0x1ccce4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::Reader::ErrorInfo*>(AlibabaCloud::OSS::Json::Reader::ErrorInfo*,
   AlibabaCloud::OSS::Json::Reader::ErrorInfo*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::Reader::ErrorInfo*>
               (ErrorInfo *param_1,ErrorInfo *param_2)

{
  undefined4 uVar1;
  ErrorInfo *local_c;

  local_c = param_1;
  while( true ) {
    if (local_c == param_2) break;
    uVar1 = FUN_001cd004(local_c);
    FUN_001cda6c(uVar1);
    local_c = local_c + 0x28;
  }
  return;
}
