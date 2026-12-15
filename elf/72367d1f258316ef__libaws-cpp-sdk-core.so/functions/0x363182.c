// 功能：new_allocator：销毁指定对象。
// 名称：destroy<DefaultMD5Factory>
// 地址：0x363182
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<DefaultMD5Factory>::destroy<DefaultMD5Factory>(DefaultMD5Factory*)
    */

void __thiscall
__gnu_cxx::new_allocator<DefaultMD5Factory>::destroy<DefaultMD5Factory>
          (new_allocator<DefaultMD5Factory> *this,DefaultMD5Factory *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
