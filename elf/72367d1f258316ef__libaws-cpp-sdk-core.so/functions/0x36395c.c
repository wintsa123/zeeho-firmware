// 功能：对 [first,last) unsigned char 连续存储执行 std::_Destroy 清理（平凡析构类型无逐个析构操作）并返回结束迭代器。
// 名称：_Destroy<unsigned_char*,unsigned_char>
// 地址：0x36395c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<unsigned char*, unsigned char>(unsigned char*, unsigned char*,
   std::allocator<unsigned char>&) */

void std::_Destroy<unsigned_char*,unsigned_char>(uchar *param_1,uchar *param_2,allocator *param_3)

{
  _Destroy<unsigned_char*>(param_1,param_2);
  return;
}
