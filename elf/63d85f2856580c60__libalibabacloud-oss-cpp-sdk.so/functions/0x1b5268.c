// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00220368、AlibabaCloud::OSS::MultipartUploadCryptoContext::MultipartUploadCryptoContext、vector，操作全局量 PTR_FUN_00213d88_1_002734b0，读写参数对象字段。
// 名称：FUN_001b5268
// 地址：0x1b5268
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_001b5268(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00220368(param_1,param_2,param_4);
  *param_1 = &PTR_FUN_00213d88_1_002734b0;
  param_1[0x51] = param_3;
  AlibabaCloud::OSS::MultipartUploadCryptoContext::MultipartUploadCryptoContext
            ((MultipartUploadCryptoContext *)(param_1 + 0x52));
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_1 + 0x80));
  param_1[0x18] = param_1[0x18] & 0xfffffff0;
  param_1[0x19] = param_1[0x19];
  return param_1;
}
