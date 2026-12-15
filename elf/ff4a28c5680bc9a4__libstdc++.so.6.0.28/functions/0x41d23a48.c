// 功能：_List：返回尾后迭代器。
// 名称：end
// 地址：0x41d23a48
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::_List::end() const */

int * __thiscall std::filesystem::__cxx11::path::_List::end(_List *this)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)(*(uint *)this & 0xfffffffc);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar2 = piVar1 + *piVar1 * 8 + 2;
  }
  return piVar2;
}
