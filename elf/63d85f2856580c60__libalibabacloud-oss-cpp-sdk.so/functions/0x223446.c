// 功能：读取并返回 this 偏移 0x10 处的字段。
// 名称：CRC64
// 地址：0x223446
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Part::CRC64() const */

undefined8 __thiscall AlibabaCloud::OSS::Part::CRC64(Part *this)

{
  return *(undefined8 *)(this + 0x10);
}
