// 功能：HttpRequest：设置 TransferProgress。
// 名称：setTransferProgress
// 地址：0x19168c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpRequest::setTransferProgress(AlibabaCloud::OSS::TransferProgress const&)
    */

void __thiscall
AlibabaCloud::OSS::HttpRequest::setTransferProgress(HttpRequest *this,TransferProgress *param_1)

{
  OSS::TransferProgress::operator=((TransferProgress *)(this + 0xe4),param_1);
  return;
}
