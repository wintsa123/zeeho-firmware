// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<DefaultCRC32Factory>
// 地址：0x360194
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<DefaultCRC32Factory>::construct<DefaultCRC32Factory>(DefaultCRC32Factory*)
    */

void __thiscall
__gnu_cxx::new_allocator<DefaultCRC32Factory>::construct<DefaultCRC32Factory>
          (new_allocator<DefaultCRC32Factory> *this,DefaultCRC32Factory *param_1)

{
  DefaultCRC32Factory *this_00;

  this_00 = operator_new(4,param_1);
  *(undefined4 *)this_00 = 0;
  DefaultCRC32Factory::DefaultCRC32Factory(this_00);
  return;
}
