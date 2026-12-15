// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<DefaultMD5Factory>
// 地址：0x360098
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<DefaultMD5Factory>::construct<DefaultMD5Factory>(DefaultMD5Factory*) */

void __thiscall
__gnu_cxx::new_allocator<DefaultMD5Factory>::construct<DefaultMD5Factory>
          (new_allocator<DefaultMD5Factory> *this,DefaultMD5Factory *param_1)

{
  DefaultMD5Factory *this_00;

  this_00 = operator_new(4,param_1);
  *(undefined4 *)this_00 = 0;
  DefaultMD5Factory::DefaultMD5Factory(this_00);
  return;
}
