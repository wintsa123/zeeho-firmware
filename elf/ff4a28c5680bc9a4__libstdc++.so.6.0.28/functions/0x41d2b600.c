// 功能：recursive_directory_iterator：执行赋值操作。
// 名称：operator=
// 地址：0x41d2b600
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2b69e) */
/* WARNING: Removing unreachable block (ram,0x41d2b660) */
/* WARNING: Removing unreachable block (ram,0x41d2b66a) */
/* WARNING: Removing unreachable block (ram,0x41d2b6a6) */
/* std::filesystem::recursive_directory_iterator::TEMPNAMEPLACEHOLDERVALUE(std::filesystem::recursive_directory_iterator
   const&) */

recursive_directory_iterator * __thiscall
std::filesystem::recursive_directory_iterator::operator=
          (recursive_directory_iterator *this,recursive_directory_iterator *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  piVar4 = *(int **)(param_1 + 4);
  piVar5 = *(int **)(this + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  if (piVar4 != piVar5) {
    if (piVar4 != (int *)0x0) {
      piVar5 = piVar4 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      DataMemoryBarrier(0x1b);
      piVar5 = *(int **)(this + 4);
    }
    if (piVar5 != (int *)0x0) {
      piVar2 = piVar5 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar5 + 8))(piVar5);
        piVar2 = piVar5 + 2;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar2);
          iVar3 = *piVar2;
          bVar1 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar1);
        *piVar2 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*piVar5 + 0xc))(piVar5);
        }
      }
    }
    *(int **)(this + 4) = piVar4;
  }
  return this;
}
