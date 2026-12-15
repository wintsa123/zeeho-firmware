// 功能：ListMultipartUploadsRequest：设置 RequestPayer。
// 名称：setRequestPayer
// 地址：0x1fcf04
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListMultipartUploadsRequest::setRequestPayer(AlibabaCloud::OSS::RequestPayer)
    */

void __thiscall
AlibabaCloud::OSS::ListMultipartUploadsRequest::setRequestPayer
          (ListMultipartUploadsRequest *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x108) = param_2;
  return;
}
