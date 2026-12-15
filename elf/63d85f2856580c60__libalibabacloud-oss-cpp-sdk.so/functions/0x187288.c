// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::fstream>
// 地址：0x187288
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::fstream >::destroy<std::fstream >(std::fstream*) */

void __thiscall
__gnu_cxx::new_allocator<std::fstream>::destroy<std::fstream>
          (new_allocator<std::fstream> *this,fstream *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
