// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00221f44、AlibabaCloud::OSS::MultipartUploadCryptoContext::ContentMaterial、AlibabaCloud::OSS::ContentCryptoMaterial::ContentIV，读写参数对象字段。
// 名称：FUN_001b52e0
// 地址：0x1b52e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b52e0(int param_1)

{
  ContentCryptoMaterial *this;
  vector *pvVar1;

  FUN_00221f44(param_1);
  this = (ContentCryptoMaterial *)
         AlibabaCloud::OSS::MultipartUploadCryptoContext::ContentMaterial
                   ((MultipartUploadCryptoContext *)(param_1 + 0x148));
  pvVar1 = (vector *)AlibabaCloud::OSS::ContentCryptoMaterial::ContentIV(this);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x200),pvVar1);
  return;
}
