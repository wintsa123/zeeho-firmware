// 功能：CSVInputFormat：设置 HeaderInfo。
// 名称：setHeaderInfo
// 地址：0x1f776c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CSVInputFormat::setHeaderInfo(AlibabaCloud::OSS::CSVHeader) */

void __thiscall
AlibabaCloud::OSS::CSVInputFormat::setHeaderInfo(CSVInputFormat *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x38) = param_2;
  return;
}
