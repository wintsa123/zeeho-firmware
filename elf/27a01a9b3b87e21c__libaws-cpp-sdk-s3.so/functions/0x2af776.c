// 功能：thread：交换对象内容。
// 名称：swap
// 地址：0x2af776
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::thread::swap(std::thread&) */

void __thiscall std::thread::swap(thread *this,thread *param_1)

{
  swap<std::thread::id>((id *)this,(id *)param_1);
  return;
}
