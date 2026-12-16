// 功能：析构 deque 对象。
// 名称：~deque
// 地址：0x41d2fad0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2fc98) */
/* WARNING: Removing unreachable block (ram,0x41d2fc34) */
/* WARNING: Removing unreachable block (ram,0x41d2fca4) */
/* WARNING: Removing unreachable block (ram,0x41d2fd10) */
/* std::deque<std::filesystem::path, std::allocator<std::filesystem::path> >::~deque() */

deque<std::filesystem::path,std::allocator<std::filesystem::path>> * __thiscall
std::deque<std::filesystem::path,std::allocator<std::filesystem::path>>::~deque
          (deque<std::filesystem::path,std::allocator<std::filesystem::path>> *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  allocator *paVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar14;
  undefined4 *puVar13;
  int iVar15;
  int *piVar16;
  _Impl_deleter *p_Var17;

  iVar2 = *(int *)(this + 8);
  iVar8 = *(int *)(this + 0x10);
  piVar10 = *(int **)(this + 0x14);
  iVar3 = *(int *)(this + 0x18);
  iVar6 = *(int *)(this + 0x1c);
  piVar11 = *(int **)(this + 0x24);
  piVar7 = piVar10 + 1;
  if (piVar7 < piVar11) {
    do {
      piVar16 = piVar7 + 1;
      iVar12 = *piVar7;
      iVar15 = iVar12 + 0x200;
      p_Var17 = (_Impl_deleter *)(iVar12 + 4);
      do {
        if (*(_Impl **)(iVar12 + 4) != (_Impl *)0x0) {
          filesystem::path::_List::_Impl_deleter::operator()(p_Var17,*(_Impl **)(iVar12 + 4));
        }
        paVar4 = (allocator *)(*(int *)(p_Var17 + -4) + -0xc);
        if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
          piVar7 = (int *)(*(int *)(p_Var17 + -4) + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar7);
            iVar9 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar9 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar9 < 1) {
            std::string::_Rep::_M_destroy(paVar4);
          }
        }
        iVar12 = iVar12 + 8;
        p_Var17 = p_Var17 + 8;
      } while (iVar15 != iVar12);
      piVar7 = piVar16;
    } while (piVar16 < piVar11);
  }
  if (piVar11 == piVar10) {
    if (iVar3 != iVar2) {
      p_Var17 = (_Impl_deleter *)(iVar2 + 4);
      do {
        if (*(_Impl **)(iVar2 + 4) != (_Impl *)0x0) {
          filesystem::path::_List::_Impl_deleter::operator()(p_Var17,*(_Impl **)(iVar2 + 4));
        }
        paVar4 = (allocator *)(*(int *)(p_Var17 + -4) + -0xc);
        if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
          piVar7 = (int *)(*(int *)(p_Var17 + -4) + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar7);
            iVar6 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar6 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar6 < 1) {
            std::string::_Rep::_M_destroy(paVar4);
          }
        }
        iVar2 = iVar2 + 8;
        p_Var17 = p_Var17 + 8;
      } while (iVar3 != iVar2);
    }
  }
  else {
    if (iVar8 != iVar2) {
      p_Var17 = (_Impl_deleter *)(iVar2 + 4);
      do {
        if (*(_Impl **)(iVar2 + 4) != (_Impl *)0x0) {
          filesystem::path::_List::_Impl_deleter::operator()(p_Var17,*(_Impl **)(iVar2 + 4));
        }
        paVar4 = (allocator *)(*(int *)(p_Var17 + -4) + -0xc);
        if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
          piVar7 = (int *)(*(int *)(p_Var17 + -4) + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar7);
            iVar12 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy(paVar4);
          }
        }
        iVar2 = iVar2 + 8;
        p_Var17 = p_Var17 + 8;
      } while (iVar8 != iVar2);
    }
    if (iVar3 != iVar6) {
      p_Var17 = (_Impl_deleter *)(iVar6 + 4);
      do {
        if (*(_Impl **)(iVar6 + 4) != (_Impl *)0x0) {
          filesystem::path::_List::_Impl_deleter::operator()(p_Var17,*(_Impl **)(iVar6 + 4));
        }
        paVar4 = (allocator *)(*(int *)(p_Var17 + -4) + -0xc);
        if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
          piVar7 = (int *)(*(int *)(p_Var17 + -4) + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar7);
            iVar2 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy(paVar4);
          }
        }
        iVar6 = iVar6 + 8;
        p_Var17 = p_Var17 + 8;
      } while (iVar3 != iVar6);
    }
  }
  pvVar5 = *(void **)this;
  if (pvVar5 != (void *)0x0) {
    iVar2 = *(int *)(this + 0x24);
    puVar13 = *(undefined4 **)(this + 0x14);
    if (*(undefined4 **)(this + 0x14) < (undefined4 *)(iVar2 + 4)) {
      do {
        puVar14 = puVar13 + 1;
        operator_delete((void *)*puVar13);
        puVar13 = puVar14;
      } while (puVar14 < (undefined4 *)(iVar2 + 4));
      pvVar5 = *(void **)this;
    }
    operator_delete(pvVar5);
  }
  return this;
}
