// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<unsigned_char,unsigned_char_const&>
// 地址：0x1a5b38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<unsigned char>::construct<unsigned char, unsigned char
   const&>(unsigned char*, unsigned char const&) */

void __thiscall
__gnu_cxx::new_allocator<unsigned_char>::construct<unsigned_char,unsigned_char_const&>
          (new_allocator<unsigned_char> *this,uchar *param_1,uchar *param_2)

{
  uchar uVar1;
  uchar *puVar2;

  puVar2 = std::forward<unsigned_char_const&>((type *)param_2);
  uVar1 = *puVar2;
  puVar2 = operator_new(1,param_1);
  *puVar2 = uVar1;
  return;
}
