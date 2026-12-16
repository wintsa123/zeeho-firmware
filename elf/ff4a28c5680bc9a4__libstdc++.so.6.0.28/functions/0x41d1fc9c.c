// 功能：filesystem：创建 directories。
// 名称：create_directories
// 地址：0x41d1fc9c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* std::filesystem::create_directories(std::filesystem::__cxx11::path const&, std::error_code&) */

undefined4 std::filesystem::create_directories(path *param_1,error_code *param_2)

{
  int *******pppppppiVar1;
  _Impl *p_Var2;
  int ******ppppppiVar3;
  int ******ppppppiVar4;
  int ******ppppppiVar5;
  undefined4 uVar6;
  _Impl_deleter *this;
  int ******ppppppiVar7;
  undefined4 uVar8;
  int ******ppppppiVar9;
  int iVar10;
  int *******pppppppiVar11;
  uint uVar12;
  int *****pppppiVar13;
  int ******ppppppiVar14;
  int ******ppppppiVar15;
  int *****pppppiVar16;
  int *******pppppppiVar17;
  undefined1 *puVar18;
  string *psVar19;
  bool bVar20;
  filesystem local_d8 [8];
  int ******local_d0;
  int ******local_cc;
  int ******ppppppiStack_c8;
  int ******local_c4;
  int *******local_c0;
  int *******local_bc;
  int *******local_b8 [4];
  _Impl *local_a8;
  int *******local_a4;
  int *******local_a0;
  int *******local_9c;
  int ******local_98;
  _Impl *local_8c;
  int *******local_88;
  int *******local_84;
  int *******local_80;
  int ******ppppppiStack_7c;
  _Impl *local_70;
  int *******local_6c;
  int *******local_68;
  int *******local_64;
  int ******ppppppiStack_60;
  _Impl *local_54;
  int ******local_50;
  int ******local_4c;
  int ******local_48;
  int ******local_44;
  int ******local_40;
  int ******local_3c;
  int ******local_38;
  int ******local_34;
  int ******local_30;
  int ******local_2c;

  if (*(int *)(param_1 + 4) == 0) {
    uVar6 = _V2::generic_category();
    *(undefined4 *)param_2 = 0x16;
    *(undefined4 *)(param_2 + 4) = uVar6;
    return 0;
  }
  symlink_status(local_d8,param_1,param_2);
  iVar10 = (int)(char)local_d8[0];
  if (iVar10 == 2) {
    return 0;
  }
  local_50 = (int ******)(uint)(iVar10 == 0);
  if (*(int *)param_2 == 0) {
    local_50 = (int ******)0x0;
  }
  if (local_50 != (int ******)0x0) {
    return 0;
  }
  if (1 < (iVar10 + 1U & 0xff)) {
    if (*(int *)param_2 == 0) {
      uVar6 = _V2::generic_category();
      *(undefined4 *)param_2 = 0x14;
      *(undefined4 *)(param_2 + 4) = uVar6;
      return 0;
    }
    return 0;
  }
  local_4c = local_50;
  local_48 = local_50;
  local_44 = local_50;
  local_40 = local_50;
  local_3c = local_50;
  local_38 = local_50;
  local_34 = local_50;
  local_30 = local_50;
  local_2c = local_50;
  _Deque_base<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>::
  _M_initialize_map((_Deque_base<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>
                     *)&local_50,0);
  puVar18 = *(undefined1 **)param_1;
  pppppppiVar17 = *(int ********)(param_1 + 4);
  local_c0 = (int *******)local_b8;
  if (puVar18 == (undefined1 *)0x0 && pppppppiVar17 != (int *******)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_6c = pppppppiVar17;
  if (pppppppiVar17 < (int *******)0x10) {
    if (pppppppiVar17 == (int *******)0x1) {
      local_b8[0] = (int *******)CONCAT31(local_b8[0]._1_3_,*puVar18);
      goto LAB_41d1fd5c;
    }
    if (pppppppiVar17 == (int *******)0x0) goto LAB_41d1fd5c;
  }
  else {
    local_c0 = (int *******)std::__cxx11::string::_M_create((string *)&local_c0,(uint *)&local_6c,0)
    ;
    local_b8[0] = local_6c;
  }
  memcpy(local_c0,puVar18,(size_t)pppppppiVar17);
LAB_41d1fd5c:
  *(char *)((int)local_c0 + (int)local_6c) = '\0';
  local_bc = local_6c;
  __cxx11::path::_List::_List((_List *)&local_a8,(_List *)(param_1 + 0x18));
  iVar10 = __cxx11::path::has_relative_path((path *)&local_c0);
  if ((iVar10 != 0) && (iVar10 = __cxx11::path::has_filename((path *)&local_c0), iVar10 == 0)) {
    __cxx11::path::parent_path();
    pppppppiVar1 = local_b8[0];
    pppppppiVar17 = local_c0;
    if ((int ********)local_a4 == &local_9c) {
      pppppppiVar17 = local_a0;
      if (local_a0 != (int *******)0x0) {
        if (local_a0 == (int *******)0x1) {
          *(char *)local_c0 = (char)local_9c;
          pppppppiVar17 = local_a0;
        }
        else {
          memcpy(local_c0,&local_9c,(size_t)local_a0);
          pppppppiVar17 = local_a0;
        }
      }
      *(char *)((int)local_c0 + (int)pppppppiVar17) = '\0';
      local_bc = pppppppiVar17;
    }
    else {
      bVar20 = (int ********)local_c0 == local_b8;
      local_c0 = local_a4;
      local_bc = local_a0;
      if ((bVar20) || (local_b8[0] = local_9c, pppppppiVar17 == (int *******)0x0)) {
        local_b8[0] = local_9c;
        local_a4 = (int *******)&local_9c;
      }
      else {
        local_a4 = pppppppiVar17;
        local_9c = pppppppiVar1;
      }
    }
    p_Var2 = local_a8;
    local_a0 = (int *******)0x0;
    *(char *)local_a4 = '\0';
    local_a8 = local_8c;
    local_8c = (_Impl *)0x0;
    if (p_Var2 != (_Impl *)0x0) {
      __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_a8,p_Var2);
    }
    local_a0 = (int *******)0x0;
    *(char *)local_a4 = '\0';
    __cxx11::path::_M_split_cmpts((path *)&local_a4);
    if (local_8c != (_Impl *)0x0) {
      __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_8c,local_8c);
    }
    if ((int ********)local_a4 != &local_9c) {
      operator_delete(local_a4);
    }
  }
  do {
    pppppppiVar1 = local_bc;
    pppppppiVar17 = local_c0;
    if (local_bc == (int *******)0x0) {
      local_9c = (int *******)((uint)local_9c._1_3_ << 8);
      local_a0 = local_bc;
      local_a4 = (int *******)&local_9c;
      __cxx11::path::_List::_List((_List *)&local_8c);
    }
    else {
      pppppppiVar11 = (int *******)((uint)local_a8 & 3);
      if (pppppppiVar11 == (int *******)0x3) {
        if (local_c0 == (int *******)0x0) {
          local_a4 = (int *******)&local_9c;
                    /* WARNING: Subroutine does not return */
          __throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_6c = local_bc;
        if (local_bc < (int *******)0x10) {
          if (local_bc != (int *******)0x1) {
            local_a4 = (int *******)&local_9c;
            goto LAB_41d20306;
          }
          local_9c = (int *******)CONCAT31(local_9c._1_3_,*(char *)local_c0);
          local_a4 = (int *******)&local_9c;
        }
        else {
          local_a4 = (int *******)&local_9c;
          local_a4 = (int *******)
                     std::__cxx11::string::_M_create((string *)&local_a4,(uint *)&local_6c,0);
          local_9c = local_6c;
LAB_41d20306:
          memcpy(local_a4,pppppppiVar17,(size_t)pppppppiVar1);
        }
        *(char *)((int)local_a4 + (int)local_6c) = '\0';
        local_a0 = local_6c;
        __cxx11::path::_List::_List((_List *)&local_8c,(_List *)&local_a8);
      }
      else {
        if (pppppppiVar11 == (int *******)0x0) {
          if (((char *)((int)local_c0 + (int)local_bc))[-1] == '/') {
            local_9c = (int *******)((uint)local_9c._1_3_ << 8);
            local_a4 = (int *******)&local_9c;
            local_a0 = pppppppiVar11;
            __cxx11::path::_List::_List((_List *)&local_8c);
            goto LAB_41d1fde8;
          }
          iVar10 = __cxx11::path::_List::end((_List *)&local_a8);
          uVar12 = (uint)local_a8 & 3;
          if (uVar12 == 0) {
            psVar19 = (string *)(iVar10 + -0x20);
            uVar12 = *(uint *)(iVar10 + -8) & 3;
          }
          else {
            psVar19 = (string *)&local_c0;
          }
          if (uVar12 == 3) {
            pppppppiVar17 = *(int ********)(psVar19 + 4);
            puVar18 = *(undefined1 **)psVar19;
            if (puVar18 == (undefined1 *)0x0 && pppppppiVar17 != (int *******)0x0) {
              local_a4 = (int *******)&local_9c;
                    /* WARNING: Subroutine does not return */
              __throw_logic_error("basic_string::_M_construct null not valid");
            }
            local_6c = pppppppiVar17;
            if (pppppppiVar17 < (int *******)0x10) {
              if (pppppppiVar17 == (int *******)0x1) {
                local_9c = (int *******)CONCAT31(local_9c._1_3_,*puVar18);
                local_a4 = (int *******)&local_9c;
              }
              else {
                local_a4 = (int *******)&local_9c;
                if (pppppppiVar17 != (int *******)0x0) {
                  goto LAB_41d203a8;
                }
              }
            }
            else {
              local_a4 = (int *******)&local_9c;
              local_a4 = (int *******)
                         std::__cxx11::string::_M_create((string *)&local_a4,(uint *)&local_6c,0);
              local_9c = local_6c;
LAB_41d203a8:
              memcpy(local_a4,puVar18,(size_t)pppppppiVar17);
            }
            *(char *)((int)local_a4 + (int)local_6c) = '\0';
            local_a0 = local_6c;
            __cxx11::path::_List::_List((_List *)&local_8c,(_List *)(psVar19 + 0x18));
            goto LAB_41d1fde8;
          }
        }
        local_9c = (int *******)((uint)local_9c & 0xffffff00);
        local_a0 = (int *******)0x0;
        local_a4 = (int *******)&local_9c;
        __cxx11::path::_List::_List((_List *)&local_8c);
      }
    }
LAB_41d1fde8:
    uVar6 = 0;
    if (local_a0 == (int *******)0x1) {
      if (*(char *)local_a4 == '.') goto LAB_41d1ffc2;
LAB_41d1fdf6:
      deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>::
      emplace_back<std::filesystem::__cxx11::path>
                ((deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>
                  *)&local_50,(path *)&local_c0);
      if ((uint)(((int)local_40 - (int)local_48 >> 2) * -0x49249249 +
                (((int)local_2c - (int)local_3c >> 2) + -1) * 0x12 +
                ((int)local_38 - (int)local_34 >> 2) * -0x49249249) < 0x3e9) {
        __cxx11::path::parent_path();
        pppppppiVar1 = local_b8[0];
        pppppppiVar17 = local_c0;
        if ((int ********)local_6c == &local_64) {
          pppppppiVar17 = local_68;
          if (local_68 != (int *******)0x0) {
            if (local_68 == (int *******)0x1) {
              *(char *)local_c0 = (char)local_64;
              pppppppiVar17 = local_68;
            }
            else {
              memcpy(local_c0,&local_64,(size_t)local_68);
              pppppppiVar17 = local_68;
            }
          }
          *(char *)((int)local_c0 + (int)pppppppiVar17) = '\0';
          local_bc = pppppppiVar17;
        }
        else {
          bVar20 = (int ********)local_c0 == local_b8;
          local_c0 = local_6c;
          local_bc = local_68;
          if ((bVar20) || (local_b8[0] = local_64, pppppppiVar17 == (int *******)0x0)) {
            local_b8[0] = local_64;
            local_6c = (int *******)&local_64;
          }
          else {
            local_6c = pppppppiVar17;
            local_64 = pppppppiVar1;
          }
        }
        p_Var2 = local_a8;
        local_68 = (int *******)0x0;
        *(char *)local_6c = '\0';
        local_a8 = local_54;
        local_54 = (_Impl *)0x0;
        if (p_Var2 != (_Impl *)0x0) {
          __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_a8,p_Var2);
        }
        local_68 = (int *******)0x0;
        *(char *)local_6c = '\0';
        __cxx11::path::_M_split_cmpts((path *)&local_6c);
        if (local_54 != (_Impl *)0x0) {
          __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_54,local_54);
        }
        pppppppiVar17 = local_6c;
        if ((int ********)local_6c != &local_64) goto LAB_41d1feb6;
        goto LAB_41d1feba;
      }
      uVar8 = _V2::generic_category();
      *(undefined4 *)param_2 = 0x24;
      *(undefined4 *)(param_2 + 4) = uVar8;
      goto LAB_41d20064;
    }
    if (((local_a0 != (int *******)0x2) || (*(char *)local_a4 != '.')) ||
       (*(char *)((int)local_a4 + 1) != '.')) goto LAB_41d1fdf6;
LAB_41d1ffc2:
    __cxx11::path::parent_path();
    pppppppiVar1 = local_b8[0];
    pppppppiVar17 = local_c0;
    if ((int ********)local_88 == &local_80) {
      pppppppiVar17 = local_84;
      if (local_84 != (int *******)0x0) {
        if (local_84 == (int *******)0x1) {
          *(char *)local_c0 = (char)local_80;
          pppppppiVar17 = local_84;
        }
        else {
          memcpy(local_c0,&local_80,(size_t)local_84);
          pppppppiVar17 = local_84;
        }
      }
      *(char *)((int)local_c0 + (int)pppppppiVar17) = '\0';
      local_bc = pppppppiVar17;
    }
    else {
      bVar20 = (int ********)local_c0 == local_b8;
      local_c0 = local_88;
      local_bc = local_84;
      if ((bVar20) || (local_b8[0] = local_80, pppppppiVar17 == (int *******)0x0)) {
        local_b8[0] = local_80;
        local_88 = (int *******)&local_80;
      }
      else {
        local_88 = pppppppiVar17;
        local_80 = pppppppiVar1;
      }
    }
    p_Var2 = local_a8;
    local_84 = (int *******)0x0;
    *(char *)local_88 = '\0';
    local_a8 = local_70;
    local_70 = (_Impl *)0x0;
    if (p_Var2 != (_Impl *)0x0) {
      __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_a8,p_Var2);
    }
    local_84 = (int *******)0x0;
    *(char *)local_88 = '\0';
    __cxx11::path::_M_split_cmpts((path *)&local_88);
    if (local_70 != (_Impl *)0x0) {
      __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_70,local_70);
    }
    pppppppiVar17 = local_88;
    if ((int ********)local_88 != &local_80) {
LAB_41d1feb6:
      operator_delete(pppppppiVar17);
    }
LAB_41d1feba:
    if (local_bc == (int *******)0x0) {
      if (local_8c != (_Impl *)0x0) {
        __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_8c,local_8c);
      }
      if ((int ********)local_a4 != &local_9c) {
        operator_delete(local_a4);
      }
      break;
    }
    status(local_d8,(path *)&local_c0,param_2);
    iVar10 = (int)(char)local_d8[0];
    if (1 < (iVar10 + 1U & 0xff)) {
      if (*(int *)param_2 == 0) {
        if (iVar10 == 2) goto LAB_41d1feea;
        uVar8 = _V2::generic_category();
        *(undefined4 *)param_2 = 0x14;
        *(undefined4 *)(param_2 + 4) = uVar8;
      }
LAB_41d20064:
      if (local_8c != (_Impl *)0x0) {
        __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_8c,local_8c);
      }
      if ((int ********)local_a4 != &local_9c) {
        operator_delete(local_a4);
      }
      goto LAB_41d2007a;
    }
LAB_41d1feea:
    if (local_8c != (_Impl *)0x0) {
      __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_8c,local_8c);
    }
    if ((int ********)local_a4 != &local_9c) {
      operator_delete(local_a4);
    }
  } while (iVar10 == -1);
  do {
    ppppppiVar7 = local_38;
    if (local_34 == local_38) {
      ppppppiVar7 = (int ******)(local_2c[-1] + 0x7e);
    }
    uVar8 = create_directory((path *)(ppppppiVar7 + -7),param_2);
    ppppppiVar7 = local_38;
    if (*(int *)param_2 != 0) goto LAB_41d2007a;
    if (local_38 == local_34) {
      operator_delete(local_38);
      ppppppiVar7 = local_2c + -1;
      ppppppiVar14 = (int ******)local_2c[-1];
      local_30 = ppppppiVar14 + 0x7e;
      local_38 = ppppppiVar14 + 0x77;
      local_34 = ppppppiVar14;
      local_2c = ppppppiVar7;
      if ((_Impl *)ppppppiVar14[0x7d] != (_Impl *)0x0) {
        __cxx11::path::_List::_Impl_deleter::operator()
                  ((_Impl_deleter *)(ppppppiVar14 + 0x7d),(_Impl *)ppppppiVar14[0x7d]);
      }
      ppppppiVar9 = (int ******)ppppppiVar14[0x77];
      if (ppppppiVar9 != ppppppiVar14 + 0x79) goto LAB_41d1ff28;
    }
    else {
      ppppppiVar9 = local_38 + -1;
      ppppppiVar14 = local_38 + -7;
      if ((_Impl *)*ppppppiVar9 != (_Impl *)0x0) {
        this = (_Impl_deleter *)(local_38 + -1);
        local_38 = local_38 + -7;
        __cxx11::path::_List::_Impl_deleter::operator()(this,(_Impl *)*ppppppiVar9);
        ppppppiVar14 = local_38;
      }
      local_38 = ppppppiVar14;
      ppppppiVar9 = (int ******)ppppppiVar7[-7];
      if (ppppppiVar9 != ppppppiVar7 + -5) {
LAB_41d1ff28:
        operator_delete(ppppppiVar9);
      }
    }
  } while (local_38 != local_48);
  uVar6 = uVar8;
LAB_41d2007a:
  if (local_a8 != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_a8,local_a8);
  }
  if ((int ********)local_c0 != local_b8) {
    operator_delete(local_c0);
  }
  ppppppiVar5 = local_2c;
  ppppppiVar15 = local_34;
  ppppppiVar4 = local_38;
  ppppppiVar3 = local_3c;
  ppppppiVar14 = local_40;
  ppppppiVar9 = local_48;
  local_88 = (int *******)local_48;
  local_84 = (int *******)local_44;
  local_80 = (int *******)local_40;
  ppppppiStack_7c = local_3c;
  local_6c = (int *******)local_38;
  local_68 = (int *******)local_34;
  local_64 = (int *******)local_30;
  ppppppiStack_60 = local_2c;
  local_a4 = (int *******)local_48;
  local_a0 = (int *******)local_44;
  local_9c = (int *******)local_40;
  local_98 = local_3c;
  local_d0 = local_38;
  local_cc = local_34;
  ppppppiStack_c8 = local_30;
  local_c4 = local_2c;
  ppppppiVar7 = local_3c;
  while (ppppppiVar7 = ppppppiVar7 + 1, ppppppiVar7 < ppppppiVar5) {
    pppppiVar13 = *ppppppiVar7;
    pppppiVar16 = pppppiVar13 + 2;
    do {
      if ((_Impl *)pppppiVar16[4] != (_Impl *)0x0) {
        __cxx11::path::_List::_Impl_deleter::operator()
                  ((_Impl_deleter *)(pppppiVar16 + 4),(_Impl *)pppppiVar16[4]);
      }
      if (pppppiVar16 != (int *****)pppppiVar16[-2]) {
        operator_delete(pppppiVar16[-2]);
      }
      pppppiVar16 = pppppiVar16 + 7;
    } while (pppppiVar16 != pppppiVar13 + 0x80);
  }
  if (ppppppiVar5 == ppppppiVar3) {
    if (ppppppiVar4 != ppppppiVar9) {
      ppppppiVar7 = ppppppiVar9 + 2;
      do {
        if ((_Impl *)ppppppiVar9[6] != (_Impl *)0x0) {
          __cxx11::path::_List::_Impl_deleter::operator()
                    ((_Impl_deleter *)(ppppppiVar9 + 6),(_Impl *)ppppppiVar9[6]);
        }
        if (ppppppiVar7 != (int ******)ppppppiVar7[-2]) {
          operator_delete(ppppppiVar7[-2]);
        }
        ppppppiVar9 = ppppppiVar9 + 7;
        ppppppiVar7 = ppppppiVar7 + 7;
      } while (ppppppiVar4 != ppppppiVar9);
    }
  }
  else {
    if (ppppppiVar14 != ppppppiVar9) {
      ppppppiVar7 = ppppppiVar9 + 2;
      do {
        if ((_Impl *)ppppppiVar9[6] != (_Impl *)0x0) {
          __cxx11::path::_List::_Impl_deleter::operator()
                    ((_Impl_deleter *)(ppppppiVar9 + 6),(_Impl *)ppppppiVar9[6]);
        }
        if ((int ******)ppppppiVar7[-2] != ppppppiVar7) {
          operator_delete(ppppppiVar7[-2]);
        }
        ppppppiVar9 = ppppppiVar9 + 7;
        ppppppiVar7 = ppppppiVar7 + 7;
      } while (ppppppiVar9 != ppppppiVar14);
    }
    if (ppppppiVar4 != ppppppiVar15) {
      ppppppiVar7 = ppppppiVar15 + 2;
      do {
        if ((_Impl *)ppppppiVar15[6] != (_Impl *)0x0) {
          __cxx11::path::_List::_Impl_deleter::operator()
                    ((_Impl_deleter *)(ppppppiVar15 + 6),(_Impl *)ppppppiVar15[6]);
        }
        if ((int ******)ppppppiVar7[-2] != ppppppiVar7) {
          operator_delete(ppppppiVar7[-2]);
        }
        ppppppiVar15 = ppppppiVar15 + 7;
        ppppppiVar7 = ppppppiVar7 + 7;
      } while (ppppppiVar15 != ppppppiVar4);
    }
  }
  if (local_50 == (int ******)0x0) {
    return uVar6;
  }
  ppppppiVar9 = local_2c + 1;
  for (ppppppiVar7 = local_3c; ppppppiVar7 < ppppppiVar9; ppppppiVar7 = ppppppiVar7 + 1) {
    operator_delete(*ppppppiVar7);
  }
  operator_delete(local_50);
  return uVar6;
}
