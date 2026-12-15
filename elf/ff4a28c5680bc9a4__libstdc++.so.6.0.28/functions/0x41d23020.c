// 功能：实现 weakly_canonical：处理相关业务逻辑；调用 std::filesystem::weakly_canonical、__cxx11::path::_List::_List、status、__cxx11::path::_M_split_cmpts、canonical，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_41d23098，根据条件分支处理。
// 名称：weakly_canonical
// 地址：0x41d23020
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::weakly_canonical(std::filesystem::__cxx11::path const&, std::error_code&) */

filesystem * __thiscall
std::filesystem::weakly_canonical(filesystem *this,path *param_1,error_code *param_2)

{
  bool bVar1;
  uint *__n;
  _Impl *p_Var2;
  uint **ppuVar3;
  _Impl *p_Var4;
  undefined4 uVar5;
  path *ppVar6;
  uint uVar7;
  uint *puVar8;
  size_t sVar9;
  path *ppVar10;
  bool bVar11;
  bool bVar12;
  uint *local_e8;
  path *local_d8;
  path *local_cc;
  filesystem local_bc [8];
  uint *local_b4;
  uint *local_b0;
  uint local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  _Impl *local_9c;
  uint **local_98;
  uint *local_94;
  uint *local_90 [4];
  _Impl *local_80;
  uint **local_7c;
  uint *local_78;
  uint *local_74 [4];
  _Impl *local_64;
  uint *local_60;
  uint *local_5c;
  uint local_58 [4];
  _Impl *local_48;
  uint *local_44;
  size_t local_40;
  uint local_3c [4];
  _Impl *local_2c [2];

  local_ac = local_ac & 0xffffff00;
  local_b0 = (uint *)0x0;
  local_b4 = &local_ac;
  __cxx11::path::_List::_List((_List *)&local_9c);
  status(local_bc,param_1,param_2);
  if (local_bc[0] == (filesystem)0x0) {
    *(filesystem **)this = this + 8;
    if (local_b4 == &local_ac) {
      *(uint *)(this + 8) = local_ac;
      *(undefined4 *)(this + 0xc) = uStack_a8;
      *(undefined4 *)(this + 0x10) = uStack_a4;
      *(undefined4 *)(this + 0x14) = uStack_a0;
    }
    else {
      *(uint **)this = local_b4;
      *(uint *)(this + 8) = local_ac;
    }
    *(uint **)(this + 4) = local_b0;
    *(_Impl **)(this + 0x18) = local_9c;
    local_b0 = (uint *)0x0;
    local_ac = local_ac & 0xffffff00;
    local_9c = (_Impl *)0x0;
    local_b4 = &local_ac;
    __cxx11::path::_M_split_cmpts((path *)&local_b4);
    goto LAB_41d23098;
  }
  if (local_bc[0] != (filesystem)0xff) {
    canonical(this,param_1,param_2);
    goto LAB_41d23098;
  }
  uVar5 = _V2::system_category();
  *(undefined4 *)param_2 = 0;
  local_94 = (uint *)0x0;
  local_90[0] = (uint *)((uint)local_90[0] & 0xffffff00);
  *(undefined4 *)(param_2 + 4) = uVar5;
  local_98 = local_90;
  __cxx11::path::_List::_List((_List *)&local_80);
  uVar7 = *(uint *)(param_1 + 0x18) & 3;
  if ((*(uint *)(param_1 + 0x18) & 3) == 0) {
    ppVar10 = (path *)__cxx11::path::_List::begin((_List *)(param_1 + 0x18));
    uVar7 = *(uint *)(param_1 + 0x18) & 3;
    if ((*(uint *)(param_1 + 0x18) & 3) == 0) {
      local_d8 = (path *)__cxx11::path::_List::end((_List *)(param_1 + 0x18));
      bVar1 = false;
      uVar7 = *(uint *)(param_1 + 0x18) & 3;
      bVar12 = false;
    }
    else {
      bVar12 = false;
      bVar1 = true;
      local_d8 = (path *)0x0;
    }
  }
  else {
    ppVar10 = (path *)0x0;
    local_d8 = (path *)0x0;
    bVar1 = true;
    bVar12 = *(int *)(param_1 + 4) == 0;
  }
LAB_41d23100:
  if (uVar7 == 0) goto LAB_41d23208;
LAB_41d23106:
  if (bVar12 != bVar1) {
    local_cc = param_1;
    do {
      __n = local_b0;
      puVar8 = local_b4;
      local_7c = local_74;
      if (local_b4 == (uint *)0x0 && local_b0 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        __throw_logic_error("basic_string::_M_construct null not valid");
      }
      local_44 = local_b0;
      if (local_b0 < (uint *)0x10) {
        if (local_b0 == (uint *)0x1) {
          local_74[0] = (uint *)CONCAT31(local_74[0]._1_3_,(char)*local_b4);
        }
        else if (local_b0 != (uint *)0x0) goto LAB_41d23340;
      }
      else {
        local_7c = (uint **)std::__cxx11::string::_M_create((string *)&local_7c,(uint *)&local_44,0)
        ;
        local_74[0] = local_44;
LAB_41d23340:
        memcpy(local_7c,puVar8,(size_t)__n);
      }
      *(undefined1 *)((int)local_7c + (int)local_44) = 0;
      local_78 = local_44;
      __cxx11::path::_List::_List((_List *)&local_64,(_List *)&local_9c);
      __cxx11::path::operator/=((path *)&local_7c,local_cc);
      puVar8 = local_90[0];
      ppuVar3 = local_98;
      if (local_7c == local_74) {
        puVar8 = local_78;
        if (local_78 != (uint *)0x0) {
          if (local_78 == (uint *)0x1) {
            *(undefined1 *)local_98 = local_74[0]._0_1_;
            puVar8 = local_78;
          }
          else {
            memcpy(local_98,local_74,(size_t)local_78);
            puVar8 = local_78;
          }
        }
        *(undefined1 *)((int)local_98 + (int)puVar8) = 0;
        local_94 = puVar8;
      }
      else {
        bVar11 = local_98 == local_90;
        local_98 = local_7c;
        local_94 = local_78;
        if ((bVar11) || (local_90[0] = local_74[0], ppuVar3 == (uint **)0x0)) {
          local_90[0] = local_74[0];
          local_7c = local_74;
        }
        else {
          local_7c = ppuVar3;
          local_74[0] = puVar8;
        }
      }
      p_Var4 = local_64;
      p_Var2 = local_80;
      local_78 = (uint *)0x0;
      *(undefined1 *)local_7c = 0;
      local_64 = (_Impl *)0x0;
      local_80 = p_Var4;
      if (p_Var2 != (_Impl *)0x0) {
        __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_80,p_Var2);
      }
      local_78 = (uint *)0x0;
      *(undefined1 *)local_7c = 0;
      __cxx11::path::_M_split_cmpts((path *)&local_7c);
      if (local_64 != (_Impl *)0x0) {
        __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_64,local_64);
      }
      if (local_7c != local_74) {
        operator_delete(local_7c);
      }
      status(local_bc,(path *)&local_98,param_2);
      if (local_bc[0] == (filesystem)0x0) break;
      if (local_bc[0] == (filesystem)0xff) {
        *(undefined4 *)(param_2 + 4) = uVar5;
        *(undefined4 *)param_2 = 0;
        goto LAB_41d23294;
      }
      std::__cxx11::string::swap((string *)&local_b4,(string *)&local_98);
      p_Var2 = local_80;
      local_80 = local_9c;
      bVar11 = (*(uint *)(param_1 + 0x18) & 3) == 0;
      if (bVar11) {
        ppVar10 = ppVar10 + 0x20;
      }
      local_9c = p_Var2;
      uVar7 = *(uint *)(param_1 + 0x18) & 3;
      if (bVar11) goto LAB_41d23100;
      bVar12 = true;
      if (uVar7 != 0) goto LAB_41d23106;
LAB_41d23208:
      if (ppVar10 == local_d8) break;
      local_cc = ppVar10;
    } while( true );
  }
  if (*(int *)param_2 == 0) {
LAB_41d23294:
    if (local_b0 == (uint *)0x0) {
LAB_41d232ae:
      do {
        if ((*(uint *)(param_1 + 0x18) & 3) == 0) {
          if (ppVar10 == local_d8) goto LAB_41d232c2;
          ppVar6 = ppVar10;
          ppVar10 = ppVar10 + 0x20;
        }
        else {
          if (bVar1 == bVar12) goto LAB_41d232c2;
          bVar12 = true;
          ppVar6 = param_1;
        }
        __cxx11::path::operator/=((path *)&local_b4,ppVar6);
      } while( true );
    }
    canonical((filesystem *)&local_60,(path *)&local_b4,param_2);
    uVar7 = local_ac;
    puVar8 = local_b4;
    if (local_60 == local_58) {
      puVar8 = local_5c;
      if (local_5c != (uint *)0x0) {
        if (local_5c == (uint *)0x1) {
          *(undefined1 *)local_b4 = (undefined1)local_58[0];
          puVar8 = local_5c;
        }
        else {
          memcpy(local_b4,local_58,(size_t)local_5c);
          puVar8 = local_5c;
        }
      }
      *(undefined1 *)((int)local_b4 + (int)puVar8) = 0;
      local_b0 = puVar8;
    }
    else {
      bVar11 = local_b4 == &local_ac;
      local_b4 = local_60;
      local_b0 = local_5c;
      if ((bVar11) || (local_ac = local_58[0], puVar8 == (uint *)0x0)) {
        local_ac = local_58[0];
        local_60 = local_58;
      }
      else {
        local_60 = puVar8;
        local_58[0] = uVar7;
      }
    }
    p_Var2 = local_9c;
    local_e8 = local_58;
    local_5c = (uint *)0x0;
    *(undefined1 *)local_60 = 0;
    local_9c = local_48;
    local_48 = (_Impl *)0x0;
    if (p_Var2 != (_Impl *)0x0) {
      __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_9c,p_Var2);
    }
    local_5c = (uint *)0x0;
    *(undefined1 *)local_60 = 0;
    __cxx11::path::_M_split_cmpts((path *)&local_60);
    if (local_48 != (_Impl *)0x0) {
      __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_48,local_48);
    }
    if (local_60 != local_e8) {
      operator_delete(local_60);
    }
    if (*(int *)param_2 == 0) goto LAB_41d232ae;
  }
  local_b0 = (uint *)0x0;
  *(undefined1 *)local_b4 = 0;
  __cxx11::path::_M_split_cmpts((path *)&local_b4);
  goto LAB_41d23228;
LAB_41d232c2:
  __cxx11::path::lexically_normal();
  uVar7 = local_ac;
  puVar8 = local_b4;
  if (local_44 == local_3c) {
    sVar9 = local_40;
    if (local_40 != 0) {
      if (local_40 == 1) {
        *(undefined1 *)local_b4 = (undefined1)local_3c[0];
        sVar9 = local_40;
      }
      else {
        memcpy(local_b4,local_3c,local_40);
        sVar9 = local_40;
      }
    }
    *(undefined1 *)((int)local_b4 + sVar9) = 0;
    local_b0 = (uint *)sVar9;
  }
  else {
    bVar12 = local_b4 == &local_ac;
    local_b4 = local_44;
    local_b0 = (uint *)local_40;
    if ((bVar12) || (local_ac = local_3c[0], puVar8 == (uint *)0x0)) {
      local_ac = local_3c[0];
      local_44 = local_3c;
    }
    else {
      local_44 = puVar8;
      local_3c[0] = uVar7;
    }
  }
  p_Var2 = local_9c;
  local_40 = 0;
  *(undefined1 *)local_44 = 0;
  local_9c = local_2c[0];
  local_2c[0] = (_Impl *)0x0;
  if (p_Var2 != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_9c,p_Var2);
  }
  local_40 = 0;
  *(undefined1 *)local_44 = 0;
  __cxx11::path::_M_split_cmpts((path *)&local_44);
  if (local_2c[0] != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
  }
  if (local_44 != local_3c) {
    operator_delete(local_44);
  }
LAB_41d23228:
  *(filesystem **)this = this + 8;
  if (local_b4 == &local_ac) {
    *(uint *)(this + 8) = local_ac;
    *(undefined4 *)(this + 0xc) = uStack_a8;
    *(undefined4 *)(this + 0x10) = uStack_a4;
    *(undefined4 *)(this + 0x14) = uStack_a0;
  }
  else {
    *(uint **)this = local_b4;
    *(uint *)(this + 8) = local_ac;
  }
  *(uint **)(this + 4) = local_b0;
  *(_Impl **)(this + 0x18) = local_9c;
  local_b0 = (uint *)0x0;
  local_ac = local_ac & 0xffffff00;
  local_9c = (_Impl *)0x0;
  local_b4 = &local_ac;
  __cxx11::path::_M_split_cmpts((path *)&local_b4);
  if (local_80 != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_80,local_80);
  }
  if (local_98 != local_90) {
    operator_delete(local_98);
  }
LAB_41d23098:
  if (local_9c != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_9c,local_9c);
  }
  if (local_b4 != &local_ac) {
    operator_delete(local_b4);
  }
  return this;
}
