// 功能：实现 _M_append：设置、写入或发送数据；调用 std::filesystem::__cxx11::path::_M_append、std::__cxx11::string::_M_construct<char_const*>、_List::_List、_M_split_cmpts、memcpy，使用字符串 "basic_string::append"，并访问全局量 LAB_41d2564e，根据条件分支处理。
// 名称：_M_append
// 地址：0x41d253f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::_M_append(std::basic_string_view<char, std::char_traits<char> >)
    */

void std::filesystem::__cxx11::path::_M_append(path *param_1,uint param_2,char *param_3)

{
  byte bVar1;
  _Impl *p_Var2;
  int iVar3;
  void *pvVar4;
  _Impl *p_Var5;
  path *ppVar6;
  path *ppVar7;
  int *piVar8;
  path *ppVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  path *ppVar19;
  char *pcVar20;
  path **__s;
  uint uVar21;
  int *piVar22;
  path **pppVar23;
  path **pppVar24;
  uint uVar25;
  path *local_364;
  path *local_35c;
  path *local_358;
  path *local_354;
  path *local_328;
  size_t local_324;
  undefined4 local_320;
  path *appStack_31c [3];
  _Impl *local_310 [186];
  path *ppStack_28;

  if ((*param_3 == '/') || (uVar10 = *(uint *)(param_1 + 4), uVar10 == 0)) {
    local_328 = (path *)&local_320;
    std::__cxx11::string::_M_construct<char_const*>((path *)&local_328,param_3,param_3 + param_2,0);
    _List::_List((_List *)local_310);
    _M_split_cmpts((path *)&local_328);
    ppVar19 = *(path **)param_1;
    if (local_328 == (path *)&local_320) {
      if (local_324 != 0) {
        if (local_324 == 1) {
          *ppVar19 = local_320._0_1_;
          ppVar19 = *(path **)param_1;
        }
        else {
          memcpy(ppVar19,(path *)&local_320,local_324);
          ppVar19 = *(path **)param_1;
        }
      }
      *(size_t *)(param_1 + 4) = local_324;
      ppVar19[local_324] = (path)0x0;
    }
    else {
      *(path **)param_1 = local_328;
      *(size_t *)(param_1 + 4) = local_324;
      if (ppVar19 == param_1 + 8) {
        *(undefined4 *)(param_1 + 8) = local_320;
      }
      else {
        uVar13 = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(param_1 + 8) = local_320;
        if (ppVar19 != (path *)0x0) {
          local_328 = ppVar19;
          local_320 = uVar13;
          goto LAB_41d2564e;
        }
      }
      local_328 = (path *)&local_320;
    }
LAB_41d2564e:
    local_324 = 0;
    *local_328 = (path)0x0;
    p_Var2 = local_310[0];
    p_Var5 = *(_Impl **)(param_1 + 0x18);
    local_310[0] = (_Impl *)0x0;
    *(_Impl **)(param_1 + 0x18) = p_Var2;
    if (p_Var5 != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)(param_1 + 0x18),p_Var5);
    }
    local_324 = 0;
    *local_328 = (path)0x0;
    _M_split_cmpts((path *)&local_328);
    if (local_310[0] != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)local_310,local_310[0]);
    }
    if (local_328 == (path *)&local_320) {
      return;
    }
    operator_delete(local_328);
    return;
  }
  uVar11 = *(uint *)(param_1 + 0x18);
  iVar3 = has_filename(param_1);
  if (iVar3 == 0) {
    if (param_2 == 0) {
      return;
    }
    pcVar20 = (char *)0x0;
    local_358 = (path *)0x0;
  }
  else {
    local_358 = (path *)0x1;
    pcVar20 = "/";
  }
  if (0x3fffffffU - *(int *)(param_1 + 4) < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)param_1,param_3,param_2);
  if (*(uint *)(param_1 + 4) < uVar10) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace");
  }
  __s = &local_328;
  std::__cxx11::string::_M_replace((string *)param_1,uVar10,0,pcVar20,(uint)local_358);
  uVar17 = *(uint *)(param_1 + 4);
  iVar3 = *(int *)param_1;
  uVar25 = uVar17 - (int)(local_358 + uVar10);
  ppVar19 = local_358 + uVar10 + iVar3;
  memset(__s,0,0x300);
  uVar12 = *(uint *)(param_1 + 0x18);
  if (uVar17 <= uVar10) {
    uVar10 = uVar17;
  }
  ppVar7 = local_358 + uVar10;
  if ((uVar12 & 3) == 0) {
    uVar21 = 0;
    if ((uint *)(uVar12 & 0xfffffffc) != (uint *)0x0) {
      uVar21 = *(uint *)(uVar12 & 0xfffffffc);
    }
  }
  else {
    uVar21 = (uint)(uVar17 != 0);
  }
  if (uVar25 == 0) {
    pppVar24 = __s;
    if (local_358 == (path *)0x0) {
      uVar15 = 0xffffffff;
      local_354 = local_358;
      local_35c = local_358;
      local_364 = local_358;
    }
    else {
      uVar21 = uVar21 + 1;
      uVar15 = 0xffffffff;
      local_364 = (path *)0x0;
      local_35c = (path *)0x0;
      local_354 = (path *)0x0;
    }
  }
  else {
    uVar15 = 0;
    local_364 = ppVar19;
    do {
      if (*local_364 != (path)0x2f) {
        if ((uVar15 < uVar25) &&
           (pvVar4 = memchr(local_364,0x2f,uVar25 - uVar15), pvVar4 != (void *)0x0)) {
          uVar18 = (int)pvVar4 - (int)ppVar19;
        }
        else {
          uVar18 = 0xffffffff;
        }
        if (uVar25 < uVar15) {
                    /* WARNING: Subroutine does not return */
          __throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > __size (which is %zu)","basic_string_view::substr",
                     uVar15,uVar25);
        }
        local_354 = (path *)(uVar25 - uVar15);
        if ((path *)(uVar18 - uVar15) <= (path *)(uVar25 - uVar15)) {
          local_354 = (path *)(uVar18 - uVar15);
        }
        pppVar23 = __s;
        goto LAB_41d2553e;
      }
      uVar15 = uVar15 + 1;
      local_364 = local_364 + 1;
    } while (uVar25 != uVar15);
    pppVar24 = appStack_31c;
    local_324 = iVar3 + uVar17;
    local_328 = (path *)0x0;
    local_320 = CONCAT31(local_320._1_3_,3);
LAB_41d256d8:
    uVar15 = 0xffffffff;
    local_354 = (path *)0x0;
    uVar21 = ((int)pppVar24 - (int)__s >> 2) * -0x55555555 + uVar21;
    local_35c = (path *)0x0;
    local_364 = (path *)0x0;
  }
  goto LAB_41d256f6;
LAB_41d2553e:
  do {
    pppVar24 = pppVar23 + 3;
    *pppVar23 = local_354;
    pppVar23[1] = local_364;
    *(undefined1 *)(pppVar23 + 2) = 3;
    if (uVar18 == 0xffffffff) goto LAB_41d256d8;
    if (uVar18 < uVar25) {
      local_364 = ppVar19 + uVar18;
      do {
        if (*local_364 != (path)0x2f) {
          if ((uVar18 < uVar25) &&
             (pvVar4 = memchr(local_364,0x2f,uVar25 - uVar18), pvVar4 != (void *)0x0)) {
            uVar15 = (int)pvVar4 - (int)ppVar19;
          }
          else {
            uVar15 = 0xffffffff;
          }
          if (uVar25 < uVar18) {
                    /* WARNING: Subroutine does not return */
            __throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > __size (which is %zu)",
                       "basic_string_view::substr",uVar18,uVar25);
          }
          local_354 = (path *)(uVar25 - uVar18);
          if ((path *)(uVar15 - uVar18) <= (path *)(uVar25 - uVar18)) {
            local_354 = (path *)(uVar15 - uVar18);
          }
          goto LAB_41d2559c;
        }
        uVar18 = uVar18 + 1;
        local_364 = local_364 + 1;
      } while (uVar18 < uVar25);
    }
    local_354 = (path *)0x0;
    uVar15 = 0xffffffff;
    local_364 = (path *)(iVar3 + uVar17);
LAB_41d2559c:
    uVar18 = uVar15;
    pppVar23 = pppVar24;
  } while (pppVar24 != &ppStack_28);
  uVar21 = uVar21 + 0x41;
  while (uVar18 != 0xffffffff) {
    if (uVar25 <= uVar18) {
LAB_41d25984:
      uVar21 = uVar21 + 1;
      break;
    }
    ppVar6 = ppVar19 + uVar18;
    while (*ppVar6 == (path)0x2f) {
      uVar18 = uVar18 + 1;
      ppVar6 = ppVar6 + 1;
      if (uVar25 <= uVar18) goto LAB_41d25984;
    }
    if (uVar25 <= uVar18) {
      if (uVar25 < uVar18) {
                    /* WARNING: Subroutine does not return */
        __throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > __size (which is %zu)","basic_string_view::substr",
                   uVar18,uVar25);
      }
      goto LAB_41d25984;
    }
    pvVar4 = memchr(ppVar6,0x2f,uVar25 - uVar18);
    if (pvVar4 == (void *)0x0) goto LAB_41d25984;
    uVar21 = uVar21 + 1;
    uVar18 = (int)pvVar4 - (int)ppVar19;
  }
  local_35c = (path *)0x3;
  pppVar24 = &ppStack_28;
LAB_41d256f6:
  *(uint *)(param_1 + 0x18) = uVar12 & 0xfffffffc;
  _List::reserve((_List *)(param_1 + 0x18),uVar21,false);
  piVar22 = *(int **)(param_1 + 0x18);
  iVar14 = *piVar22;
  piVar16 = piVar22 + iVar14 * 8 + 2;
  if ((uVar11 & 3) == 0) {
    piVar8 = piVar22 + iVar14 * 8 + -6;
    if (piVar8[1] == 0) {
      if ((_Impl *)piVar8[6] != (_Impl *)0x0) {
        _List::_Impl_deleter::operator()((_Impl_deleter *)(piVar8 + 6),(_Impl *)piVar8[6]);
      }
      if ((int *)piVar22[iVar14 * 8 + -6] != piVar8 + 2) {
        operator_delete((int *)piVar22[iVar14 * 8 + -6]);
      }
      *piVar22 = *piVar22 + -1;
      piVar16 = piVar8;
    }
  }
  else {
    piVar22[iVar14 * 8 + 2] = (int)(piVar16 + 2);
    std::__cxx11::string::_M_construct<char_const*>(piVar16,iVar3,uVar10 + iVar3,0);
    _List::_List((_List *)(piVar16 + 6));
    piVar16[7] = 0;
    piVar16[6] = piVar16[6] & 0xfffffffcU | uVar11 & 3;
    **(int **)(param_1 + 0x18) = **(int **)(param_1 + 0x18) + 1;
    piVar16 = piVar16 + 8;
  }
  if (pppVar24 == __s) {
    if (local_358 != (path *)0x0) {
      *piVar16 = (int)(piVar16 + 2);
      std::__cxx11::string::_M_construct<char_const*>(piVar16,0,0,0);
      _List::_List((_List *)(piVar16 + 6));
      piVar16[7] = (int)ppVar7;
      piVar16[6] = piVar16[6] | 3;
      **(int **)(param_1 + 0x18) = **(int **)(param_1 + 0x18) + 1;
    }
  }
  else {
    do {
      bVar1 = *(byte *)(__s + 2);
      piVar22 = piVar16 + 8;
      ppVar6 = __s[1];
      ppVar9 = *__s;
      *piVar16 = (int)(piVar16 + 2);
      std::__cxx11::string::_M_construct<char_const*>(piVar16,ppVar6,ppVar9 + (int)ppVar6,0);
      _List::_List((_List *)(piVar16 + 6));
      __s = __s + 3;
      piVar16[7] = (int)(ppVar7 + ((int)ppVar6 - (int)ppVar19));
      piVar16[6] = piVar16[6] & 0xfffffffcU | (uint)bVar1;
      **(int **)(param_1 + 0x18) = **(int **)(param_1 + 0x18) + 1;
      piVar16 = piVar22;
    } while (pppVar24 != __s);
    if (local_35c != (path *)0x0) {
      while( true ) {
        *piVar22 = (int)(piVar22 + 2);
        std::__cxx11::string::_M_construct<char_const*>
                  (piVar22,local_364,local_354 + (int)local_364,0);
        _List::_List((_List *)(piVar22 + 6));
        piVar22[7] = (int)(local_364 + (int)ppVar7) - (int)ppVar19;
        piVar22[6] = piVar22[6] & 0xfffffffcU | (uint)local_35c;
        **(int **)(param_1 + 0x18) = **(int **)(param_1 + 0x18) + 1;
        if (uVar15 == 0xffffffff) break;
        if (uVar15 < uVar25) {
          local_364 = ppVar19 + uVar15;
          uVar10 = uVar15;
          do {
            if (*local_364 != (path)0x2f) {
              if ((uVar10 < uVar25) &&
                 (pvVar4 = memchr(local_364,0x2f,uVar25 - uVar10), pvVar4 != (void *)0x0)) {
                uVar15 = (int)pvVar4 - (int)ppVar19;
              }
              else {
                uVar15 = 0xffffffff;
              }
              if (uVar25 < uVar10) {
                    /* WARNING: Subroutine does not return */
                __throw_out_of_range_fmt
                          ("%s: __pos (which is %zu) > __size (which is %zu)",
                           "basic_string_view::substr",uVar10,uVar25);
              }
              local_354 = (path *)(uVar25 - uVar10);
              if ((path *)(uVar15 - uVar10) <= (path *)(uVar25 - uVar10)) {
                local_354 = (path *)(uVar15 - uVar10);
              }
              goto LAB_41d25840;
            }
            uVar10 = uVar10 + 1;
            local_364 = local_364 + 1;
          } while (uVar10 < uVar25);
        }
        if ((local_35c != (path *)0x3) && (uVar25 == 0 || uVar15 != 0)) {
          return;
        }
        uVar15 = 0xffffffff;
        local_354 = (path *)0x0;
        local_364 = (path *)(iVar3 + uVar17);
LAB_41d25840:
        piVar22 = piVar22 + 8;
        local_35c = (path *)0x3;
      }
    }
  }
  return;
}
