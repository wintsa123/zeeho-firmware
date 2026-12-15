// 功能：filesystem：读取 symlink。
// 名称：read_symlink
// 地址：0x41d1d820
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::read_symlink(std::filesystem::__cxx11::path const&, std::error_code&) */

filesystem * __thiscall
std::filesystem::read_symlink(filesystem *this,path *param_1,error_code *param_2)

{
  _Impl *p_Var1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  filesystem *__dest;
  uint uVar5;
  _Impl *p_Var6;
  char *local_b4;
  size_t local_b0;
  char acStack_ac [16];
  filesystem *local_9c;
  size_t local_98;
  undefined4 local_94 [4];
  _Impl *local_84;
  stat sStack_80;

  *(filesystem **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (filesystem)0x0;
  __cxx11::path::_List::_List((_List *)(this + 0x18));
  iVar2 = __lxstat(3,*(char **)param_1,&sStack_80);
  if (iVar2 == 0) {
    if (sStack_80.st_size == 0) {
      uVar5 = 0x80;
    }
    else {
      uVar5 = sStack_80.st_size + 1;
    }
    local_b4 = acStack_ac;
    std::__cxx11::string::_M_construct((string *)&local_b4,uVar5,'\0');
    while (uVar5 = readlink(*(char **)param_1,local_b4,local_b0), uVar5 != 0xffffffff) {
      if (local_b0 != uVar5) {
        std::__cxx11::string::resize((string *)&local_b4,uVar5,'\0');
        local_9c = (filesystem *)local_94;
        std::__cxx11::string::_M_construct<char_const*>
                  ((path *)&local_9c,local_b4,local_b4 + local_b0,0);
        __cxx11::path::_List::_List((_List *)&local_84);
        __cxx11::path::_M_split_cmpts((path *)&local_9c);
        __dest = *(filesystem **)this;
        if (local_9c == (filesystem *)local_94) {
          if (local_98 != 0) {
            if (local_98 == 1) {
              *__dest = local_94[0]._0_1_;
              __dest = *(filesystem **)this;
            }
            else {
              memcpy(__dest,(filesystem *)local_94,local_98);
              __dest = *(filesystem **)this;
            }
          }
          *(size_t *)(this + 4) = local_98;
          __dest[local_98] = (filesystem)0x0;
        }
        else {
          *(filesystem **)this = local_9c;
          *(size_t *)(this + 4) = local_98;
          if (this + 8 == __dest) {
            *(undefined4 *)(this + 8) = local_94[0];
          }
          else {
            uVar4 = *(undefined4 *)(this + 8);
            *(undefined4 *)(this + 8) = local_94[0];
            if (__dest != (filesystem *)0x0) {
              local_9c = __dest;
              local_94[0] = uVar4;
              goto LAB_41d1d91a;
            }
          }
          local_9c = (filesystem *)local_94;
        }
LAB_41d1d91a:
        local_98 = 0;
        *local_9c = (filesystem)0x0;
        p_Var1 = local_84;
        p_Var6 = *(_Impl **)(this + 0x18);
        local_84 = (_Impl *)0x0;
        *(_Impl **)(this + 0x18) = p_Var1;
        if (p_Var6 != (_Impl *)0x0) {
          __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 0x18),p_Var6);
        }
        local_98 = 0;
        *local_9c = (filesystem)0x0;
        __cxx11::path::_M_split_cmpts((path *)&local_9c);
        if (local_84 != (_Impl *)0x0) {
          __cxx11::path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_84,local_84);
        }
        if (local_9c != (filesystem *)local_94) {
          operator_delete(local_9c);
        }
        uVar4 = _V2::system_category();
        *(undefined4 *)param_2 = 0;
        *(undefined4 *)(param_2 + 4) = uVar4;
        goto LAB_41d1d8b0;
      }
      if (0x1000 < local_b0) {
        uVar4 = _V2::generic_category();
        *(undefined4 *)param_2 = 0x24;
        *(undefined4 *)(param_2 + 4) = uVar4;
        goto LAB_41d1d8b0;
      }
      std::__cxx11::string::resize((string *)&local_b4,local_b0 << 1,'\0');
    }
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    uVar4 = _V2::generic_category();
    *(int *)param_2 = iVar2;
    *(undefined4 *)(param_2 + 4) = uVar4;
LAB_41d1d8b0:
    if (local_b4 != acStack_ac) {
      operator_delete(local_b4);
      return this;
    }
  }
  else {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    uVar4 = _V2::generic_category();
    *(int *)param_2 = iVar2;
    *(undefined4 *)(param_2 + 4) = uVar4;
  }
  return this;
}
