// 功能：实现 increment：处理相关业务逻辑；调用 block、std::filesystem::recursive_directory_iterator::increment、_V2::generic_category、symlink_status、status，操作全局量 LAB_41d2ce30、LAB_41d2d246，根据条件分支处理，包含循环遍历。
// 名称：increment
// 地址：0x41d2cde4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2d5bc) */
/* WARNING: Removing unreachable block (ram,0x41d2d4a4) */
/* WARNING: Removing unreachable block (ram,0x41d2d282) */
/* WARNING: Removing unreachable block (ram,0x41d2d418) */
/* WARNING: Removing unreachable block (ram,0x41d2d5a8) */
/* WARNING: Removing unreachable block (ram,0x41d2d56e) */
/* WARNING: Removing unreachable block (ram,0x41d2d438) */
/* WARNING: Removing unreachable block (ram,0x41d2d424) */
/* WARNING: Removing unreachable block (ram,0x41d2d28e) */
/* WARNING: Removing unreachable block (ram,0x41d2d5b4) */
/* WARNING: Removing unreachable block (ram,0x41d2d5c8) */
/* WARNING: Removing unreachable block (ram,0x41d2d430) */
/* WARNING: Removing unreachable block (ram,0x41d2d26a) */
/* WARNING: Removing unreachable block (ram,0x41d2d49c) */
/* WARNING: Removing unreachable block (ram,0x41d2d276) */
/* std::filesystem::recursive_directory_iterator::increment(std::error_code&) */

recursive_directory_iterator * __thiscall
std::filesystem::recursive_directory_iterator::increment
          (recursive_directory_iterator *this,error_code *param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int *piVar5;
  DIR *pDVar6;
  dirent *pdVar7;
  deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>> *this_00;
  allocator *paVar8;
  _Impl *p_Var9;
  uint uVar10;
  string sVar11;
  int iVar12;
  char *__s;
  _Impl *p_Var13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  _List _Var19;
  int iVar20;
  filesystem local_58 [8];
  int local_50;
  _Impl *local_4c;
  size_t local_48;
  char *local_44;
  DIR *local_40;
  _Impl *local_3c;
  _Impl *local_38;
  _Impl *local_34;
  _Impl *local_30;
  undefined1 local_2c;

  iVar12 = *(int *)this;
  if (iVar12 == 0) {
    uVar4 = _V2::generic_category();
    *(undefined4 *)param_1 = 0x16;
    *(undefined4 *)(param_1 + 4) = uVar4;
    return this;
  }
  iVar16 = *(int *)(iVar12 + 0x18);
  iVar17 = *(int *)(iVar12 + 0x1c);
  bVar1 = *(byte *)(iVar12 + 0x28);
  iVar20 = *(int *)(iVar12 + 0x24);
  uVar10 = (bVar1 & 3) >> 1;
  cVar2 = *(char *)(iVar12 + 0x29);
  iVar18 = iVar16;
  if (iVar17 == iVar16) {
    iVar18 = *(int *)(iVar20 + -4);
  }
  *(undefined1 *)(iVar12 + 0x29) = 1;
  if (iVar17 == iVar16) {
    iVar18 = iVar18 + 0x1f8;
  }
  if (cVar2 == '\0') goto LAB_41d2ce30;
  sVar11 = *(string *)(iVar18 + -4);
  if (*(string *)(iVar18 + -4) == (string)0x0) {
    symlink_status((filesystem *)&local_40,(path *)(iVar18 + -0xc),param_1);
    sVar11 = local_40._0_1_;
    if (*(int *)param_1 == 0) goto LAB_41d2d246;
  }
  else {
LAB_41d2d246:
    if (sVar11 != (string)0x2) {
      if (sVar11 == (string)0x3) {
        uVar15 = bVar1 & 1;
      }
      else {
        uVar15 = 0;
      }
      if ((uVar15 == 0) ||
         (status(local_58,(path *)(iVar18 + -0xc),param_1), local_58[0] != (filesystem)0x2))
      goto LAB_41d2d25e;
    }
    _Dir_base::_Dir_base((_Dir_base *)&local_40,*(char **)(iVar18 + -0xc),SUB41(uVar10,0),param_1);
    local_3c = (_Impl *)(std::string::_Rep::_S_empty_rep_storage + 0xc);
    path::_List::_List((_List *)&local_38);
    local_34 = (_Impl *)(std::string::_Rep::_S_empty_rep_storage + 0xc);
    path::_List::_List((_List *)&local_30);
    local_2c = 0;
    if ((*(int *)param_1 != 0) ||
       (path::operator=((path *)&local_3c,(path *)(iVar18 + -0xc)), *(int *)param_1 != 0)) {
      piVar5 = *(int **)(this + 4);
      *(undefined4 *)this = 0;
      *(undefined4 *)(this + 4) = 0;
      if (piVar5 != (int *)0x0) {
        piVar14 = piVar5 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar14);
          iVar12 = *piVar14;
          bVar3 = (bool)hasExclusiveAccess(piVar14);
        } while (!bVar3);
        *piVar14 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 == 1) {
          (**(code **)(*piVar5 + 8))();
          piVar14 = piVar5 + 2;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar14);
            iVar12 = *piVar14;
            bVar3 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar3);
          *piVar14 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 == 1) {
            (**(code **)(*piVar5 + 0xc))();
          }
        }
      }
      if (local_30 != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_30,local_30);
      }
      if ((allocator *)(local_34 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        p_Var13 = local_34 + -4;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(p_Var13);
          iVar12 = *(int *)p_Var13;
          bVar3 = (bool)hasExclusiveAccess(p_Var13);
        } while (!bVar3);
        *(int *)p_Var13 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_34 + -0xc));
        }
      }
      if (local_38 != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_38,local_38);
      }
      if ((allocator *)(local_3c + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        p_Var13 = local_3c + -4;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(p_Var13);
          iVar12 = *(int *)p_Var13;
          bVar3 = (bool)hasExclusiveAccess(p_Var13);
        } while (!bVar3);
        *(int *)p_Var13 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c + -0xc));
        }
      }
      if (local_40 != (DIR *)0x0) {
        closedir(local_40);
      }
      return this;
    }
    if (local_40 != (DIR *)0x0) {
      deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>>::
      emplace_back<std::filesystem::_Dir>
                (*(deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>> **)this,
                 (_Dir *)&local_40);
    }
    if (local_30 != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_30,local_30);
    }
    if ((allocator *)(local_34 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      p_Var13 = local_34 + -4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(p_Var13);
        iVar12 = *(int *)p_Var13;
        bVar3 = (bool)hasExclusiveAccess(p_Var13);
      } while (!bVar3);
      *(int *)p_Var13 = iVar12 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar12 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_34 + -0xc));
      }
    }
    if (local_38 != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_38,local_38);
    }
    if ((allocator *)(local_3c + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      p_Var13 = local_3c + -4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(p_Var13);
        iVar12 = *(int *)p_Var13;
        bVar3 = (bool)hasExclusiveAccess(p_Var13);
      } while (!bVar3);
      *(int *)p_Var13 = iVar12 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar12 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c + -0xc));
      }
    }
    if (local_40 != (DIR *)0x0) {
      closedir(local_40);
    }
  }
LAB_41d2d25e:
  iVar12 = *(int *)this;
  iVar16 = *(int *)(iVar12 + 0x18);
  iVar17 = *(int *)(iVar12 + 0x1c);
  iVar20 = *(int *)(iVar12 + 0x24);
LAB_41d2ce30:
  uVar4 = _V2::system_category();
  piVar5 = __errno_location();
  do {
    if (iVar16 == iVar17) {
      iVar16 = *(int *)(iVar20 + -4) + 0x1f8;
    }
    while( true ) {
      *(undefined4 *)param_1 = 0;
      pDVar6 = *(DIR **)(iVar16 + -0x18);
      iVar18 = *piVar5;
      *(undefined4 *)(param_1 + 4) = uVar4;
      *piVar5 = 0;
      pdVar7 = readdir(pDVar6);
      iVar12 = *piVar5;
      *piVar5 = iVar18;
      if (pdVar7 == (dirent *)0x0) break;
      __s = pdVar7->d_name;
      if (((pdVar7->d_name[0] != '.') || (pdVar7->d_name[1] != '\0')) &&
         ((pdVar7->d_name[0] != '.' || ((pdVar7->d_name[1] != '.' || (pdVar7->d_name[2] != '\0')))))
         ) {
        std::string::string((string *)&local_50,(string *)(iVar16 + -0x14));
        path::_List::_List((_List *)&local_4c,(_List *)(iVar16 + -0x10));
        local_48 = strlen(__s);
        local_44 = __s;
        path::_M_append((string *)&local_50,local_48,__s);
        if (pdVar7->d_type - 1 < 0xc) {
          _Var19 = *(_List *)(&DAT_41d41d20 + pdVar7->d_type);
        }
        else {
          _Var19 = (_List)0x0;
        }
        std::string::string((string *)&local_40,(string *)&local_50);
        path::_List::_List((_List *)&local_3c,(_List *)&local_4c);
        local_38 = (_Impl *)CONCAT31(local_38._1_3_,_Var19);
        if ((string *)(iVar16 + -0xc) != (string *)&local_40) {
          std::string::swap((string *)(iVar16 + -0xc),(string *)&local_40);
          p_Var13 = local_3c;
          local_3c = (_Impl *)0x0;
          p_Var9 = *(_Impl **)(iVar16 + -8);
          *(_Impl **)(iVar16 + -8) = p_Var13;
          if (p_Var9 != (_Impl *)0x0) {
            path::_List::_Impl_deleter::operator()((_Impl_deleter *)(iVar16 + -8),p_Var9);
          }
          DataMemoryBarrier(0x1b);
          if (*(int *)(local_40 + -4) < 1) {
            if (local_40 != (DIR *)(std::string::_Rep::_S_empty_rep_storage + 0xc)) {
              *(undefined4 *)(local_40 + -4) = 0;
              *(undefined4 *)(local_40 + -0xc) = 0;
              *local_40 = (DIR)0x0;
            }
          }
          else {
            if ((allocator *)(local_40 + -0xc) !=
                (allocator *)std::string::_Rep::_S_empty_rep_storage) {
              pDVar6 = local_40 + -4;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(pDVar6);
                iVar12 = *(int *)pDVar6;
                bVar3 = (bool)hasExclusiveAccess(pDVar6);
              } while (!bVar3);
              *(int *)pDVar6 = iVar12 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar12 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_40 + -0xc));
              }
            }
            local_40 = (DIR *)(std::string::_Rep::_S_empty_rep_storage + 0xc);
          }
          path::_M_split_cmpts((path *)&local_40);
          _Var19 = local_38._0_1_;
        }
        *(_List *)(iVar16 + -4) = _Var19;
        if (local_3c != (_Impl *)0x0) {
          path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_3c,local_3c);
        }
        if ((allocator *)(local_40 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage)
        {
          pDVar6 = local_40 + -4;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(pDVar6);
            iVar12 = *(int *)pDVar6;
            bVar3 = (bool)hasExclusiveAccess(pDVar6);
          } while (!bVar3);
          *(int *)pDVar6 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_40 + -0xc));
          }
        }
        if (local_4c != (_Impl *)0x0) {
          path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_4c,local_4c);
        }
        if ((allocator *)(local_50 + -0xc) == (allocator *)std::string::_Rep::_S_empty_rep_storage)
        {
          return this;
        }
        piVar5 = (int *)(local_50 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar12 = *piVar5;
          bVar3 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar3);
        *piVar5 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_50 + -0xc));
          return this;
        }
        return this;
      }
    }
    if (iVar12 != 0) {
      if (iVar12 == 0xd) {
        uVar15 = uVar10;
      }
      else {
        uVar15 = 0;
      }
      if (uVar15 == 0) {
        uVar4 = _V2::generic_category();
        *(int *)param_1 = iVar12;
        *(undefined4 *)(param_1 + 4) = uVar4;
        return this;
      }
    }
    p_Var13 = *(_Impl **)param_1;
    if (p_Var13 != (_Impl *)0x0) {
      return this;
    }
    local_40 = (DIR *)(std::string::_Rep::_S_empty_rep_storage + 0xc);
    local_38 = p_Var13;
    path::_List::_List((_List *)&local_3c);
    local_38 = (_Impl *)((uint)local_38 & 0xffffff00);
    _Var19 = (_List)0x0;
    if ((string *)(iVar16 + -0xc) != (string *)&local_40) {
      std::string::swap((string *)(iVar16 + -0xc),(string *)&local_40);
      p_Var9 = *(_Impl **)(iVar16 + -8);
      *(_Impl **)(iVar16 + -8) = local_3c;
      local_3c = p_Var13;
      if (p_Var9 != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)(iVar16 + -8),p_Var9);
      }
      DataMemoryBarrier(0x1b);
      if (*(int *)(local_40 + -4) < 1) {
        if (local_40 != (DIR *)(std::string::_Rep::_S_empty_rep_storage + 0xc)) {
          *(undefined4 *)(local_40 + -4) = 0;
          *(undefined4 *)(local_40 + -0xc) = 0;
          *local_40 = (DIR)0x0;
        }
      }
      else {
        if ((allocator *)(local_40 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage)
        {
          pDVar6 = local_40 + -4;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(pDVar6);
            iVar12 = *(int *)pDVar6;
            bVar3 = (bool)hasExclusiveAccess(pDVar6);
          } while (!bVar3);
          *(int *)pDVar6 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_40 + -0xc));
          }
        }
        local_40 = (DIR *)(std::string::_Rep::_S_empty_rep_storage + 0xc);
      }
      path::_M_split_cmpts((path *)&local_40);
      _Var19 = local_38._0_1_;
    }
    *(_List *)(iVar16 + -4) = _Var19;
    if (local_3c != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_3c,local_3c);
    }
    if ((allocator *)(local_40 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      pDVar6 = local_40 + -4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pDVar6);
        iVar12 = *(int *)pDVar6;
        bVar3 = (bool)hasExclusiveAccess(pDVar6);
      } while (!bVar3);
      *(int *)pDVar6 = iVar12 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar12 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_40 + -0xc));
      }
    }
    if (*(int *)param_1 != 0) {
      return this;
    }
    this_00 = *(deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>> **)this;
    iVar12 = *(int *)(this_00 + 0x18);
    if (iVar12 == *(int *)(this_00 + 0x1c)) {
      deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>>::_M_pop_back_aux(this_00);
      iVar12 = *(int *)this;
      iVar16 = *(int *)(iVar12 + 0x18);
      if (iVar16 == *(int *)(iVar12 + 8)) {
LAB_41d2d0c8:
        piVar5 = *(int **)(this + 4);
        *(undefined4 *)this = 0;
        *(undefined4 *)(this + 4) = 0;
        if (piVar5 == (int *)0x0) {
          return this;
        }
        piVar14 = piVar5 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar14);
          iVar12 = *piVar14;
          bVar3 = (bool)hasExclusiveAccess(piVar14);
        } while (!bVar3);
        *piVar14 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 != 1) {
          return this;
        }
        (**(code **)(*piVar5 + 8))(piVar5);
        piVar14 = piVar5 + 2;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar14);
          iVar12 = *piVar14;
          bVar3 = (bool)hasExclusiveAccess(piVar14);
        } while (!bVar3);
        *piVar14 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 == 1) {
          (**(code **)(*piVar5 + 0xc))(piVar5);
          return this;
        }
        return this;
      }
    }
    else {
      p_Var13 = *(_Impl **)(iVar12 + -8);
      *(int *)(this_00 + 0x18) = iVar12 + -0x18;
      if (p_Var13 != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)(iVar12 + -8),p_Var13);
      }
      paVar8 = (allocator *)(*(int *)(iVar12 + -0xc) + -0xc);
      if (paVar8 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar14 = (int *)(*(int *)(iVar12 + -0xc) + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar14);
          iVar18 = *piVar14;
          bVar3 = (bool)hasExclusiveAccess(piVar14);
        } while (!bVar3);
        *piVar14 = iVar18 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar18 < 1) {
          std::string::_Rep::_M_destroy(paVar8);
        }
      }
      if (*(_Impl **)(iVar12 + -0x10) != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()
                  ((_Impl_deleter *)(iVar12 + -0x10),*(_Impl **)(iVar12 + -0x10));
      }
      paVar8 = (allocator *)(*(int *)(iVar12 + -0x14) + -0xc);
      if (paVar8 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar14 = (int *)(*(int *)(iVar12 + -0x14) + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar14);
          iVar18 = *piVar14;
          bVar3 = (bool)hasExclusiveAccess(piVar14);
        } while (!bVar3);
        *piVar14 = iVar18 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar18 < 1) {
          std::string::_Rep::_M_destroy(paVar8);
        }
      }
      if (*(DIR **)(iVar12 + -0x18) != (DIR *)0x0) {
        closedir(*(DIR **)(iVar12 + -0x18));
      }
      iVar12 = *(int *)this;
      iVar16 = *(int *)(iVar12 + 0x18);
      if (iVar16 == *(int *)(iVar12 + 8)) goto LAB_41d2d0c8;
    }
    iVar17 = *(int *)(iVar12 + 0x1c);
    iVar20 = *(int *)(iVar12 + 0x24);
  } while( true );
}
