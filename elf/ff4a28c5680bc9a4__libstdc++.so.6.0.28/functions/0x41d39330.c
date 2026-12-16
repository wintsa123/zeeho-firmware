// 功能：实现 lexically_relative：处理相关业务逻辑；调用 block、std::filesystem::path::lexically_relative、_List::_List、root_name、compare，使用字符串 ".."，并访问全局量 LAB_41d395b8，根据条件分支处理。
// 名称：lexically_relative
// 地址：0x41d39330
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d399b2) */
/* WARNING: Removing unreachable block (ram,0x41d3954e) */
/* WARNING: Removing unreachable block (ram,0x41d3955a) */
/* WARNING: Removing unreachable block (ram,0x41d3996e) */
/* WARNING: Removing unreachable block (ram,0x41d3991c) */
/* std::filesystem::path::lexically_relative(std::filesystem::path const&) const */

path * std::filesystem::path::lexically_relative(path *param_1)

{
  bool bVar1;
  bool bVar2;
  _Impl *p_Var3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  path *ppVar7;
  allocator *paVar8;
  path *in_r1;
  uint uVar9;
  _Impl *p_Var10;
  path *in_r2;
  path *ppVar11;
  path *this;
  int *piVar12;
  _List *this_00;
  uint uVar13;
  bool bVar14;
  uint local_60;
  path *local_5c;
  int local_50;
  path *local_4c;
  int local_48;
  int local_38;
  _Impl *local_34;
  undefined1 *local_30;
  _Impl *local_2c [2];

  this_00 = (_List *)(param_1 + 4);
  *(undefined4 *)param_1 = 0x41d6af20;
  _List::_List(this_00);
  root_name();
  root_name();
  iVar4 = compare((path *)&local_38,(path *)&local_30);
  if (local_2c[0] != (_Impl *)0x0) {
    _List::_Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
  }
  if ((allocator *)(local_30 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar12 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar12);
      iVar5 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
    }
  }
  if (local_34 != (_Impl *)0x0) {
    _List::_Impl_deleter::operator()((_Impl_deleter *)&local_34,local_34);
  }
  if ((allocator *)(local_38 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar12 = (int *)(local_38 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar12);
      iVar5 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_38 + -0xc));
    }
  }
  if (iVar4 != 0) {
    return param_1;
  }
  iVar4 = has_root_directory(in_r1);
  iVar5 = has_root_directory(in_r2);
  if (iVar4 != iVar5) {
    return param_1;
  }
  iVar4 = has_root_directory(in_r1);
  if ((iVar4 == 0) && (iVar4 = has_root_directory(in_r2), iVar4 != 0)) {
    return param_1;
  }
  if ((*(uint *)(in_r1 + 4) & 3) == 0) {
    local_5c = (path *)_List::begin((_List *)(in_r1 + 4));
    if ((*(uint *)(in_r1 + 4) & 3) == 0) {
      local_4c = (path *)_List::end((_List *)(in_r1 + 4));
      bVar1 = false;
      bVar14 = false;
    }
    else {
      bVar14 = true;
      bVar1 = false;
      local_4c = (path *)0x0;
    }
  }
  else {
    local_5c = (path *)0x0;
    local_4c = (path *)0x0;
    bVar14 = true;
    bVar1 = *(int *)(*(int *)in_r1 + -0xc) == 0;
  }
  if ((*(uint *)(in_r2 + 4) & 3) == 0) {
    ppVar11 = (path *)_List::begin((_List *)(in_r2 + 4));
    if ((*(uint *)(in_r2 + 4) & 3) == 0) {
      local_48 = _List::end((_List *)(in_r2 + 4));
      local_60 = 0;
      local_50 = 0;
    }
    else {
      local_50 = 1;
      local_60 = 0;
      local_48 = 0;
    }
  }
  else {
    ppVar11 = (path *)0x0;
    local_48 = 0;
    local_50 = 1;
    local_60 = (uint)(*(int *)(*(int *)in_r2 + -0xc) == 0);
  }
  uVar9 = *(uint *)(in_r1 + 4) & 3;
  while( true ) {
    if (uVar9 == 0) {
      bVar2 = local_4c == local_5c;
    }
    else {
      bVar2 = bVar1 == bVar14;
    }
    if (bVar2) goto LAB_41d395b8;
    if ((*(uint *)(in_r2 + 4) & 3) == 0) {
      iVar4 = local_48 - (int)ppVar11;
    }
    else {
      iVar4 = local_50 - local_60;
    }
    if (iVar4 == 0) goto LAB_41d395b8;
    if ((*(uint *)(in_r2 + 4) & 3) == 0) {
      ppVar7 = ppVar11;
    }
    else {
      ppVar7 = in_r2;
    }
    this = local_5c;
    if (uVar9 != 0) {
      this = in_r1;
    }
    iVar4 = compare(this,ppVar7);
    if (iVar4 != 0) break;
    uVar9 = *(uint *)(in_r1 + 4) & 3;
    if ((*(uint *)(in_r1 + 4) & 3) == 0) {
      local_5c = local_5c + 0xc;
    }
    else {
      bVar1 = true;
    }
    if ((*(uint *)(in_r2 + 4) & 3) == 0) {
      ppVar11 = ppVar11 + 0xc;
    }
    else {
      local_60 = 1;
    }
  }
  uVar9 = *(uint *)(in_r1 + 4) & 3;
LAB_41d395b8:
  if (uVar9 == 0) {
    ppVar7 = (path *)_List::end((_List *)(in_r1 + 4));
    bVar14 = false;
    if ((*(uint *)(in_r1 + 4) & 3) != 0) goto LAB_41d395c0;
    bVar14 = ppVar7 == local_5c;
  }
  else {
    bVar14 = true;
LAB_41d395c0:
    bVar14 = bVar1 == bVar14;
  }
  uVar9 = (uint)bVar14;
  uVar13 = *(uint *)(in_r2 + 4) & 3;
  if (uVar9 == 0) goto LAB_41d395ec;
  if ((*(uint *)(in_r2 + 4) & 3) == 0) {
    ppVar7 = (path *)_List::end((_List *)(in_r2 + 4));
    uVar13 = *(uint *)(in_r2 + 4) & 3;
    if ((*(uint *)(in_r2 + 4) & 3) != 0) {
      uVar9 = 0;
      goto LAB_41d395dc;
    }
    bVar14 = ppVar7 == ppVar11;
  }
  else {
LAB_41d395dc:
    bVar14 = local_60 == uVar9;
  }
  if (bVar14) {
    std::string::string((string *)&local_30,".",1,(allocator *)&local_38);
    _List::_List((_List *)local_2c);
    _M_split_cmpts((path *)&local_30);
    std::string::swap((string *)param_1,(string *)&local_30);
    p_Var3 = local_2c[0];
    p_Var10 = *(_Impl **)(param_1 + 4);
    local_2c[0] = (_Impl *)0x0;
    *(_Impl **)(param_1 + 4) = p_Var3;
    if (p_Var10 != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)this_00,p_Var10);
    }
    DataMemoryBarrier(0x1b);
    if (*(int *)(local_30 + -4) < 1) {
      if (local_30 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
        *(undefined4 *)(local_30 + -4) = 0;
        *(undefined4 *)(local_30 + -0xc) = 0;
        *local_30 = 0;
      }
    }
    else {
      if ((allocator *)(local_30 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar12 = (int *)(local_30 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar12);
          iVar4 = *piVar12;
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
        }
      }
      local_30 = std::string::_Rep::_S_empty_rep_storage + 0xc;
    }
    _M_split_cmpts((path *)&local_30);
    if (local_2c[0] != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
    }
    paVar8 = (allocator *)(local_30 + -0xc);
    if (paVar8 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar12 = (int *)(local_30 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar12);
        iVar4 = *piVar12;
        bVar1 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar1);
      *piVar12 = iVar4 + -1;
LAB_41d397fa:
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy(paVar8);
      }
    }
    return param_1;
  }
LAB_41d395ec:
  iVar4 = 0;
LAB_41d395fa:
  uVar9 = 1;
  if (uVar13 == 0) goto LAB_41d3962a;
LAB_41d39606:
  if (local_60 != uVar9) goto code_r0x41d3960c;
LAB_41d3967c:
  if (iVar4 == 0) {
    if ((*(uint *)(in_r1 + 4) & 3) == 0) {
      ppVar11 = (path *)_List::end((_List *)(in_r1 + 4));
      if ((*(uint *)(in_r1 + 4) & 3) != 0) {
        bVar14 = false;
        goto LAB_41d3968e;
      }
      if (ppVar11 != local_5c) {
        ppVar11 = local_5c;
        goto LAB_41d39696;
      }
    }
    else {
      bVar14 = true;
LAB_41d3968e:
      if (bVar1 != bVar14) {
        ppVar11 = in_r1;
LAB_41d39696:
        if (*(int *)(*(int *)ppVar11 + -0xc) != 0) goto LAB_41d396a0;
      }
    }
    std::string::string((string *)&local_30,".",1,(allocator *)&local_38);
    _List::_List((_List *)local_2c);
    _M_split_cmpts((path *)&local_30);
    std::string::swap((string *)param_1,(string *)&local_30);
    p_Var3 = local_2c[0];
    p_Var10 = *(_Impl **)(param_1 + 4);
    local_2c[0] = (_Impl *)0x0;
    *(_Impl **)(param_1 + 4) = p_Var3;
    if (p_Var10 != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)this_00,p_Var10);
    }
    DataMemoryBarrier(0x1b);
    if (*(int *)(local_30 + -4) < 1) {
      if (local_30 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
        *(undefined4 *)(local_30 + -4) = 0;
        *(undefined4 *)(local_30 + -0xc) = 0;
        *local_30 = 0;
      }
    }
    else {
      if ((allocator *)(local_30 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar12 = (int *)(local_30 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar12);
          iVar4 = *piVar12;
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
        }
      }
      local_30 = std::string::_Rep::_S_empty_rep_storage + 0xc;
    }
    _M_split_cmpts((path *)&local_30);
    if (local_2c[0] != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
    }
    paVar8 = (allocator *)(local_30 + -0xc);
    if (paVar8 == (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      return param_1;
    }
    piVar12 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar12);
      iVar4 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar4 + -1;
  }
  else {
    if (iVar4 < 0) {
      return param_1;
    }
LAB_41d396a0:
    std::string::string((string *)&local_30,"..",2,(allocator *)&local_38);
    _List::_List((_List *)local_2c);
    _M_split_cmpts((path *)&local_30);
    while (bVar14 = iVar4 != 0, iVar4 = iVar4 + -1, bVar14) {
      operator/=(param_1,(path *)&local_30);
    }
    uVar9 = *(uint *)(in_r1 + 4) & 3;
LAB_41d396d4:
    if (uVar9 == 0) goto LAB_41d3970c;
LAB_41d396da:
    bVar14 = true;
    while (bVar1 != bVar14) {
      ppVar11 = in_r1;
      while( true ) {
        operator/=(param_1,ppVar11);
        uVar9 = *(uint *)(in_r1 + 4) & 3;
        if ((*(uint *)(in_r1 + 4) & 3) != 0) {
          bVar1 = true;
          goto LAB_41d396d4;
        }
        local_5c = local_5c + 0xc;
        if (uVar9 != 0) goto LAB_41d396da;
LAB_41d3970c:
        bVar14 = false;
        ppVar11 = (path *)_List::end((_List *)(in_r1 + 4));
        if ((*(uint *)(in_r1 + 4) & 3) != 0) break;
        if (ppVar11 == local_5c) goto LAB_41d3980c;
        ppVar11 = local_5c;
      }
    }
LAB_41d3980c:
    if (local_2c[0] != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
    }
    paVar8 = (allocator *)(local_30 + -0xc);
    if (paVar8 == (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      return param_1;
    }
    piVar12 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar12);
      iVar4 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar4 + -1;
  }
  goto LAB_41d397fa;
code_r0x41d3960c:
  pcVar6 = *(char **)in_r2;
  iVar5 = *(int *)(pcVar6 + -0xc);
  if (iVar5 == 2) goto LAB_41d39652;
LAB_41d39618:
  if (iVar5 != 0) {
    if (iVar5 != 1) goto LAB_41d39678;
    if (*pcVar6 != '.') goto LAB_41d39678;
  }
  while (uVar13 == 0) {
    while( true ) {
      ppVar11 = ppVar11 + 0xc;
      uVar9 = 1;
      if (uVar13 != 0) goto LAB_41d39606;
LAB_41d3962a:
      ppVar7 = (path *)_List::end((_List *)(in_r2 + 4));
      uVar13 = *(uint *)(in_r2 + 4) & 3;
      if ((*(uint *)(in_r2 + 4) & 3) != 0) {
        uVar9 = 0;
        goto LAB_41d39606;
      }
      if (ppVar7 == ppVar11) goto LAB_41d3967c;
      pcVar6 = *(char **)ppVar11;
      iVar5 = *(int *)(pcVar6 + -0xc);
      if (iVar5 != 2) goto LAB_41d39618;
LAB_41d39652:
      if ((*pcVar6 != '.') || (pcVar6[1] != '.')) break;
      iVar4 = iVar4 + -1;
      if (uVar13 != 0) goto LAB_41d39668;
    }
LAB_41d39678:
    iVar4 = iVar4 + 1;
  }
LAB_41d39668:
  local_60 = 1;
  goto LAB_41d395fa;
}
