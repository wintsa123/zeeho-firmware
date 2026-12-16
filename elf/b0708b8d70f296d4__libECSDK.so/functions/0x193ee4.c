// 功能：实现 reset：清理、释放相关资源或注销对象；调用 MD5::reset，读写参数对象字段，返回处理结果。
// 名称：reset
// 地址：0x193ee4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* MD5::reset() */

void __thiscall MD5::reset(MD5 *this)

{
  *(undefined4 *)this = 0x67452301;
  *(undefined4 *)(this + 4) = 0xefcdab89;
  *(undefined4 *)(this + 8) = 0x98badcfe;
  *(undefined4 *)(this + 0xc) = 0x10325476;
  this[0x68] = (MD5)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}
