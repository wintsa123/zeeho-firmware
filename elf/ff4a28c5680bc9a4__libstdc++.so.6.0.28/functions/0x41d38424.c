// 功能：实现 _M_append：设置、写入或发送数据；调用 block、std::filesystem::path::_M_append、std::string::string、_List::_List、_M_split_cmpts，使用字符串 "%s: __pos (which is %zu) > __size (which is %…"，并访问全局量 LAB_41d38554，根据条件分支处理。
// 名称：_M_append
// 地址：0x41d38424
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d389e0) */
/* WARNING: Removing unreachable block (ram,0x41d38a1a) */
/* WARNING: Removing unreachable block (ram,0x41d3896c) */
/* std::filesystem::path::_M_append(std::basic_string_view<char, std::char_traits<char> >) */

void std::filesystem::path::_M_append(path *param_1,uint param_2,char *param_3)

{
  byte bVar1;
  bool bVar2;
  _Impl *p_Var3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  _Impl *p_Var7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  int *piVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  string *this;
  string *psVar17;
  char *pcVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  undefined1 **__s;
  uint uVar22;
  undefined1 **ppuVar23;
  undefined1 **ppuVar24;
  char *local_370;
  char *local_368;
  char *local_364;
  char *local_360;
  allocator aaStack_32c [4];
  undefined1 *local_328;
  _Impl *local_324;
  undefined1 local_320;
  undefined1 *apuStack_31c [189];
  undefined1 *puStack_28;

  if ((*param_3 == '/') || (uVar9 = *(uint *)(*(int *)param_1 + -0xc), uVar9 == 0)) {
    std::string::string((string *)&local_328,param_3,param_2,aaStack_32c);
    _List::_List((_List *)&local_324);
    _M_split_cmpts((path *)&local_328);
    std::string::swap((string *)param_1,(string *)&local_328);
    p_Var3 = local_324;
    p_Var7 = *(_Impl **)(param_1 + 4);
    local_324 = (_Impl *)0x0;
    *(_Impl **)(param_1 + 4) = p_Var3;
    if (p_Var7 != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)(param_1 + 4),p_Var7);
    }
    DataMemoryBarrier(0x1b);
    if (*(int *)(local_328 + -4) < 1) {
      if (local_328 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
        *(undefined4 *)(local_328 + -4) = 0;
        *(undefined4 *)(local_328 + -0xc) = 0;
        *local_328 = 0;
      }
    }
    else {
      if ((allocator *)(local_328 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar21 = (int *)(local_328 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar21);
          iVar4 = *piVar21;
          bVar2 = (bool)hasExclusiveAccess(piVar21);
        } while (!bVar2);
        *piVar21 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_328 + -0xc));
        }
      }
      local_328 = std::string::_Rep::_S_empty_rep_storage + 0xc;
    }
    _M_split_cmpts((path *)&local_328);
    if (local_324 != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)&local_324,local_324);
    }
    if ((allocator *)(local_328 + -0xc) == (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      return;
    }
    piVar21 = (int *)(local_328 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar21);
      iVar4 = *piVar21;
      bVar2 = (bool)hasExclusiveAccess(piVar21);
    } while (!bVar2);
    *piVar21 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_328 + -0xc));
      return;
    }
    return;
  }
  uVar10 = *(uint *)(param_1 + 4);
  iVar4 = has_filename(param_1);
  if (iVar4 == 0) {
    if (param_2 == 0) {
      return;
    }
    pcVar14 = (char *)0x0;
    local_360 = (char *)0x0;
    uVar22 = uVar9;
  }
  else {
    uVar22 = uVar9 + 1;
    local_360 = (char *)0x1;
    pcVar14 = "/";
  }
  __s = &local_328;
  std::string::append((string *)param_1,param_3,param_2);
  std::string::insert((string *)param_1,uVar9,pcVar14,(uint)local_360);
  pcVar14 = *(char **)param_1;
  uVar15 = *(uint *)(pcVar14 + -0xc);
  pcVar18 = pcVar14 + uVar22;
  uVar22 = uVar15 - uVar22;
  memset(__s,0,0x300);
  uVar5 = *(uint *)(param_1 + 4);
  if (uVar15 <= uVar9) {
    uVar9 = uVar15;
  }
  pcVar11 = local_360 + uVar9;
  if ((uVar5 & 3) == 0) {
    uVar20 = 0;
    if ((uint *)(uVar5 & 0xfffffffc) != (uint *)0x0) {
      uVar20 = *(uint *)(uVar5 & 0xfffffffc);
    }
  }
  else {
    uVar20 = (uint)(uVar15 != 0);
  }
  if (uVar22 == 0) {
    ppuVar24 = __s;
    if (local_360 == (char *)0x0) {
      uVar16 = 0xffffffff;
      local_364 = local_360;
      local_368 = local_360;
      local_370 = local_360;
    }
    else {
      uVar20 = uVar20 + 1;
      uVar16 = 0xffffffff;
      local_370 = (char *)0x0;
      local_368 = (char *)0x0;
      local_364 = (char *)0x0;
    }
  }
  else {
    uVar16 = 0;
    local_370 = pcVar18;
    do {
      if (*local_370 != '/') {
        if ((uVar16 < uVar22) &&
           (pvVar6 = memchr(local_370,0x2f,uVar22 - uVar16), pvVar6 != (void *)0x0)) {
          uVar19 = (int)pvVar6 - (int)pcVar18;
        }
        else {
          uVar19 = 0xffffffff;
        }
        if (uVar22 < uVar16) {
                    /* WARNING: Subroutine does not return */
          __throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > __size (which is %zu)","basic_string_view::substr",
                     uVar16,uVar22);
        }
        local_364 = (char *)(uVar22 - uVar16);
        if ((char *)(uVar19 - uVar16) <= (char *)(uVar22 - uVar16)) {
          local_364 = (char *)(uVar19 - uVar16);
        }
        ppuVar23 = __s;
        goto LAB_41d38554;
      }
      uVar16 = uVar16 + 1;
      local_370 = local_370 + 1;
    } while (uVar22 != uVar16);
    ppuVar24 = apuStack_31c;
    local_324 = (_Impl *)(pcVar14 + uVar15);
    local_328 = (undefined1 *)0x0;
    local_320 = 3;
LAB_41d386da:
    uVar16 = 0xffffffff;
    local_364 = (char *)0x0;
    uVar20 = ((int)ppuVar24 - (int)__s >> 2) * -0x55555555 + uVar20;
    local_368 = (char *)0x0;
    local_370 = (char *)0x0;
  }
  goto LAB_41d386f8;
LAB_41d38554:
  do {
    ppuVar24 = ppuVar23 + 3;
    *ppuVar23 = local_364;
    ppuVar23[1] = local_370;
    *(undefined1 *)(ppuVar23 + 2) = 3;
    if (uVar19 == 0xffffffff) goto LAB_41d386da;
    if (uVar19 < uVar22) {
      local_370 = pcVar18 + uVar19;
      do {
        if (*local_370 != '/') {
          if ((uVar19 < uVar22) &&
             (pvVar6 = memchr(local_370,0x2f,uVar22 - uVar19), pvVar6 != (void *)0x0)) {
            uVar16 = (int)pvVar6 - (int)pcVar18;
          }
          else {
            uVar16 = 0xffffffff;
          }
          if (uVar22 < uVar19) {
                    /* WARNING: Subroutine does not return */
            __throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > __size (which is %zu)",
                       "basic_string_view::substr",uVar19,uVar22);
          }
          local_364 = (char *)(uVar22 - uVar19);
          if ((char *)(uVar16 - uVar19) <= (char *)(uVar22 - uVar19)) {
            local_364 = (char *)(uVar16 - uVar19);
          }
          goto LAB_41d385b2;
        }
        uVar19 = uVar19 + 1;
        local_370 = local_370 + 1;
      } while (uVar19 < uVar22);
    }
    local_364 = (char *)0x0;
    uVar16 = 0xffffffff;
    local_370 = pcVar14 + uVar15;
LAB_41d385b2:
    uVar19 = uVar16;
    ppuVar23 = ppuVar24;
  } while (ppuVar24 != &puStack_28);
  uVar20 = uVar20 + 0x41;
  while (uVar19 != 0xffffffff) {
    if (uVar22 <= uVar19) {
LAB_41d3897a:
      uVar20 = uVar20 + 1;
      break;
    }
    pcVar8 = pcVar18 + uVar19;
    while (*pcVar8 == '/') {
      uVar19 = uVar19 + 1;
      pcVar8 = pcVar8 + 1;
      if (uVar22 <= uVar19) goto LAB_41d3897a;
    }
    if (uVar22 <= uVar19) {
      if (uVar22 < uVar19) {
                    /* WARNING: Subroutine does not return */
        __throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > __size (which is %zu)","basic_string_view::substr",
                   uVar19,uVar22);
      }
      goto LAB_41d3897a;
    }
    pvVar6 = memchr(pcVar8,0x2f,uVar22 - uVar19);
    if (pvVar6 == (void *)0x0) goto LAB_41d3897a;
    uVar20 = uVar20 + 1;
    uVar19 = (int)pvVar6 - (int)pcVar18;
  }
  local_368 = (char *)0x3;
  ppuVar24 = &puStack_28;
LAB_41d386f8:
  *(uint *)(param_1 + 4) = uVar5 & 0xfffffffc;
  _List::reserve((_List *)(param_1 + 4),uVar20,false);
  piVar21 = *(int **)(param_1 + 4);
  iVar4 = *piVar21;
  this = (string *)(piVar21 + iVar4 * 3 + 2);
  if ((uVar10 & 3) == 0) {
    psVar17 = (string *)(piVar21 + iVar4 * 3 + -1);
    iVar12 = piVar21[iVar4 * 3 + -1];
    if (*(int *)(iVar12 + -0xc) == 0) {
      if (*(_Impl **)(psVar17 + 4) != (_Impl *)0x0) {
        _List::_Impl_deleter::operator()((_Impl_deleter *)(psVar17 + 4),*(_Impl **)(psVar17 + 4));
        iVar12 = piVar21[iVar4 * 3 + -1];
      }
      if ((allocator *)(iVar12 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar13 = (int *)(iVar12 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar13);
          iVar4 = *piVar13;
          bVar2 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar2);
        *piVar13 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar12 + -0xc));
        }
      }
      *piVar21 = *piVar21 + -1;
      this = psVar17;
    }
  }
  else {
    std::string::string(this,pcVar14,uVar9,aaStack_32c);
    _List::_List((_List *)(this + 4));
    *(undefined4 *)(this + 8) = 0;
    *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffffffc | uVar10 & 3;
    **(int **)(param_1 + 4) = **(int **)(param_1 + 4) + 1;
    this = this + 0xc;
  }
  if (ppuVar24 == __s) {
    if (local_360 != (char *)0x0) {
      std::string::string(this,(char *)0x0,0,aaStack_32c);
      _List::_List((_List *)(this + 4));
      *(char **)(this + 8) = pcVar11;
      *(uint *)(this + 4) = *(uint *)(this + 4) | 3;
      **(int **)(param_1 + 4) = **(int **)(param_1 + 4) + 1;
    }
  }
  else {
    do {
      pcVar8 = __s[1];
      psVar17 = this + 0xc;
      bVar1 = *(byte *)(__s + 2);
      std::string::string(this,pcVar8,(uint)*__s,aaStack_32c);
      _List::_List((_List *)(this + 4));
      __s = __s + 3;
      *(int *)(this + 8) = (int)(pcVar8 + (int)pcVar11) - (int)pcVar18;
      *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffffffc | (uint)bVar1;
      **(int **)(param_1 + 4) = **(int **)(param_1 + 4) + 1;
      this = psVar17;
    } while (ppuVar24 != __s);
    if (local_368 != (char *)0x0) {
      while( true ) {
        std::string::string(psVar17,local_370,(uint)local_364,aaStack_32c);
        _List::_List((_List *)(psVar17 + 4));
        *(int *)(psVar17 + 8) = (int)(local_370 + (int)pcVar11) - (int)pcVar18;
        *(uint *)(psVar17 + 4) = *(uint *)(psVar17 + 4) & 0xfffffffc | (uint)local_368;
        **(int **)(param_1 + 4) = **(int **)(param_1 + 4) + 1;
        if (uVar16 == 0xffffffff) break;
        if (uVar16 < uVar22) {
          local_370 = pcVar18 + uVar16;
          uVar9 = uVar16;
          do {
            if (*local_370 != '/') {
              if ((uVar9 < uVar22) &&
                 (pvVar6 = memchr(local_370,0x2f,uVar22 - uVar9), pvVar6 != (void *)0x0)) {
                uVar16 = (int)pvVar6 - (int)pcVar18;
              }
              else {
                uVar16 = 0xffffffff;
              }
              if (uVar22 < uVar9) {
                    /* WARNING: Subroutine does not return */
                __throw_out_of_range_fmt
                          ("%s: __pos (which is %zu) > __size (which is %zu)",
                           "basic_string_view::substr",uVar9,uVar22);
              }
              local_364 = (char *)(uVar22 - uVar9);
              if ((char *)(uVar16 - uVar9) <= (char *)(uVar22 - uVar9)) {
                local_364 = (char *)(uVar16 - uVar9);
              }
              goto LAB_41d3882c;
            }
            uVar9 = uVar9 + 1;
            local_370 = local_370 + 1;
          } while (uVar9 < uVar22);
        }
        if ((local_368 != (char *)0x3) && (uVar16 != 0 || uVar22 == 0)) {
          return;
        }
        uVar16 = 0xffffffff;
        local_364 = (char *)0x0;
        local_370 = pcVar14 + uVar15;
LAB_41d3882c:
        psVar17 = psVar17 + 0xc;
        local_368 = (char *)0x3;
      }
    }
  }
  return;
}
