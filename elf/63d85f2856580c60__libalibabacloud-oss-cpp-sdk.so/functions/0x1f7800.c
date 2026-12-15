// 功能：读取并返回 this 偏移 0x38 处的字段。
// 名称：HeaderInfo
// 地址：0x1f7800
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CSVInputFormat::HeaderInfo() const */

undefined4 __thiscall AlibabaCloud::OSS::CSVInputFormat::HeaderInfo(CSVInputFormat *this)

{
  return *(undefined4 *)(this + 0x38);
}
