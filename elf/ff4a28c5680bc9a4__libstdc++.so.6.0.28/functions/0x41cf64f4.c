// 功能：实现 _M_insert_int<unsigned_long_long>：设置、写入或发送数据；调用 std::char_traits<char> > >::_M_insert_int<unsigned long long>、std::char_traits<char>>>:: _M_insert_int<unsigned_long_long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunct_cache_41d63ed0，根据条件分支…
// 名称：_M_insert_int<unsigned_long_long>
// 地址：0x41cf64f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41cf656c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::ostreambuf_iterator<char, std::char_traits<char> > std::num_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert_int<unsigned long
   long>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, unsigned
   long long) const */

undefined4 *
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
_M_insert_int<unsigned_long_long>
          (undefined4 *param_1,
          num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *param_2,int *param_3,
          uint param_4,ios_base *param_5,byte param_6,int param_7,int param_8)

{
  char cVar1;
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this;
  _Impl *p_Var2;
  __numpunct_cache<char> *this_00;
  _Impl *this_01;
  char *pcVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int *piVar13;
  int *piVar14;
  int local_88 [4];
  undefined1 auStack_78 [2];
  undefined1 auStack_76 [38];
  int local_50;
  uint local_4c;
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *local_48;
  undefined1 *local_44;
  undefined4 *local_40;
  int local_3c;
  int *local_38;
  uint local_34;
  int local_2c [2];

  local_4c = (uint)param_6;
  local_3c = param_8;
  local_48 = param_2;
  local_40 = param_1;
  local_38 = param_3;
  local_34 = param_4;
  p_Var2 = (_Impl *)locale::id::_M_id((id *)&numpunct<char>::id);
  iVar9 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar6 = *(int *)(iVar9 + (int)p_Var2 * 4);
  this_01 = p_Var2;
  if (iVar6 == 0) {
    this_00 = operator_new(0x68);
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined4 *)(this_00 + 0xc) = 0;
    *(undefined ***)this_00 = &PTR____numpunct_cache_41d63ed0;
    this_00[0x10] = (__numpunct_cache<char>)0x0;
    *(undefined4 *)(this_00 + 0x14) = 0;
    *(undefined4 *)(this_00 + 0x18) = 0;
    *(undefined4 *)(this_00 + 0x1c) = 0;
    *(undefined4 *)(this_00 + 0x20) = 0;
    *(undefined2 *)(this_00 + 0x24) = 0;
    this_00[100] = (__numpunct_cache<char>)0x0;
    __numpunct_cache<char>::_M_cache(this_00,(locale *)(param_5 + 0x6c));
    this_01 = *(_Impl **)(param_5 + 0x6c);
    locale::_Impl::_M_install_cache(this_01,(facet *)this_00,(uint)p_Var2);
    iVar6 = *(int *)(iVar9 + (int)p_Var2 * 4);
  }
  uVar7 = *(uint *)(param_5 + 0xc);
  piVar14 = local_88;
  piVar13 = local_88;
  local_88[0] = iVar6 + 0x26;
  uVar8 = uVar7 & 0x4a;
  uVar10 = (uint)(uVar8 != 0x40 && uVar8 != 8);
  local_44 = auStack_78;
  local_88[1] = uVar7;
  local_88[2] = uVar10;
  local_50 = local_88[0];
  iVar9 = __int_to_char<char,unsigned_long_long>(this_01,local_44,param_7,local_3c);
  puVar11 = local_44 + (0x28 - iVar9);
  local_2c[0] = iVar9;
  if (*(char *)(iVar6 + 0x10) != '\0') {
    uVar4 = *(uint *)(iVar6 + 0xc);
    cVar1 = *(char *)(iVar6 + 0x25);
    pcVar3 = *(char **)(iVar6 + 8);
    iVar9 = -(iVar9 * 2 + 9U & 0xfffffff8);
    piVar13 = (int *)((int)local_88 + iVar9);
    piVar14 = (int *)((int)local_88 + iVar9);
    *(undefined1 **)((int)local_88 + iVar9 + 8) = puVar11;
    *(ios_base **)((int)local_88 + iVar9) = param_5;
    *(undefined1 **)((int)local_88 + iVar9 + 4) = auStack_76 + iVar9;
    *(int **)((int)local_88 + iVar9 + 0xc) = local_2c;
    _M_group_int(local_48,pcVar3,uVar4,cVar1,*(ios_base **)((int)local_88 + iVar9),
                 *(char **)((int)local_88 + iVar9 + 4),*(char **)((int)local_88 + iVar9 + 8),
                 *(int **)((int)local_88 + iVar9 + 0xc));
    puVar11 = auStack_76 + iVar9;
    iVar9 = local_2c[0];
  }
  puVar12 = puVar11;
  local_2c[0] = iVar9;
  if ((uVar10 == 0) &&
     (piVar14 = piVar13, ((uint)(param_7 != 0 || local_3c != 0) & uVar7 >> 9) != 0)) {
    if (uVar8 == 0x40) {
      iVar9 = iVar9 + 1;
      puVar12 = puVar11 + -1;
      local_2c[0] = iVar9;
      *puVar12 = *(undefined1 *)(iVar6 + 0x2a);
    }
    else {
      iVar9 = iVar9 + 2;
      puVar12 = puVar11 + -2;
      local_2c[0] = iVar9;
      puVar11[-1] = *(undefined1 *)((local_50 - ((int)(uVar7 << 0x11) >> 0x1f)) + 2);
      *puVar12 = *(undefined1 *)(iVar6 + 0x2a);
    }
  }
  this = local_48;
  uVar7 = local_4c;
  iVar6 = *(int *)(param_5 + 8);
  puVar11 = puVar12;
  if (iVar9 < iVar6) {
    iVar9 = -(iVar6 + 7U & 0xfffffff8);
    puVar11 = (undefined1 *)((int)piVar14 + iVar9 + 0x10);
    *(undefined1 **)((int)piVar14 + iVar9 + 4) = puVar12;
    *(int **)((int)piVar14 + iVar9 + 8) = local_2c;
    *(undefined1 **)((int)piVar14 + iVar9) = puVar11;
    _M_pad(this,(char)uVar7,iVar6,param_5,*(char **)((int)piVar14 + iVar9),
           *(char **)((int)piVar14 + iVar9 + 4),*(int **)((int)piVar14 + iVar9 + 8));
    iVar9 = local_2c[0];
  }
  piVar13 = local_38;
  uVar5 = (undefined1)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((local_34 & 0xff) == 0) &&
     (local_3c = iVar9, iVar6 = (**(code **)(*local_38 + 0x30))(local_38,puVar11), iVar6 != local_3c
     )) {
    uVar5 = 1;
  }
  *local_40 = piVar13;
  *(undefined1 *)(local_40 + 1) = uVar5;
  return local_40;
}
