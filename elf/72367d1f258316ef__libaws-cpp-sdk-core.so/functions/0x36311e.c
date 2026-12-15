// 功能：new_allocator：销毁指定对象。
// 名称：destroy<DefaultCRC32CFactory>
// 地址：0x36311e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<DefaultCRC32CFactory>::destroy<DefaultCRC32CFactory>(DefaultCRC32CFactory*)
    */

void __thiscall
__gnu_cxx::new_allocator<DefaultCRC32CFactory>::destroy<DefaultCRC32CFactory>
          (new_allocator<DefaultCRC32CFactory> *this,DefaultCRC32CFactory *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
