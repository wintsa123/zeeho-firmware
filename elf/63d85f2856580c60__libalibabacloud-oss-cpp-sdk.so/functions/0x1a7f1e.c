// 功能：读取并返回 this 偏移 0x40 处的字段。
// 名称：BlockSize
// 地址：0x1a7f1e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SymmetricCipher::BlockSize() */

undefined4 __thiscall AlibabaCloud::OSS::SymmetricCipher::BlockSize(SymmetricCipher *this)

{
  return *(undefined4 *)(this + 0x40);
}
