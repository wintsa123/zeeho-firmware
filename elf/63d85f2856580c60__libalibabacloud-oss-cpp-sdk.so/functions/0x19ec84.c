// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::__cxx11::stringstream>
// 地址：0x19ec84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::__cxx11::stringstream >::destroy<std::__cxx11::stringstream
   >(std::__cxx11::stringstream*) */

void __thiscall
__gnu_cxx::new_allocator<std::__cxx11::stringstream>::destroy<std::__cxx11::stringstream>
          (new_allocator<std::__cxx11::stringstream> *this,stringstream *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
