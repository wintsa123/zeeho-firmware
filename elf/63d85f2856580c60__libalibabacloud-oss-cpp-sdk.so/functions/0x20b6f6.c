// 功能：读取并返回 this 偏移 0x30 处的字段。
// 名称：MaxAgeSeconds
// 地址：0x20b6f6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CORSRule::MaxAgeSeconds() const */

undefined4 __thiscall AlibabaCloud::OSS::CORSRule::MaxAgeSeconds(CORSRule *this)

{
  return *(undefined4 *)(this + 0x30);
}
