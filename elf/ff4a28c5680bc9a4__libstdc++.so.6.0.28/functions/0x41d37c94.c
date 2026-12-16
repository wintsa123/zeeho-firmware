// 功能：实现 lexically_normal：处理相关业务逻辑；调用 block、std::filesystem::path::lexically_normal、_List::_List、_List::begin、_List::end，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，并访问全局量 LAB_41d37ce4，根据条件分支处理。
// 名称：lexically_normal
// 地址：0x41d37c94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d38294) */
/* WARNING: Removing unreachable block (ram,0x41d383ac) */
/* WARNING: Removing unreachable block (ram,0x41d3834c) */
/* WARNING: Removing unreachable block (ram,0x41d38192) */
/* WARNING: Removing unreachable block (ram,0x41d38340) */
/* WARNING: Removing unreachable block (ram,0x41d38270) */
/* WARNING: Removing unreachable block (ram,0x41d383b8) */
/* WARNING: Removing unreachable block (ram,0x41d3824a) */
/* std::filesystem::path::lexically_normal() const */

void std::filesystem::path::lexically_normal(void)

{
  bool bVar1;
  _Impl *p_Var2;
  path *in_r0;
  int iVar3;
  allocator *paVar4;
  path *in_r1;
  _Impl *p_Var5;
  int *piVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  int *piVar11;
  undefined1 *puVar12;
  path *ppVar13;
  path *ppVar14;
  int iVar15;
  _List *this;
  path *local_48;
  _Impl_deleter *local_44;
  string *local_40;
  path *local_3c;
  char *local_38;
  _Impl *local_34;
  undefined1 *local_30;
  _Impl *local_2c [2];

  this = (_List *)(in_r0 + 4);
  *(undefined4 *)in_r0 = 0x41d6af20;
  _List::_List(this);
  if (*(int *)(*(int *)in_r1 + -0xc) == 0) {
    return;
  }
  uVar9 = *(uint *)(in_r1 + 4);
  if ((uVar9 & 3) == 0) {
    ppVar14 = (path *)_List::begin((_List *)(in_r1 + 4));
    uVar9 = *(uint *)(in_r1 + 4);
    if ((uVar9 & 3) == 0) {
      iVar15 = 0;
      local_48 = (path *)_List::end((_List *)(in_r1 + 4));
      uVar9 = *(uint *)(in_r1 + 4) & 3;
      iVar3 = 0;
      goto LAB_41d37ce4;
    }
  }
  else {
    ppVar14 = (path *)0x0;
  }
  local_48 = (path *)0x0;
  iVar3 = 1;
  uVar9 = uVar9 & 3;
  iVar15 = 0;
LAB_41d37ce4:
  if (uVar9 == 0) goto LAB_41d37d20;
LAB_41d37ce6:
  if (iVar15 == iVar3) {
LAB_41d37dda:
    piVar11 = (int *)(*(uint *)(in_r0 + 4) & 0xfffffffc);
    if ((piVar11 == (int *)0x0) || (*piVar11 < 2)) {
      if (*(int *)(*(int *)in_r0 + -0xc) == 0) {
        std::string::string((string *)&local_30,".",1,(allocator *)&local_38);
        _List::_List((_List *)local_2c);
        _M_split_cmpts((path *)&local_30);
        std::string::swap((string *)in_r0,(string *)&local_30);
        p_Var2 = local_2c[0];
        p_Var5 = *(_Impl **)(in_r0 + 4);
        local_2c[0] = (_Impl *)0x0;
        *(_Impl **)(in_r0 + 4) = p_Var2;
        if (p_Var5 != (_Impl *)0x0) {
          _List::_Impl_deleter::operator()((_Impl_deleter *)this,p_Var5);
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
          if ((allocator *)(local_30 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage
             ) {
            piVar11 = (int *)(local_30 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar11);
              iVar3 = *piVar11;
              bVar7 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar7);
            *piVar11 = iVar3 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar3 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
            }
          }
          local_30 = std::string::_Rep::_S_empty_rep_storage + 0xc;
        }
        _M_split_cmpts((path *)&local_30);
        if (local_2c[0] != (_Impl *)0x0) {
          _List::_Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
        }
        if ((allocator *)(local_30 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage)
        {
          piVar11 = (int *)(local_30 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar11);
            iVar3 = *piVar11;
            bVar7 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar7);
          *piVar11 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
          }
        }
      }
    }
    else if ((((((*(uint *)(in_r0 + 4) & 3) == 0) &&
               (iVar3 = _List::end(this), (*(uint *)(in_r0 + 4) & 3) == 0)) &&
              (*(int *)(*(int *)(iVar3 + -0xc) + -0xc) == 0)) &&
             ((pcVar10 = *(char **)(iVar3 + -0x18), *(int *)(pcVar10 + -0xc) == 2 &&
              (*pcVar10 == '.')))) && (pcVar10[1] == '.')) {
      parent_path();
      std::string::swap((string *)in_r0,(string *)&local_30);
      p_Var2 = local_2c[0];
      p_Var5 = *(_Impl **)(in_r0 + 4);
      local_2c[0] = (_Impl *)0x0;
      *(_Impl **)(in_r0 + 4) = p_Var2;
      if (p_Var5 != (_Impl *)0x0) {
        _List::_Impl_deleter::operator()((_Impl_deleter *)this,p_Var5);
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
        if ((allocator *)(local_30 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage)
        {
          piVar11 = (int *)(local_30 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar11);
            iVar3 = *piVar11;
            bVar7 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar7);
          *piVar11 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
          }
        }
        local_30 = std::string::_Rep::_S_empty_rep_storage + 0xc;
      }
      _M_split_cmpts((path *)&local_30);
      if (local_2c[0] != (_Impl *)0x0) {
        _List::_Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
      }
      if ((allocator *)(local_30 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar11 = (int *)(local_30 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar3 = *piVar11;
          bVar7 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar7);
        *piVar11 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
        }
      }
    }
    return;
  }
  pcVar10 = *(char **)in_r1;
  iVar8 = *(int *)(pcVar10 + -0xc);
  ppVar13 = in_r1;
  if (iVar8 == 2) goto LAB_41d37d32;
LAB_41d37cf6:
  if ((iVar8 == 1) && (*pcVar10 == '.')) {
    local_30 = std::string::_Rep::_S_empty_rep_storage + 0xc;
    _List::_List((_List *)local_2c);
    operator/=(in_r0,(path *)&local_30);
    if (local_2c[0] != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
    }
    if ((allocator *)(local_30 + -0xc) == (allocator *)std::string::_Rep::_S_empty_rep_storage)
    goto LAB_41d37d0a;
    piVar11 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar8 = *piVar11;
      bVar7 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar7);
    *piVar11 = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (0 < iVar8) goto LAB_41d37d0a;
    std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
    goto LAB_41d37d0a;
  }
LAB_41d37d02:
  do {
    operator/=(in_r0,ppVar13);
LAB_41d37d0a:
    do {
      while( true ) {
        uVar9 = *(uint *)(in_r1 + 4) & 3;
        if ((*(uint *)(in_r1 + 4) & 3) == 0) {
          ppVar14 = ppVar14 + 0xc;
          goto LAB_41d37ce4;
        }
        iVar15 = 1;
        if (uVar9 != 0) goto LAB_41d37ce6;
LAB_41d37d20:
        if (ppVar14 == local_48) goto LAB_41d37dda;
        pcVar10 = *(char **)ppVar14;
        iVar8 = *(int *)(pcVar10 + -0xc);
        ppVar13 = ppVar14;
        if (iVar8 != 2) goto LAB_41d37cf6;
LAB_41d37d32:
        if ((*pcVar10 != '.') || (pcVar10[1] != '.')) goto LAB_41d37d02;
        iVar8 = has_filename(in_r0);
        if (iVar8 == 0) break;
        iVar8 = *(int *)(*(int *)in_r0 + -0xc);
        if (iVar8 == 0) {
          local_38 = std::string::_Rep::_S_empty_rep_storage + 0xc;
          _List::_List((_List *)&local_34);
        }
        else if ((*(uint *)(in_r0 + 4) & 3) == 3) {
          std::string::string((string *)&local_38,(string *)in_r0);
          _List::_List((_List *)&local_34,this);
        }
        else if ((*(uint *)(in_r0 + 4) & 3) == 0) {
          if (*(char *)(*(int *)in_r0 + iVar8 + -1) == '/') {
            local_38 = std::string::_Rep::_S_empty_rep_storage + 0xc;
            _List::_List((_List *)&local_34);
          }
          else {
            iVar8 = _List::end(this);
            uVar9 = *(uint *)(in_r0 + 4) & 3;
            if (uVar9 == 0) {
              local_40 = (string *)(iVar8 + -0xc);
              uVar9 = *(uint *)(iVar8 + -8) & 3;
            }
            else {
              local_40 = (string *)in_r0;
            }
            if (uVar9 != 3) goto LAB_41d37d96;
            std::string::string((string *)&local_38,local_40);
            _List::_List((_List *)&local_34,(_List *)(local_40 + 4));
          }
        }
        else {
LAB_41d37d96:
          local_38 = std::string::_Rep::_S_empty_rep_storage + 0xc;
          _List::_List((_List *)&local_34);
        }
        local_44 = (_Impl_deleter *)&local_34;
        if ((*(int *)(local_38 + -0xc) == 2) && (*local_38 == '.')) {
          bVar7 = local_38[1] == '.';
        }
        else {
          bVar7 = false;
        }
        if (local_34 != (_Impl *)0x0) {
          _List::_Impl_deleter::operator()(local_44,local_34);
        }
        if ((allocator *)(local_38 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage)
        {
          piVar11 = (int *)(local_38 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar11);
            iVar8 = *piVar11;
            bVar1 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar1);
          *piVar11 = iVar8 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_38 + -0xc));
          }
        }
        if (bVar7) goto LAB_41d37d02;
        remove_filename(in_r0);
      }
      iVar8 = has_relative_path(in_r0);
      if (iVar8 != 0) {
        piVar11 = (int *)(*(uint *)(in_r0 + 4) & 0xfffffffc);
        if (piVar11 == (int *)0x0) {
          local_3c = (path *)0xffffffe8;
          local_44 = (_Impl_deleter *)0x0;
        }
        else {
          local_3c = (path *)(piVar11 + *piVar11 * 3 + -4);
          local_44 = (_Impl_deleter *)(piVar11 + *piVar11 * 3 + 2);
        }
        iVar8 = has_filename(local_3c);
        if ((iVar8 == 0) ||
           (((pcVar10 = *(char **)((int)local_44 + -0x18), *(int *)(pcVar10 + -0xc) == 2 &&
             (*pcVar10 == '.')) && (pcVar10[1] == '.')))) break;
        if (((*(uint *)(in_r0 + 4) & 0xfffffffc) == 0) ||
           (local_3c != (path *)((*(uint *)(in_r0 + 4) & 0xfffffffc) + 8))) {
          uVar9 = *(uint *)((int)local_44 + -0x10);
          if (*(uint *)(*(int *)in_r0 + -0xc) < uVar9) {
                    /* WARNING: Subroutine does not return */
            __throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                       "basic_string::erase",uVar9);
          }
          std::string::_M_mutate((string *)in_r0,uVar9,*(uint *)(*(int *)in_r0 + -0xc) - uVar9,0);
          piVar11 = *(int **)(in_r0 + 4);
          iVar8 = *piVar11;
          if ((_Impl *)piVar11[iVar8 * 3] != (_Impl *)0x0) {
            _List::_Impl_deleter::operator()
                      ((_Impl_deleter *)(piVar11 + iVar8 * 3),(_Impl *)piVar11[iVar8 * 3]);
          }
          paVar4 = (allocator *)(piVar11[iVar8 * 3 + -1] + -0xc);
          if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
            piVar6 = (int *)(piVar11[iVar8 * 3 + -1] + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar6);
              iVar8 = *piVar6;
              bVar7 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar7);
            *piVar6 = iVar8 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar8 < 1) {
              std::string::_Rep::_M_destroy(paVar4);
            }
          }
          uVar9 = *(uint *)((int)local_44 + -0x20);
          *piVar11 = *piVar11 + -1;
          if ((uVar9 & 3) == 3) {
            DataMemoryBarrier(0x1b);
            if (*(int *)(*(int *)((int)local_44 + -0x18) + -4) < 1) {
              puVar12 = *(undefined1 **)((int)local_44 + -0x18);
              if (puVar12 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
                *(undefined4 *)(puVar12 + -4) = 0;
                *(undefined4 *)(puVar12 + -0xc) = 0;
                *puVar12 = 0;
              }
            }
            else {
              if ((undefined1 *)(*(int *)((int)local_44 + -0x18) + -0xc) !=
                  std::string::_Rep::_S_empty_rep_storage) {
                FUN_41d35280((undefined1 *)(*(int *)((int)local_44 + -0x18) + -0xc),&local_30);
              }
              *(int *)((int)local_44 + -0x18) = 0x41d6af20;
            }
            _M_split_cmpts(local_3c);
          }
          else {
            piVar11 = *(int **)(in_r0 + 4);
            iVar8 = *piVar11;
            if ((_Impl *)piVar11[iVar8 * 3] != (_Impl *)0x0) {
              _List::_Impl_deleter::operator()
                        ((_Impl_deleter *)(piVar11 + iVar8 * 3),(_Impl *)piVar11[iVar8 * 3]);
            }
            paVar4 = (allocator *)(piVar11[iVar8 * 3 + -1] + -0xc);
            if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
              piVar6 = (int *)(piVar11[iVar8 * 3 + -1] + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar6);
                iVar8 = *piVar6;
                bVar7 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar7);
              *piVar6 = iVar8 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar8 < 1) {
                std::string::_Rep::_M_destroy(paVar4);
              }
            }
            *piVar11 = *piVar11 + -1;
          }
        }
        else {
          DataMemoryBarrier(0x1b);
          if (*(int *)(*(int *)in_r0 + -4) < 1) {
            puVar12 = *(undefined1 **)in_r0;
            if (puVar12 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
              *(undefined4 *)(puVar12 + -4) = 0;
              *(undefined4 *)(puVar12 + -0xc) = 0;
              *puVar12 = 0;
            }
          }
          else {
            if ((undefined1 *)(*(int *)in_r0 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
              FUN_41d35280((undefined1 *)(*(int *)in_r0 + -0xc),&local_30);
            }
            *(undefined4 *)in_r0 = 0x41d6af20;
          }
          _M_split_cmpts(in_r0);
        }
        goto LAB_41d37d0a;
      }
      iVar8 = has_root_directory(in_r0);
    } while (iVar8 != 0);
  } while( true );
}
