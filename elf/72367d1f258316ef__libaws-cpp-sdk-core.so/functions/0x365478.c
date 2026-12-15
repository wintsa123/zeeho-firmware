// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<unsigned_char,unsigned_char>
// 地址：0x365478
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<unsigned char>::construct<unsigned char, unsigned char>(unsigned
   char*, unsigned char&&) */

void __thiscall
__gnu_cxx::new_allocator<unsigned_char>::construct<unsigned_char,unsigned_char>
          (new_allocator<unsigned_char> *this,uchar *param_1,uchar *param_2)

{
  uchar uVar1;
  uchar *puVar2;

  puVar2 = std::forward<unsigned_char>((type *)param_2);
  uVar1 = *puVar2;
  puVar2 = operator_new(1,param_1);
  *puVar2 = uVar1;
  return;
}
