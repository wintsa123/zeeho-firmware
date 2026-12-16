// 功能：实现 advance：处理相关业务逻辑；调用 std::filesystem::__cxx11::_Dir::advance、_V2::system_category、__errno_location、readdir、_V2::generic_category，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_41d1aab0，根据条件分支处理。
// 名称：advance
// 地址：0x41d1aa94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::_Dir::advance(bool, std::error_code&) */

undefined4 __thiscall
std::filesystem::__cxx11::_Dir::advance(_Dir *this,bool param_1,error_code *param_2)

{
  char cVar1;
  _Dir **__src;
  _Impl *p_Var2;
  undefined4 uVar3;
  int *piVar4;
  DIR *__dirp;
  dirent *pdVar5;
  _Impl *p_Var6;
  _Dir *p_Var7;
  uint uVar8;
  _Dir *p_Var9;
  int iVar10;
  int iVar11;
  char *__s;
  undefined1 *__src_00;
  undefined1 uVar12;
  _Dir *local_70;
  size_t local_6c;
  char *local_68;
  _Dir **local_64;
  _Dir *local_60;
  _Dir *local_5c [4];
  _Impl *local_4c;
  _Dir *local_48;
  _Dir *local_44;
  _Dir *local_40 [4];
  _Impl *local_30;
  uint local_2c;

  uVar3 = _V2::system_category();
  piVar4 = __errno_location();
LAB_41d1aab0:
  do {
    *(undefined4 *)param_2 = 0;
    __dirp = *(DIR **)this;
    iVar10 = *piVar4;
    *(undefined4 *)(param_2 + 4) = uVar3;
    *piVar4 = 0;
    pdVar5 = readdir(__dirp);
    iVar11 = *piVar4;
    *piVar4 = iVar10;
    if (pdVar5 == (dirent *)0x0) {
      if (iVar11 != 0) {
        if (iVar11 != 0xd) {
          param_1 = false;
        }
        if (param_1 == false) {
          uVar3 = _V2::generic_category();
          *(int *)param_2 = iVar11;
          *(undefined4 *)(param_2 + 4) = uVar3;
          return 0;
        }
      }
      local_44 = *(_Dir **)param_2;
      if (local_44 != (_Dir *)0x0) {
        return 0;
      }
      local_40[0] = (_Dir *)((uint)local_40[0] & 0xffffff00);
      local_48 = (_Dir *)local_40;
      local_2c = (uint)local_44;
      path::_List::_List((_List *)&local_30);
      p_Var9 = *(_Dir **)(this + 0x20);
      local_2c = local_2c & 0xffffff00;
      if (local_48 == (_Dir *)local_40) {
        if (local_44 != (_Dir *)0x0) {
          if (local_44 == (_Dir *)0x1) {
            *p_Var9 = local_40[0]._0_1_;
            p_Var9 = *(_Dir **)(this + 0x20);
          }
          else {
            memcpy(p_Var9,(_Dir *)local_40,(size_t)local_44);
            p_Var9 = *(_Dir **)(this + 0x20);
          }
        }
        *(_Dir **)(this + 0x24) = local_44;
        p_Var9[(int)local_44] = (_Dir)0x0;
      }
      else {
        *(_Dir **)(this + 0x20) = local_48;
        *(_Dir **)(this + 0x24) = local_44;
        if (p_Var9 == this + 0x28) {
          *(_Dir **)(this + 0x28) = local_40[0];
        }
        else {
          uVar8 = *(uint *)(this + 0x28);
          *(_Dir **)(this + 0x28) = local_40[0];
          if (p_Var9 != (_Dir *)0x0) {
            local_48 = p_Var9;
            local_40[0] = (_Dir *)uVar8;
            goto LAB_41d1acd4;
          }
        }
        local_48 = (_Dir *)local_40;
      }
LAB_41d1acd4:
      local_44 = (_Dir *)0x0;
      *local_48 = (_Dir)0x0;
      p_Var2 = local_30;
      p_Var6 = *(_Impl **)(this + 0x38);
      local_30 = (_Impl *)0x0;
      *(_Impl **)(this + 0x38) = p_Var2;
      if (p_Var6 != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 0x38),p_Var6);
      }
      local_44 = (_Dir *)0x0;
      *local_48 = (_Dir)0x0;
      path::_M_split_cmpts((path *)&local_48);
      this[0x3c] = local_2c._0_1_;
      if (local_30 != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_30,local_30);
      }
      if (local_48 != (_Dir *)local_40) {
        operator_delete(local_48);
      }
      return 0;
    }
    __s = pdVar5->d_name;
    if (pdVar5->d_name[0] == '.') {
      if (pdVar5->d_name[1] == '\0') goto LAB_41d1aab0;
      cVar1 = pdVar5->d_name[0];
    }
    else {
      cVar1 = pdVar5->d_name[0];
    }
    if (((cVar1 != '.') || (pdVar5->d_name[1] != '.')) || (pdVar5->d_name[2] != '\0')) break;
  } while( true );
  p_Var9 = *(_Dir **)(this + 8);
  __src_00 = *(undefined1 **)(this + 4);
  local_64 = local_5c;
  if (__src_00 == (undefined1 *)0x0 && p_Var9 != (_Dir *)0x0) goto LAB_41d1adda;
  local_48 = p_Var9;
  if (p_Var9 < (_Dir *)0x10) {
    if (p_Var9 == (_Dir *)0x1) {
      local_5c[0] = (_Dir *)CONCAT31(local_5c[0]._1_3_,*__src_00);
    }
    else if (p_Var9 != (_Dir *)0x0) goto LAB_41d1ad3a;
  }
  else {
    local_64 = (_Dir **)std::__cxx11::string::_M_create((string *)&local_64,(uint *)&local_48,0);
    local_5c[0] = local_48;
LAB_41d1ad3a:
    memcpy(local_64,__src_00,(size_t)p_Var9);
  }
  local_60 = local_48;
  *(_Dir *)((int)local_64 + (int)local_48) = (_Dir)0x0;
  path::_List::_List((_List *)&local_4c,(_List *)(this + 0x1c));
  local_6c = strlen(__s);
  local_68 = __s;
  path::_M_append((string *)&local_64,local_6c,__s);
  p_Var9 = local_60;
  __src = local_64;
  uVar12 = 0;
  if (pdVar5->d_type - 1 < 0xc) {
    uVar12 = (&DAT_41d41684)[pdVar5->d_type];
  }
  local_48 = (_Dir *)local_40;
  if (local_64 == (_Dir **)0x0 && local_60 != (_Dir *)0x0) {
LAB_41d1adda:
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_70 = local_60;
  if (local_60 < (_Dir *)0x10) {
    if (local_60 == (_Dir *)0x1) {
      local_40[0] = (_Dir *)CONCAT31(local_40[0]._1_3_,*(undefined1 *)local_64);
    }
    else if (local_60 != (_Dir *)0x0) goto LAB_41d1ad7e;
  }
  else {
    local_48 = (_Dir *)std::__cxx11::string::_M_create((string *)&local_48,(uint *)&local_70,0);
    local_40[0] = local_70;
LAB_41d1ad7e:
    memcpy(local_48,__src,(size_t)p_Var9);
  }
  local_48[(int)local_70] = (_Dir)0x0;
  local_44 = local_70;
  path::_List::_List((_List *)&local_30,(_List *)&local_4c);
  p_Var9 = *(_Dir **)(this + 0x20);
  local_2c = CONCAT31(local_2c._1_3_,uVar12);
  if (local_48 == (_Dir *)local_40) {
    if (local_44 != (_Dir *)0x0) {
      if (local_44 == (_Dir *)0x1) {
        *p_Var9 = local_40[0]._0_1_;
        p_Var9 = *(_Dir **)(this + 0x20);
      }
      else {
        memcpy(p_Var9,(_Dir *)local_40,(size_t)local_44);
        p_Var9 = *(_Dir **)(this + 0x20);
      }
    }
    *(_Dir **)(this + 0x24) = local_44;
    p_Var9[(int)local_44] = (_Dir)0x0;
  }
  else {
    *(_Dir **)(this + 0x20) = local_48;
    *(_Dir **)(this + 0x24) = local_44;
    if (p_Var9 == this + 0x28) {
      *(_Dir **)(this + 0x28) = local_40[0];
    }
    else {
      p_Var7 = *(_Dir **)(this + 0x28);
      *(_Dir **)(this + 0x28) = local_40[0];
      if (p_Var9 != (_Dir *)0x0) {
        local_48 = p_Var9;
        local_40[0] = p_Var7;
        goto LAB_41d1abda;
      }
    }
    local_48 = (_Dir *)local_40;
  }
LAB_41d1abda:
  local_44 = (_Dir *)0x0;
  *local_48 = (_Dir)0x0;
  p_Var2 = local_30;
  p_Var6 = *(_Impl **)(this + 0x38);
  local_30 = (_Impl *)0x0;
  *(_Impl **)(this + 0x38) = p_Var2;
  if (p_Var6 != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 0x38),p_Var6);
  }
  local_44 = (_Dir *)0x0;
  *local_48 = (_Dir)0x0;
  path::_M_split_cmpts((path *)&local_48);
  this[0x3c] = local_2c._0_1_;
  if (local_30 != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_30,local_30);
  }
  if (local_48 != (_Dir *)local_40) {
    operator_delete(local_48);
  }
  if (local_4c != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_4c,local_4c);
  }
  if (local_64 != local_5c) {
    operator_delete(local_64);
  }
  return 1;
}
