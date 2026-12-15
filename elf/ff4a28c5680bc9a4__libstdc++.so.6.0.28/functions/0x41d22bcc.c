// 功能：实现 weakly_canonical：处理相关业务逻辑；调用 std::filesystem::weakly_canonical、__cxx11::path::_List::_List、status、__cxx11::path::_List::begin、__cxx11::path::_List::end，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_41d22c44，根据条件分支处理。
// 名称：weakly_canonical
// 地址：0x41d22bcc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::weakly_canonical(std::filesystem::__cxx11::path const&) */

filesystem * __thiscall std::filesystem::weakly_canonical(filesystem *this,path *param_1)

{
  uint *__n;
  _Impl *p_Var1;
  uint **ppuVar2;
  _Impl *p_Var3;
  path *ppVar4;
  uint uVar5;
  uint *puVar6;
  path *ppVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  path *local_c8;
  path *local_b4;
  filesystem local_a8 [8];
  filesystem local_a0 [8];
  uint *local_98;
  uint *local_94;
  uint local_90 [4];
  _Impl *local_80;
  uint **local_7c;
  uint *local_78;
  uint *local_74 [4];
  _Impl *local_64;
  uint **local_60;
  uint *local_5c;
  uint *local_58 [4];
  _Impl *local_48;
  uint *local_44;
  uint *local_40;
  uint local_3c [4];
  _Impl *local_2c [2];

  local_94 = (uint *)0x0;
  local_90[0] = local_90[0] & 0xffffff00;
  local_98 = local_90;
  __cxx11::path::_List::_List((_List *)&local_80);
  status(local_a8,param_1);
  if ((byte)((char)local_a8[0] + 1U) < 2) {
    ppVar7 = (path *)0x0;
    local_78 = (uint *)0x0;
    local_74[0] = (uint *)((uint)local_74[0] & 0xffffff00);
    local_7c = local_74;
    __cxx11::path::_List::_List((_List *)&local_64);
    uVar5 = *(uint *)(param_1 + 0x18) & 3;
    if ((*(uint *)(param_1 + 0x18) & 3) == 0) {
      ppVar7 = (path *)__cxx11::path::_List::begin((_List *)(param_1 + 0x18));
      uVar5 = *(uint *)(param_1 + 0x18) & 3;
      if ((*(uint *)(param_1 + 0x18) & 3) == 0) {
        local_c8 = (path *)__cxx11::path::_List::end((_List *)(param_1 + 0x18));
        bVar9 = false;
        uVar5 = *(uint *)(param_1 + 0x18) & 3;
        bVar8 = false;
      }
      else {
        bVar8 = false;
        bVar9 = true;
        local_c8 = (path *)0x0;
      }
    }
    else {
      bVar9 = true;
      local_c8 = (path *)0x0;
      bVar8 = *(int *)(param_1 + 4) == 0;
    }
LAB_41d22c44:
    __n = local_94;
    puVar6 = local_98;
    if (uVar5 == 0) {
      if (ppVar7 == local_c8) goto LAB_41d22d26;
      local_b4 = ppVar7;
    }
    else {
      if (bVar8 == bVar9) goto LAB_41d22d26;
      local_b4 = param_1;
    }
    local_60 = local_58;
    if (local_98 == (uint *)0x0 && local_94 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_44 = local_94;
    if (local_94 < (uint *)0x10) {
      if (local_94 == (uint *)0x1) {
        local_58[0] = (uint *)CONCAT31(local_58[0]._1_3_,(char)*local_98);
      }
      else if (local_94 != (uint *)0x0) goto LAB_41d22e24;
    }
    else {
      local_60 = (uint **)std::__cxx11::string::_M_create((string *)&local_60,(uint *)&local_44,0);
      local_58[0] = local_44;
LAB_41d22e24:
      memcpy(local_60,puVar6,(size_t)__n);
    }
    *(undefined1 *)((int)local_60 + (int)local_44) = 0;
    local_5c = local_44;
    __cxx11::path::_List::_List((_List *)&local_48,(_List *)&local_80);
    __cxx11::path::operator/=((path *)&local_60,local_b4);
    puVar6 = local_74[0];
    ppuVar2 = local_7c;
    if (local_60 == local_58) {
      puVar6 = local_5c;
      if (local_5c != (uint *)0x0) {
        if (local_5c == (uint *)0x1) {
          *(undefined1 *)local_7c = local_58[0]._0_1_;
          puVar6 = local_5c;
        }
        else {
          memcpy(local_7c,local_58,(size_t)local_5c);
          puVar6 = local_5c;
        }
      }
      *(undefined1 *)((int)local_7c + (int)puVar6) = 0;
      local_78 = puVar6;
    }
    else {
      bVar10 = local_7c == local_74;
      local_7c = local_60;
      local_78 = local_5c;
      if ((bVar10) || (local_74[0] = local_58[0], ppuVar2 == (uint **)0x0)) {
        local_74[0] = local_58[0];
        local_60 = local_58;
      }
      else {
        local_60 = ppuVar2;
        local_58[0] = puVar6;
      }
    }
    p_Var3 = local_48;
    p_Var1 = local_64;
    local_5c = (uint *)0x0;
    *(undefined1 *)local_60 = 0;
    local_48 = (_Impl *)0x0;
    local_64 = p_Var3;
    if (p_Var1 != (_Impl *)0x0) {
      __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_64,p_Var1);
    }
    local_5c = (uint *)0x0;
    *(undefined1 *)local_60 = 0;
    __cxx11::path::_M_split_cmpts((path *)&local_60);
    if (local_48 != (_Impl *)0x0) {
      __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_48,local_48);
    }
    if (local_60 != local_58) {
      operator_delete(local_60);
    }
    status(local_a0,(path *)&local_7c);
    if ((byte)((char)local_a0[0] + 1U) < 2) goto LAB_41d22d26;
    std::__cxx11::string::swap((string *)&local_98,(string *)&local_7c);
    p_Var1 = local_64;
    local_64 = local_80;
    bVar10 = (*(uint *)(param_1 + 0x18) & 3) == 0;
    if (bVar10) {
      ppVar7 = ppVar7 + 0x20;
    }
    local_80 = p_Var1;
    uVar5 = *(uint *)(param_1 + 0x18) & 3;
    if (!bVar10) {
      bVar8 = true;
    }
    goto LAB_41d22c44;
  }
  canonical(this,param_1);
LAB_41d22db0:
  if (local_80 != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_80,local_80);
  }
  if (local_98 != local_90) {
    operator_delete(local_98);
  }
  return this;
LAB_41d22d26:
  if (local_94 != (uint *)0x0) {
    canonical((filesystem *)&local_44,(path *)&local_98);
    uVar5 = local_90[0];
    puVar6 = local_98;
    if (local_44 == local_3c) {
      puVar6 = local_40;
      if (local_40 != (uint *)0x0) {
        if (local_40 == (uint *)0x1) {
          *(undefined1 *)local_98 = (undefined1)local_3c[0];
          puVar6 = local_40;
        }
        else {
          memcpy(local_98,local_3c,(size_t)local_40);
          puVar6 = local_40;
        }
      }
      *(undefined1 *)((int)local_98 + (int)puVar6) = 0;
      local_94 = puVar6;
    }
    else {
      bVar10 = local_98 == local_90;
      local_98 = local_44;
      local_94 = local_40;
      if ((bVar10) || (local_90[0] = local_3c[0], puVar6 == (uint *)0x0)) {
        local_90[0] = local_3c[0];
        local_44 = local_3c;
      }
      else {
        local_44 = puVar6;
        local_3c[0] = uVar5;
      }
    }
    p_Var1 = local_80;
    local_40 = (uint *)0x0;
    *(undefined1 *)local_44 = 0;
    local_80 = local_2c[0];
    local_2c[0] = (_Impl *)0x0;
    if (p_Var1 != (_Impl *)0x0) {
      __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_80,p_Var1);
    }
    local_40 = (uint *)0x0;
    *(undefined1 *)local_44 = 0;
    __cxx11::path::_M_split_cmpts((path *)&local_44);
    if (local_2c[0] != (_Impl *)0x0) {
      __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
    }
    if (local_44 != local_3c) {
      operator_delete(local_44);
    }
  }
  do {
    if ((*(uint *)(param_1 + 0x18) & 3) == 0) {
      if (ppVar7 == local_c8) break;
      ppVar4 = ppVar7;
      ppVar7 = ppVar7 + 0x20;
    }
    else {
      if (bVar8 == bVar9) break;
      bVar8 = true;
      ppVar4 = param_1;
    }
    __cxx11::path::operator/=((path *)&local_98,ppVar4);
  } while( true );
  __cxx11::path::lexically_normal();
  if (local_64 != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_64,local_64);
  }
  if (local_7c != local_74) {
    operator_delete(local_7c);
  }
  goto LAB_41d22db0;
}
