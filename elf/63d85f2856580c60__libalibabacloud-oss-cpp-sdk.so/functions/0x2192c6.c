// 功能：实现 __destroy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCop…：清理、释放相关资源或注销对象；调用 FUN_002197be、FUN_002197d4，根据条件分支处理，包含循环遍历。
// 名称：__destroy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>*>
// 地址：0x2192c6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult>*>(AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult>*,
   AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::UploadPartCopyResult>*) */

void std::_Destroy_aux<false>::
     __destroy<AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::UploadPartCopyResult>*>
               (Outcome *param_1,Outcome *param_2)

{
  undefined4 uVar1;
  Outcome *local_c;

  local_c = param_1;
  while( true ) {
    if (local_c == param_2) break;
    uVar1 = FUN_002197be(local_c);
    FUN_002197d4(uVar1);
    local_c = local_c + 0xe4;
  }
  return;
}
