// 功能：读取并返回 this 偏移 0x78 处的字段。
// 名称：port
// 地址：0x1da894
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::port() const */

undefined4 __thiscall AlibabaCloud::OSS::Url::port(Url *this)

{
  return *(undefined4 *)(this + 0x78);
}
