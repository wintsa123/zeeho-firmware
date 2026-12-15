// 功能：构造 MD5 对象。
// 名称：MD5
// 地址：0x193f1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* MD5::MD5() */

MD5 * __thiscall MD5::MD5(MD5 *this)

{
  reset(this);
  return this;
}
