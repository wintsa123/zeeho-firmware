// 功能：实现 _M_insert_int<unsigned_long>：设置、写入或发送数据；调用 std::char_traits<char> > >::_M_insert_int<unsigned long>、std::ostreambuf_iterator<char,std::char_traits<char>>>:: _M_insert_int<unsigned_long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunct_cache_…
// 名称：_M_insert_int<unsigned_long>
// 地址：0x41cf5ea4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41cf5f0e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::ostreambuf_iterator<char, std::char_traits<char> > std::num_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert_int<unsigned
   long>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, unsigned
   long) const */

undefined4 *
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
_M_insert_int<unsigned_long>
          (undefined4 *param_1,
          num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *param_2,int *param_3,
          uint param_4,ios_base *param_5,byte param_6,int param_7)

{
  char cVar1;
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this;
  int *piVar2;
  _Impl *p_Var3;
  __numpunct_cache<char> *this_00;
  _Impl *this_01;
  char *pcVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint local_70 [4];
  undefined1 auStack_5e [18];
  undefined1 auStack_4c [8];
  uint local_44;
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *local_40;
  undefined4 *local_3c;
  int *local_38;
  uint local_34;
  int local_2c [2];

  local_44 = (uint)param_6;
  local_40 = param_2;
  local_3c = param_1;
  local_38 = param_3;
  local_34 = param_4;
  p_Var3 = (_Impl *)locale::id::_M_id((id *)&numpunct<char>::id);
  iVar11 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar7 = *(int *)(iVar11 + (int)p_Var3 * 4);
  this_01 = p_Var3;
  if (iVar7 == 0) {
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
    locale::_Impl::_M_install_cache(this_01,(facet *)this_00,(uint)p_Var3);
    iVar7 = *(int *)(iVar11 + (int)p_Var3 * 4);
  }
  uVar8 = *(uint *)(param_5 + 0xc);
  puVar15 = local_70;
  puVar14 = local_70;
  uVar10 = uVar8 & 0x4a;
  uVar12 = (uint)(uVar10 != 0x40 && uVar10 != 8);
  local_70[0] = uVar12;
  iVar11 = __int_to_char<char,unsigned_long>(this_01,param_7,iVar7 + 0x26,uVar8);
  puVar9 = auStack_4c + -iVar11;
  local_2c[0] = iVar11;
  if (*(char *)(iVar7 + 0x10) != '\0') {
    uVar5 = *(uint *)(iVar7 + 0xc);
    cVar1 = *(char *)(iVar7 + 0x25);
    pcVar4 = *(char **)(iVar7 + 8);
    iVar11 = -(iVar11 * 2 + 9U & 0xfffffff8);
    puVar14 = (uint *)((int)local_70 + iVar11);
    puVar15 = (uint *)((int)local_70 + iVar11);
    *(undefined1 **)((int)local_70 + iVar11 + 8) = puVar9;
    *(ios_base **)((int)local_70 + iVar11) = param_5;
    *(undefined1 **)((int)local_70 + iVar11 + 4) = auStack_5e + iVar11;
    *(int **)((int)local_70 + iVar11 + 0xc) = local_2c;
    _M_group_int(local_40,pcVar4,uVar5,cVar1,*(ios_base **)((int)local_70 + iVar11),
                 *(char **)((int)local_70 + iVar11 + 4),*(char **)((int)local_70 + iVar11 + 8),
                 *(int **)((int)local_70 + iVar11 + 0xc));
    puVar9 = auStack_5e + iVar11;
    iVar11 = local_2c[0];
  }
  puVar13 = puVar9;
  local_2c[0] = iVar11;
  if ((uVar12 == 0) && (puVar15 = puVar14, ((uint)(param_7 != 0) & uVar8 >> 9) != 0)) {
    if (uVar10 == 0x40) {
      iVar11 = iVar11 + 1;
      puVar13 = puVar9 + -1;
      local_2c[0] = iVar11;
      *puVar13 = *(undefined1 *)(iVar7 + 0x2a);
    }
    else {
      iVar11 = iVar11 + 2;
      puVar13 = puVar9 + -2;
      local_2c[0] = iVar11;
      puVar9[-1] = *(undefined1 *)(((iVar7 + 0x26) - ((int)(uVar8 << 0x11) >> 0x1f)) + 2);
      *puVar13 = *(undefined1 *)(iVar7 + 0x2a);
    }
  }
  this = local_40;
  uVar8 = local_44;
  iVar7 = *(int *)(param_5 + 8);
  puVar9 = puVar13;
  if (iVar11 < iVar7) {
    iVar11 = -(iVar7 + 7U & 0xfffffff8);
    puVar9 = (undefined1 *)((int)puVar15 + iVar11 + 0x10);
    *(undefined1 **)((int)puVar15 + iVar11 + 4) = puVar13;
    *(int **)((int)puVar15 + iVar11 + 8) = local_2c;
    *(undefined1 **)((int)puVar15 + iVar11) = puVar9;
    _M_pad(this,(char)uVar8,iVar7,param_5,*(char **)((int)puVar15 + iVar11),
           *(char **)((int)puVar15 + iVar11 + 4),*(int **)((int)puVar15 + iVar11 + 8));
    iVar11 = local_2c[0];
  }
  piVar2 = local_38;
  uVar6 = (undefined1)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((local_34 & 0xff) == 0) &&
     (local_40 = (num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *)iVar11,
     iVar7 = (**(code **)(*local_38 + 0x30))(local_38,puVar9),
     (num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *)iVar7 != local_40)) {
    uVar6 = 1;
  }
  *local_3c = piVar2;
  *(undefined1 *)(local_3c + 1) = uVar6;
  return local_3c;
}
