// 功能：InputFormat：设置 CompressionType。
// 名称：setCompressionType
// 地址：0x1f7354
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InputFormat::setCompressionType(AlibabaCloud::OSS::CompressionType) */

void __thiscall
AlibabaCloud::OSS::InputFormat::setCompressionType(InputFormat *this,undefined4 param_2)

{
  *(undefined4 *)(this + 4) = param_2;
  return;
}
