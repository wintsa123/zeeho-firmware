// 功能：实现 reset：清理、释放相关资源或注销对象；调用 block、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：reset
// 地址：0x41d1a96c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d1a9a0) */
/* WARNING: Removing unreachable block (ram,0x41d1a9e0) */
/* std::__shared_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,
   (__gnu_cxx::_Lock_policy)2>::reset() */

void __thiscall
std::
__shared_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,(__gnu_cxx::_Lock_policy)2>
::reset(__shared_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,(__gnu_cxx::_Lock_policy)2>
        *this)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(this + 4);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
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
                    /* WARNING: Could not recover jumptable at 0x41d1a9de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar4 + 0xc))(piVar4);
        return;
      }
    }
  }
  return;
}
