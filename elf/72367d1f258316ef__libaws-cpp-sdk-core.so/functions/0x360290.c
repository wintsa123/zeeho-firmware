// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<DefaultCRC32CFactory>
// 地址：0x360290
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<DefaultCRC32CFactory>::construct<DefaultCRC32CFactory>(DefaultCRC32CFactory*)
    */

void __thiscall
__gnu_cxx::new_allocator<DefaultCRC32CFactory>::construct<DefaultCRC32CFactory>
          (new_allocator<DefaultCRC32CFactory> *this,DefaultCRC32CFactory *param_1)

{
  DefaultCRC32CFactory *this_00;

  this_00 = operator_new(4,param_1);
  *(undefined4 *)this_00 = 0;
  DefaultCRC32CFactory::DefaultCRC32CFactory(this_00);
  return;
}
