// 功能：析构 deque 对象。
// 名称：~deque
// 地址：0x41d1d488
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::deque<std::filesystem::__cxx11::path, std::allocator<std::filesystem::__cxx11::path>
   >::~deque() */

deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>> * __thiscall
std::deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>::~deque
          (deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>
           *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  _Impl_deleter *p_Var4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar11;
  undefined4 *puVar10;
  void *pvVar12;
  bool bVar13;

  iVar2 = *(int *)(this + 8);
  iVar7 = *(int *)(this + 0x10);
  piVar8 = *(int **)(this + 0x14);
  iVar3 = *(int *)(this + 0x18);
  iVar5 = *(int *)(this + 0x1c);
  piVar9 = *(int **)(this + 0x24);
  piVar1 = piVar8;
  while (piVar1 = piVar1 + 1, piVar1 < piVar9) {
    iVar6 = *piVar1;
    pvVar12 = (void *)(iVar6 + 8);
    do {
      if (*(_Impl **)((int)pvVar12 + 0x10) != (_Impl *)0x0) {
        filesystem::__cxx11::path::_List::_Impl_deleter::operator()
                  ((_Impl_deleter *)((int)pvVar12 + 0x10),*(_Impl **)((int)pvVar12 + 0x10));
      }
      puVar10 = (undefined4 *)((int)pvVar12 + -8);
      bVar13 = (void *)*puVar10 != pvVar12;
      pvVar12 = (void *)((int)pvVar12 + 0x1c);
      if (bVar13) {
        operator_delete((void *)*puVar10);
      }
    } while (pvVar12 != (void *)(iVar6 + 0x200));
  }
  if (piVar9 == piVar8) {
    if (iVar3 != iVar2) {
      pvVar12 = (void *)(iVar2 + 8);
      do {
        puVar10 = (undefined4 *)(iVar2 + 0x18);
        p_Var4 = (_Impl_deleter *)(iVar2 + 0x18);
        iVar2 = iVar2 + 0x1c;
        if ((_Impl *)*puVar10 != (_Impl *)0x0) {
          filesystem::__cxx11::path::_List::_Impl_deleter::operator()(p_Var4,(_Impl *)*puVar10);
        }
        puVar10 = (undefined4 *)((int)pvVar12 + -8);
        bVar13 = (void *)*puVar10 != pvVar12;
        pvVar12 = (void *)((int)pvVar12 + 0x1c);
        if (bVar13) {
          operator_delete((void *)*puVar10);
        }
      } while (iVar3 != iVar2);
    }
  }
  else {
    if (iVar7 != iVar2) {
      pvVar12 = (void *)(iVar2 + 8);
      do {
        puVar10 = (undefined4 *)(iVar2 + 0x18);
        p_Var4 = (_Impl_deleter *)(iVar2 + 0x18);
        iVar2 = iVar2 + 0x1c;
        if ((_Impl *)*puVar10 != (_Impl *)0x0) {
          filesystem::__cxx11::path::_List::_Impl_deleter::operator()(p_Var4,(_Impl *)*puVar10);
        }
        puVar10 = (undefined4 *)((int)pvVar12 + -8);
        bVar13 = (void *)*puVar10 != pvVar12;
        pvVar12 = (void *)((int)pvVar12 + 0x1c);
        if (bVar13) {
          operator_delete((void *)*puVar10);
        }
      } while (iVar7 != iVar2);
    }
    if (iVar3 != iVar5) {
      pvVar12 = (void *)(iVar5 + 8);
      do {
        puVar10 = (undefined4 *)(iVar5 + 0x18);
        p_Var4 = (_Impl_deleter *)(iVar5 + 0x18);
        iVar5 = iVar5 + 0x1c;
        if ((_Impl *)*puVar10 != (_Impl *)0x0) {
          filesystem::__cxx11::path::_List::_Impl_deleter::operator()(p_Var4,(_Impl *)*puVar10);
        }
        puVar10 = (undefined4 *)((int)pvVar12 + -8);
        bVar13 = pvVar12 != (void *)*puVar10;
        pvVar12 = (void *)((int)pvVar12 + 0x1c);
        if (bVar13) {
          operator_delete((void *)*puVar10);
        }
      } while (iVar3 != iVar5);
    }
  }
  pvVar12 = *(void **)this;
  if (pvVar12 != (void *)0x0) {
    iVar2 = *(int *)(this + 0x24);
    puVar10 = *(undefined4 **)(this + 0x14);
    if (*(undefined4 **)(this + 0x14) < (undefined4 *)(iVar2 + 4)) {
      do {
        puVar11 = puVar10 + 1;
        operator_delete((void *)*puVar10);
        puVar10 = puVar11;
      } while (puVar11 < (undefined4 *)(iVar2 + 4));
      pvVar12 = *(void **)this;
    }
    operator_delete(pvVar12);
  }
  return this;
}
