// 功能：实现 pop：处理相关业务逻辑；调用 block、std::filesystem::__cxx11::recursive_directory_iterator::pop、_V2::generic_category、_M_pop_back_aux、path::_List::_Impl_deleter::operator，操作全局量 LAB_41d1b8cc，根据条件分支处理，包含循环遍历。
// 名称：pop
// 地址：0x41d1b820
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d1b938) */
/* WARNING: Removing unreachable block (ram,0x41d1b94e) */
/* std::filesystem::__cxx11::recursive_directory_iterator::pop(std::error_code&) */

void __thiscall
std::filesystem::__cxx11::recursive_directory_iterator::pop
          (recursive_directory_iterator *this,error_code *param_1)

{
  deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>> dVar1;
  bool bVar2;
  deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>> *this_00;
  undefined4 uVar3;
  _Impl *p_Var4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;

  this_00 = *(deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>
              **)this;
  if (this_00 ==
      (deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>> *)0x0) {
    uVar3 = _V2::generic_category();
    *(undefined4 *)param_1 = 0x16;
    *(undefined4 *)(param_1 + 4) = uVar3;
    return;
  }
  dVar1 = this_00[0x28];
  do {
    iVar7 = *(int *)(this_00 + 0x18);
    if (iVar7 == *(int *)(this_00 + 0x1c)) {
      deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>::
      _M_pop_back_aux(this_00);
      iVar6 = *(int *)this;
      iVar7 = *(int *)(iVar6 + 0x18);
      if (*(int *)(iVar6 + 8) == iVar7) goto LAB_41d1b8cc;
    }
    else {
      p_Var4 = *(_Impl **)(iVar7 + -8);
      *(int *)(this_00 + 0x18) = iVar7 + -0x40;
      if (p_Var4 != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)(iVar7 + -8),p_Var4);
      }
      if (*(void **)(iVar7 + -0x20) != (void *)(iVar7 + -0x18)) {
        operator_delete(*(void **)(iVar7 + -0x20));
      }
      if (*(_Impl **)(iVar7 + -0x24) != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()
                  ((_Impl_deleter *)(iVar7 + -0x24),*(_Impl **)(iVar7 + -0x24));
      }
      if (*(void **)(iVar7 + -0x3c) != (void *)(iVar7 + -0x34)) {
        operator_delete(*(void **)(iVar7 + -0x3c));
      }
      if (*(DIR **)(iVar7 + -0x40) != (DIR *)0x0) {
        closedir(*(DIR **)(iVar7 + -0x40));
      }
      iVar6 = *(int *)this;
      iVar7 = *(int *)(iVar6 + 0x18);
      if (*(int *)(iVar6 + 8) == iVar7) {
LAB_41d1b8cc:
        piVar8 = *(int **)(this + 4);
        *(undefined4 *)this = 0;
        *(undefined4 *)(this + 4) = 0;
        if (piVar8 != (int *)0x0) {
          piVar5 = piVar8 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar5);
            iVar7 = *piVar5;
            bVar2 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar2);
          *piVar5 = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 == 1) {
            (**(code **)(*piVar8 + 8))(piVar8);
            piVar5 = piVar8 + 2;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar5);
              iVar7 = *piVar5;
              bVar2 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar2);
            *piVar5 = iVar7 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar7 == 1) {
              (**(code **)(*piVar8 + 0xc))(piVar8);
            }
          }
        }
        uVar3 = _V2::system_category();
        *(undefined4 *)param_1 = 0;
        *(undefined4 *)(param_1 + 4) = uVar3;
        return;
      }
    }
    if (iVar7 == *(int *)(iVar6 + 0x1c)) {
      iVar7 = *(int *)(*(int *)(iVar6 + 0x24) + -4) + 0x200;
    }
    iVar7 = _Dir::advance((_Dir *)(iVar7 + -0x40),SUB41(((byte)dVar1 & 3) >> 1,0),param_1);
    if (iVar7 != 0) {
      return;
    }
    this_00 = *(deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>
                **)this;
  } while( true );
}
