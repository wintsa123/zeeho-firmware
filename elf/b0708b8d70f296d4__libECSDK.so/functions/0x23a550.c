// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：rdstate
// 地址：0x23a550
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wios::rdstate() const */

undefined4 __thiscall std::wios::rdstate(wios *this)

{
  return *(undefined4 *)(this + 0x14);
}
