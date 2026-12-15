// 功能：实现 __destroy<AlibabaCloud::OSS::Json::OurReader::ErrorInfo*>：清理、释放相关资源或注销对象；调用 FUN_001cd304、FUN_001cdce2，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：__destroy<AlibabaCloud::OSS::Json::OurReader::ErrorInfo*>
// 地址：0x1cd19c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::OurReader::ErrorInfo*>(AlibabaCloud::OSS::Json::OurReader::ErrorInfo*,
   AlibabaCloud::OSS::Json::OurReader::ErrorInfo*) */

void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Json::OurReader::ErrorInfo*>
               (ErrorInfo *param_1,ErrorInfo *param_2)

{
  undefined4 uVar1;
  ErrorInfo *local_c;

  local_c = param_1;
  while( true ) {
    if (local_c == param_2) break;
    uVar1 = FUN_001cd304(local_c);
    FUN_001cdce2(uVar1);
    local_c = local_c + 0x28;
  }
  return;
}
