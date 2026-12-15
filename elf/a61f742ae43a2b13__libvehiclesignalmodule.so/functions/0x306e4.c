// 功能：析构 Array 对象。
// 名称：~Array
// 地址：0x306e4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<std::__cxx11::string >::~Array() */

Array<std::__cxx11::string> * __thiscall
Aws::Utils::Array<std::__cxx11::string>::~Array(Array<std::__cxx11::string> *this)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = *(int *)(this + 8);
  *(undefined ***)this = &PTR__Array_0005b848;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    while (bVar3 = iVar2 != 0, iVar2 = iVar2 + -1, bVar3) {
      std::__cxx11::string::_M_dispose();
    }
    Aws::Free((void *)(iVar1 + -4));
  }
  return this;
}
