// 功能：判断 std::thread 对象是否可 join：比较线程 id 与默认空 id，不相等时返回真。
// 名称：joinable
// 地址：0x3a567c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::joinable() const */

byte __thiscall std::thread::joinable(thread *this)

{
  byte bVar1;
  undefined4 local_c;

  id::id((id *)&local_c);
  bVar1 = std::operator==(*(undefined4 *)this,local_c);
  return bVar1 ^ 1;
}
