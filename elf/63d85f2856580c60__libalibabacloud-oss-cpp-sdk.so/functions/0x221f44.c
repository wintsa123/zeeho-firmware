// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::UploadObjectRequest::FilePath_abi_cxx11_、AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_、AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_、AlibabaCloud::OSS::OssResumableBaseRequest::ObjectMti…
// 名称：FUN_00221f44
// 地址：0x221f44
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00221f44(int param_1)

{
  string *psVar1;

  std::__cxx11::string::operator=((string *)(param_1 + 0x70),"ResumableUpload");
  std::__cxx11::string::operator=((string *)(param_1 + 0x88),(string *)(param_1 + 300));
  psVar1 = (string *)
           AlibabaCloud::OSS::UploadObjectRequest::FilePath_abi_cxx11_
                     (*(UploadObjectRequest **)(param_1 + 0x68));
  std::__cxx11::string::operator=((string *)(param_1 + 0xa0),psVar1);
  psVar1 = (string *)
           AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_
                     (*(OssResumableBaseRequest **)(param_1 + 0x68));
  std::__cxx11::string::operator=((string *)(param_1 + 0xb8),psVar1);
  psVar1 = (string *)
           AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_
                     (*(OssResumableBaseRequest **)(param_1 + 0x68));
  std::__cxx11::string::operator=((string *)(param_1 + 0xd0),psVar1);
  psVar1 = (string *)
           AlibabaCloud::OSS::OssResumableBaseRequest::ObjectMtime_abi_cxx11_
                     (*(OssResumableBaseRequest **)(param_1 + 0x68));
  std::__cxx11::string::operator=((string *)(param_1 + 0xe8),psVar1);
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(param_1 + 100);
  return;
}
