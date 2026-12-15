// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<unsigned_char,unsigned_char_const&>
// 地址：0x1658c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<unsigned_char>::construct<unsigned_char,unsigned_char_const&>
          (new_allocator<unsigned_char> *this,uchar *param_1,uchar *param_2)

{
  construct<unsigned_char,unsigned_char_const&>(this,param_1,param_2);
  return;
}
