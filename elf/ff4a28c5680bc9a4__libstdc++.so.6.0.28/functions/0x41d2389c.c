// 功能：析构 filesystem_error 对象。
// 名称：~filesystem_error
// 地址：0x41d2389c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d238dc) */
/* WARNING: Removing unreachable block (ram,0x41d2391a) */
/* std::filesystem::__cxx11::filesystem_error::~filesystem_error() */

filesystem_error * __thiscall
std::filesystem::__cxx11::filesystem_error::~filesystem_error(filesystem_error *this)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(this + 0x14);
  *(undefined ***)this = &PTR__filesystem_error_41d6701c;
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*piVar4 + 8))(piVar4);
      piVar2 = piVar4 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar4 + 0xc))(piVar4);
      }
    }
  }
  system_error::~system_error((system_error *)this);
  return this;
}
