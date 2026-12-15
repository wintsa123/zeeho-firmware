// 功能：SetBucketEncryptionRequest：设置 KMSMasterKeyID。
// 名称：setKMSMasterKeyID
// 地址：0x20c7d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketEncryptionRequest::setKMSMasterKeyID(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::SetBucketEncryptionRequest::setKMSMasterKeyID
          (SetBucketEncryptionRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x78),param_1);
  return;
}
