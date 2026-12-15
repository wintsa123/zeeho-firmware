// 功能：deque：在末尾就地构造元素。
// 名称：emplace_back<std::filesystem::_Dir>
// 地址：0x41d2cad4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2cdbe) */
/* WARNING: Removing unreachable block (ram,0x41d2cd3a) */
/* WARNING: Removing unreachable block (ram,0x41d2cd46) */
/* WARNING: Removing unreachable block (ram,0x41d2cdb2) */
/* std::filesystem::_Dir& std::deque<std::filesystem::_Dir, std::allocator<std::filesystem::_Dir>
   >::emplace_back<std::filesystem::_Dir>(std::filesystem::_Dir&&) */

_Dir * __thiscall
std::deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>>::
emplace_back<std::filesystem::_Dir>
          (deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>> *this,_Dir *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  _Dir *p_Var3;
  _Dir *p_Var4;
  void *pvVar5;
  undefined4 uVar6;
  _Dir *p_Var7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;

  puVar12 = *(undefined4 **)(this + 0x18);
  if (puVar12 == (undefined4 *)(*(int *)(this + 0x20) + -0x18)) {
    iVar8 = *(int *)(this + 0x24);
    if ((*(int *)(this + 0x10) - *(int *)(this + 8) >> 3) * -0x55555555 +
        ((iVar8 - *(int *)(this + 0x14) >> 2) + -1) * 0x15 +
        ((int)puVar12 - *(int *)(this + 0x1c) >> 3) * -0x55555555 == 0x5555555) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error("cannot create std::deque larger than max_size()");
    }
    if ((uint)(*(int *)(this + 4) - (iVar8 - *(int *)this >> 2)) < 2) {
      _M_reallocate_map(this,1,false);
      iVar8 = *(int *)(this + 0x24);
    }
    pvVar5 = operator_new(0x1f8);
    uVar6 = *(undefined4 *)(param_1 + 4);
    uVar2 = *(undefined4 *)param_1;
    *(void **)(iVar8 + 4) = pvVar5;
    puVar12 = *(undefined4 **)(this + 0x18);
    *(undefined4 *)param_1 = 0;
    *puVar12 = uVar2;
    puVar12[1] = uVar6;
    uVar2 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 4) = 0x41d6af20;
    *(undefined4 *)(param_1 + 8) = 0;
    puVar12[2] = uVar2;
    DataMemoryBarrier(0x1b);
    puVar9 = *(undefined1 **)(param_1 + 4);
    if ((int)std::string::_Rep::_S_empty_rep_storage._8_4_ < 1) {
      if (puVar9 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
        *(undefined4 *)(puVar9 + -4) = 0;
        *(undefined4 *)(puVar9 + -0xc) = 0;
        *puVar9 = 0;
      }
    }
    else {
      if ((allocator *)(puVar9 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar11 = (int *)(puVar9 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar8 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(puVar9 + -0xc));
        }
      }
      *(undefined4 *)(param_1 + 4) = 0x41d6af20;
    }
    filesystem::path::_M_split_cmpts((path *)(param_1 + 4));
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    puVar12[3] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = 0x41d6af20;
    *(undefined4 *)(param_1 + 0x10) = 0;
    puVar12[4] = uVar2;
    DataMemoryBarrier(0x1b);
    puVar9 = *(undefined1 **)(param_1 + 0xc);
    if ((int)std::string::_Rep::_S_empty_rep_storage._8_4_ < 1) {
      if (puVar9 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
        *(undefined4 *)(puVar9 + -4) = 0;
        *(undefined4 *)(puVar9 + -0xc) = 0;
        *puVar9 = 0;
      }
    }
    else {
      if ((allocator *)(puVar9 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar11 = (int *)(puVar9 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar8 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(puVar9 + -0xc));
        }
      }
      *(undefined4 *)(param_1 + 0xc) = 0x41d6af20;
    }
    filesystem::path::_M_split_cmpts((path *)(param_1 + 0xc));
    iVar10 = *(int *)(this + 0x24) + 4;
    iVar8 = *(int *)(*(int *)(this + 0x24) + 4);
    *(_Dir *)(puVar12 + 5) = param_1[0x14];
    *(int *)(this + 0x24) = iVar10;
    *(int *)(this + 0x18) = iVar8;
    *(int *)(this + 0x1c) = iVar8;
    *(int *)(this + 0x20) = iVar8 + 0x1f8;
  }
  else {
    uVar6 = *(undefined4 *)param_1;
    uVar2 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)param_1 = 0;
    *puVar12 = uVar6;
    puVar12[1] = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 4) = 0x41d6af20;
    *(undefined4 *)(param_1 + 8) = 0;
    puVar12[2] = uVar2;
    DataMemoryBarrier(0x1b);
    puVar9 = *(undefined1 **)(param_1 + 4);
    if ((int)std::string::_Rep::_S_empty_rep_storage._8_4_ < 1) {
      if (puVar9 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
        *(undefined4 *)(puVar9 + -4) = 0;
        *(undefined4 *)(puVar9 + -0xc) = 0;
        *puVar9 = 0;
      }
    }
    else {
      if ((allocator *)(puVar9 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar11 = (int *)(puVar9 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar8 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(puVar9 + -0xc));
        }
      }
      *(undefined4 *)(param_1 + 4) = 0x41d6af20;
    }
    filesystem::path::_M_split_cmpts((path *)(param_1 + 4));
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    puVar12[3] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = 0x41d6af20;
    *(undefined4 *)(param_1 + 0x10) = 0;
    puVar12[4] = uVar2;
    DataMemoryBarrier(0x1b);
    puVar9 = *(undefined1 **)(param_1 + 0xc);
    if ((int)std::string::_Rep::_S_empty_rep_storage._8_4_ < 1) {
      if (puVar9 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
        *(undefined4 *)(puVar9 + -4) = 0;
        *(undefined4 *)(puVar9 + -0xc) = 0;
        *puVar9 = 0;
      }
    }
    else {
      if ((allocator *)(puVar9 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar11 = (int *)(puVar9 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar8 = *piVar11;
          bVar1 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar1);
        *piVar11 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(puVar9 + -0xc));
        }
      }
      *(undefined4 *)(param_1 + 0xc) = 0x41d6af20;
    }
    filesystem::path::_M_split_cmpts((path *)(param_1 + 0xc));
    p_Var3 = *(_Dir **)(this + 0x18);
    p_Var7 = *(_Dir **)(this + 0x1c);
    p_Var4 = p_Var3 + 0x18;
    *(_Dir *)(puVar12 + 5) = param_1[0x14];
    iVar10 = *(int *)(this + 0x24);
    *(_Dir **)(this + 0x18) = p_Var4;
    if (p_Var4 != p_Var7) {
      return p_Var3;
    }
  }
  return (_Dir *)(*(int *)(iVar10 + -4) + 0x1e0);
}
