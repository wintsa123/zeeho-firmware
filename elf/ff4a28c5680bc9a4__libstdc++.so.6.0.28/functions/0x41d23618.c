// 功能：实现 relative：处理相关业务逻辑；调用 block、std::filesystem::relative、weakly_canonical、__cxx11::path::_List::_List、memcpy，操作全局量 LAB_41d23724、LAB_41d23650，根据条件分支处理，读写参数对象字段。
// 名称：relative
// 地址：0x41d23618
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2369c) */
/* WARNING: Removing unreachable block (ram,0x41d236a4) */
/* std::filesystem::relative(std::filesystem::__cxx11::path const&, std::filesystem::__cxx11::path
   const&, std::error_code&) */

filesystem * __thiscall
std::filesystem::relative(filesystem *this,path *param_1,path *param_2,error_code *param_3)

{
  _Impl *p_Var1;
  filesystem *__dest;
  _Impl *p_Var2;
  undefined4 uVar3;
  uint *local_74;
  uint local_6c [4];
  _Impl *local_5c;
  uint *local_58;
  size_t local_54;
  uint local_50 [4];
  _Impl *local_40;
  filesystem *local_3c;
  size_t local_38;
  undefined4 local_34 [4];
  _Impl *local_24 [2];

  weakly_canonical(this,param_1,param_3);
  local_6c[0] = local_6c[0] & 0xffffff00;
  __cxx11::path::_List::_List((_List *)&local_5c);
  local_74 = local_6c;
  if (*(int *)param_3 == 0) {
    weakly_canonical((filesystem *)&local_58,param_2,param_3);
    if (local_58 == local_50) {
      if (local_54 != 0) {
        if (local_54 == 1) {
          local_6c[0] = CONCAT31(local_6c[0]._1_3_,(undefined1)local_50[0]);
        }
        else {
          memcpy(local_6c,local_50,local_54);
        }
      }
      *(undefined1 *)((int)local_6c + local_54) = 0;
    }
    else {
      local_74 = local_58;
      local_6c[0] = local_50[0];
      local_58 = local_50;
    }
    p_Var1 = local_5c;
    local_54 = 0;
    *(undefined1 *)local_58 = 0;
    local_5c = local_40;
    local_40 = (_Impl *)0x0;
    if (p_Var1 != (_Impl *)0x0) {
      __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_5c,p_Var1);
    }
    local_54 = 0;
    *(undefined1 *)local_58 = 0;
    __cxx11::path::_M_split_cmpts((path *)&local_58);
    if (local_40 != (_Impl *)0x0) {
      __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_40,local_40);
    }
    if (local_58 != local_50) {
      operator_delete(local_58);
    }
    if (*(int *)param_3 == 0) {
      __cxx11::path::lexically_relative((path *)&local_3c);
      __dest = *(filesystem **)this;
      if (local_3c == (filesystem *)local_34) {
        if (local_38 != 0) {
          if (local_38 == 1) {
            *__dest = local_34[0]._0_1_;
            __dest = *(filesystem **)this;
          }
          else {
            memcpy(__dest,(filesystem *)local_34,local_38);
            __dest = *(filesystem **)this;
          }
        }
        *(size_t *)(this + 4) = local_38;
        __dest[local_38] = (filesystem)0x0;
      }
      else {
        *(filesystem **)this = local_3c;
        *(size_t *)(this + 4) = local_38;
        if (__dest == this + 8) {
          *(undefined4 *)(this + 8) = local_34[0];
        }
        else {
          uVar3 = *(undefined4 *)(this + 8);
          *(undefined4 *)(this + 8) = local_34[0];
          if (__dest != (filesystem *)0x0) {
            local_3c = __dest;
            local_34[0] = uVar3;
            goto LAB_41d23724;
          }
        }
        local_3c = (filesystem *)local_34;
      }
LAB_41d23724:
      local_38 = 0;
      *local_3c = (filesystem)0x0;
      p_Var1 = local_24[0];
      p_Var2 = *(_Impl **)(this + 0x18);
      local_24[0] = (_Impl *)0x0;
      *(_Impl **)(this + 0x18) = p_Var1;
      if (p_Var2 != (_Impl *)0x0) {
        __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 0x18),p_Var2);
      }
      local_38 = 0;
      *local_3c = (filesystem)0x0;
      __cxx11::path::_M_split_cmpts((path *)&local_3c);
      if (local_24[0] != (_Impl *)0x0) {
        __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)local_24,local_24[0]);
      }
      if (local_3c != (filesystem *)local_34) {
        operator_delete(local_3c);
      }
      if (*(int *)param_3 == 0) goto LAB_41d23650;
    }
  }
  *(undefined4 *)(this + 4) = 0;
  **(undefined1 **)this = 0;
  __cxx11::path::_M_split_cmpts((path *)this);
LAB_41d23650:
  if (local_5c != (_Impl *)0x0) {
    __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_5c,local_5c);
  }
  if (local_74 != local_6c) {
    operator_delete(local_74);
  }
  return this;
}
