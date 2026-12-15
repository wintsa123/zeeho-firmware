// 功能：_List：清除内容。
// 名称：clear
// 地址：0x41d23a5c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::_List::clear() */

void __thiscall std::filesystem::__cxx11::path::_List::clear(_List *this)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(*(uint *)this & 0xfffffffc);
  if (piVar3 != (int *)0x0) {
    iVar2 = *piVar3;
    piVar1 = piVar3 + 2;
    if (0 < iVar2) {
      do {
        if ((_Impl *)piVar1[6] != (_Impl *)0x0) {
          _Impl_deleter::operator()((_Impl_deleter *)(piVar1 + 6),(_Impl *)piVar1[6]);
        }
        if ((int *)*piVar1 != piVar1 + 2) {
          operator_delete((int *)*piVar1);
        }
        iVar2 = iVar2 + -1;
        piVar1 = piVar1 + 8;
      } while (iVar2 != 0);
    }
    *piVar3 = 0;
  }
  return;
}
