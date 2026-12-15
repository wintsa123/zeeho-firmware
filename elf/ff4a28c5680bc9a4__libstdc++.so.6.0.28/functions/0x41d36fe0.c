// 功能：实现 relative_path：处理相关业务逻辑；调用 block、std::filesystem::path::relative_path、_List::_List、_List::begin、_List::end，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，包含循环遍历。
// 名称：relative_path
// 地址：0x41d36fe0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d371a6) */
/* WARNING: Removing unreachable block (ram,0x41d371b2) */
/* WARNING: Removing unreachable block (ram,0x41d3719a) */
/* std::filesystem::path::relative_path() const */

void std::filesystem::path::relative_path(void)

{
  bool bVar1;
  _Impl *p_Var2;
  path *in_r0;
  int iVar3;
  int iVar4;
  path *in_r1;
  _Impl *p_Var5;
  int *piVar6;
  _List *this;
  undefined1 *local_2c;
  undefined1 *local_28;
  _Impl *local_24;

  *(undefined4 *)in_r0 = 0x41d6af20;
  _List::_List((_List *)(in_r0 + 4));
  if ((*(uint *)(in_r1 + 4) & 3) == 3) {
    operator=(in_r0,in_r1);
    return;
  }
  piVar6 = (int *)(*(uint *)(in_r1 + 4) & 0xfffffffc);
  if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
    this = (_List *)(in_r1 + 4);
    iVar3 = _List::begin(this);
    if ((*(uint *)(iVar3 + 4) & 3) == 1) {
      iVar3 = iVar3 + 0xc;
    }
    iVar4 = _List::end(this);
    if ((iVar3 != iVar4) && ((*(uint *)(iVar3 + 4) & 3) == 2)) {
      iVar3 = iVar3 + 0xc;
    }
    iVar4 = _List::end(this);
    if (iVar3 != iVar4) {
      if (*(uint *)(*(int *)in_r1 + -0xc) < *(uint *)(iVar3 + 8)) {
                    /* WARNING: Subroutine does not return */
        __throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr");
      }
      std::string::string((string *)&local_2c,(string *)in_r1,*(uint *)(iVar3 + 8),0xffffffff);
      local_28 = local_2c;
      local_2c = (undefined1 *)0x41d6af20;
      _List::_List((_List *)&local_24);
      _M_split_cmpts((path *)&local_28);
      std::string::swap((string *)in_r0,(string *)&local_28);
      p_Var2 = local_24;
      p_Var5 = *(_Impl **)(in_r0 + 4);
      local_24 = (_Impl *)0x0;
      *(_Impl **)(in_r0 + 4) = p_Var2;
      if (p_Var5 != (_Impl *)0x0) {
        _List::_Impl_deleter::operator()((_Impl_deleter *)(in_r0 + 4),p_Var5);
      }
      DataMemoryBarrier(0x1b);
      if (*(int *)(local_28 + -4) < 1) {
        if (local_28 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
          *(undefined4 *)(local_28 + -4) = 0;
          *(undefined4 *)(local_28 + -0xc) = 0;
          *local_28 = 0;
        }
      }
      else {
        if ((allocator *)(local_28 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage)
        {
          piVar6 = (int *)(local_28 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar6);
            iVar3 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_28 + -0xc));
          }
        }
        local_28 = std::string::_Rep::_S_empty_rep_storage + 0xc;
      }
      _M_split_cmpts((path *)&local_28);
      if (local_24 != (_Impl *)0x0) {
        _List::_Impl_deleter::operator()((_Impl_deleter *)&local_24,local_24);
      }
      if ((allocator *)(local_28 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar6 = (int *)(local_28 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          iVar3 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_28 + -0xc));
        }
      }
      if ((allocator *)((int)local_2c + -0xc) !=
          (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar6 = (int *)((int)local_2c + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          iVar3 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)((int)local_2c + -0xc));
        }
      }
    }
  }
  return;
}
