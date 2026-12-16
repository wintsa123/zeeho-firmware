// 功能：实现 relative_path：处理相关业务逻辑；调用 std::filesystem::__cxx11::path::relative_path、_List::_List、_List::begin、_List::end、__throw_out_of_range_fmt，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，并访问全局量 LAB_41d26e0a，根据条件分支处理。
// 名称：relative_path
// 地址：0x41d26cfc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::relative_path() const */

void std::filesystem::__cxx11::path::relative_path(void)

{
  _Impl *p_Var1;
  path *in_r0;
  int iVar2;
  int iVar3;
  path *__dest;
  path *in_r1;
  uint uVar4;
  _Impl *p_Var5;
  uint uVar6;
  int *piVar7;
  _List *this;
  path *local_54;
  size_t local_50;
  uint local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  path *local_3c;
  size_t local_38;
  uint local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  _Impl *local_24;

  *(undefined4 *)(in_r0 + 4) = 0;
  in_r0[8] = (path)0x0;
  *(path **)in_r0 = in_r0 + 8;
  _List::_List((_List *)(in_r0 + 0x18));
  if ((*(uint *)(in_r1 + 0x18) & 3) == 3) {
    operator=(in_r0,in_r1);
    return;
  }
  piVar7 = (int *)(*(uint *)(in_r1 + 0x18) & 0xfffffffc);
  if (piVar7 == (int *)0x0) {
    return;
  }
  if (*piVar7 == 0) {
    return;
  }
  this = (_List *)(in_r1 + 0x18);
  iVar2 = _List::begin(this);
  if ((*(uint *)(iVar2 + 0x18) & 3) == 1) {
    iVar2 = iVar2 + 0x20;
  }
  iVar3 = _List::end(this);
  if ((iVar2 != iVar3) && ((*(uint *)(iVar2 + 0x18) & 3) == 2)) {
    iVar2 = iVar2 + 0x20;
  }
  iVar3 = _List::end(this);
  if (iVar2 == iVar3) {
    return;
  }
  uVar4 = *(uint *)(iVar2 + 0x1c);
  uVar6 = *(uint *)(in_r1 + 4);
  if (uVar6 < uVar4) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",uVar4
               ,uVar6);
  }
  local_54 = (path *)&local_4c;
  std::__cxx11::string::_M_construct<char_const*>
            (&local_54,uVar4 + *(int *)in_r1,uVar6 + *(int *)in_r1,0);
  local_38 = local_50;
  if (local_54 == (path *)&local_4c) {
    uStack_30 = uStack_48;
    uStack_2c = uStack_44;
    uStack_28 = uStack_40;
    local_3c = (path *)&local_34;
  }
  else {
    local_3c = local_54;
  }
  local_34 = local_4c;
  local_4c = local_4c & 0xffffff00;
  local_50 = 0;
  local_54 = (path *)&local_4c;
  _List::_List((_List *)&local_24);
  _M_split_cmpts((path *)&local_3c);
  __dest = *(path **)in_r0;
  if (local_3c == (path *)&local_34) {
    if (local_38 != 0) {
      if (local_38 == 1) {
        *__dest = local_34._0_1_;
        __dest = *(path **)in_r0;
      }
      else {
        memcpy(__dest,(path *)&local_34,local_38);
        __dest = *(path **)in_r0;
      }
    }
    *(size_t *)(in_r0 + 4) = local_38;
    __dest[local_38] = (path)0x0;
  }
  else {
    *(path **)in_r0 = local_3c;
    *(size_t *)(in_r0 + 4) = local_38;
    if (in_r0 + 8 == __dest) {
      *(uint *)(in_r0 + 8) = local_34;
    }
    else {
      uVar4 = *(uint *)(in_r0 + 8);
      *(uint *)(in_r0 + 8) = local_34;
      if (__dest != (path *)0x0) {
        local_3c = __dest;
        local_34 = uVar4;
        goto LAB_41d26e0a;
      }
    }
    local_3c = (path *)&local_34;
  }
LAB_41d26e0a:
  local_38 = 0;
  *local_3c = (path)0x0;
  p_Var1 = local_24;
  p_Var5 = *(_Impl **)(in_r0 + 0x18);
  local_24 = (_Impl *)0x0;
  *(_Impl **)(in_r0 + 0x18) = p_Var1;
  if (p_Var5 != (_Impl *)0x0) {
    _List::_Impl_deleter::operator()((_Impl_deleter *)(in_r0 + 0x18),p_Var5);
  }
  local_38 = 0;
  *local_3c = (path)0x0;
  _M_split_cmpts((path *)&local_3c);
  if (local_24 != (_Impl *)0x0) {
    _List::_Impl_deleter::operator()((_Impl_deleter *)&local_24,local_24);
  }
  if (local_3c != (path *)&local_34) {
    operator_delete(local_3c);
  }
  if (local_54 != (path *)&local_4c) {
    operator_delete(local_54);
  }
  return;
}
