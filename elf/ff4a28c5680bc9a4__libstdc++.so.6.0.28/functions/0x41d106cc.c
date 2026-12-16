// 功能：实现 _M_insert_int<long>：设置、写入或发送数据；调用 std::char_traits<wchar_t> > >::_M_insert_int<long>、std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>:: _M_insert_int<long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunct_cache_41d63ee0、LAB_41d10…
// 名称：_M_insert_int<long>
// 地址：0x41d106cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41d1074c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_insert_int<long>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::ios_base&, wchar_t, long) const */

undefined4 *
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_insert_int<long>(undefined4 *param_1,
                   num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                   *param_2,int *param_3,uint param_4,ios_base *param_5,wchar_t param_6,int param_7)

{
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *pnVar1;
  int *piVar2;
  _Impl *p_Var3;
  __numpunct_cache<wchar_t> *this;
  _Impl *this_00;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  wchar_t wVar7;
  undefined1 uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  uint local_a0 [24];
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *local_40;
  int local_3c;
  int *local_38;
  uint local_34;
  int local_2c [2];

  local_40 = param_2;
  local_38 = param_3;
  local_34 = param_4;
  p_Var3 = (_Impl *)locale::id::_M_id((id *)&numpunct<wchar_t>::id);
  iVar12 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar10 = *(int *)(iVar12 + (int)p_Var3 * 4);
  this_00 = p_Var3;
  if (iVar10 == 0) {
    this = operator_new(0x128);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined ***)this = &PTR____numpunct_cache_41d63ee0;
    this[0x10] = (__numpunct_cache<wchar_t>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    this[0x124] = (__numpunct_cache<wchar_t>)0x0;
    __numpunct_cache<wchar_t>::_M_cache(this,(locale *)(param_5 + 0x6c));
    this_00 = *(_Impl **)(param_5 + 0x6c);
    locale::_Impl::_M_install_cache(this_00,(facet *)this,(uint)p_Var3);
    iVar10 = *(int *)(iVar12 + (int)p_Var3 * 4);
  }
  uVar13 = *(uint *)(param_5 + 0xc);
  local_3c = iVar10 + 0x2c;
  puVar15 = local_a0;
  puVar16 = local_a0;
  uVar14 = uVar13 & 0x4a;
  uVar11 = (uint)(uVar14 != 0x40 && uVar14 != 8);
  if (param_7 < 1) {
    uVar6 = uVar11;
  }
  else {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
    iVar12 = param_7;
  }
  else {
    iVar12 = -param_7;
  }
  local_a0[0] = uVar11;
  local_2c[0] = __int_to_char<wchar_t,unsigned_long>(this_00,iVar12,local_3c,uVar13);
  puVar5 = local_a0 + (0x18 - local_2c[0]);
  if (*(char *)(iVar10 + 0x10) == '\0') {
    if (uVar11 == 0) goto LAB_41d1082c;
LAB_41d1076c:
    puVar16 = puVar15;
    if (param_7 < 0) {
      iVar12 = local_2c[0] + 1;
      local_2c[0] = iVar12;
      puVar5[-1] = *(uint *)(iVar10 + 0x2c);
      puVar4 = puVar5 + -1;
      goto LAB_41d10776;
    }
    puVar4 = puVar5;
    iVar12 = local_2c[0];
    if ((uVar13 & 0x800) == 0) goto LAB_41d10776;
    iVar12 = local_2c[0] + 1;
    puVar4 = puVar5 + -1;
    local_2c[0] = iVar12;
    *puVar4 = *(uint *)(iVar10 + 0x30);
    iVar10 = *(int *)(param_5 + 8);
    if (iVar10 <= iVar12) goto LAB_41d1077c;
  }
  else {
    wVar7 = *(wchar_t *)(iVar10 + 0x28);
    pcVar9 = *(char **)(iVar10 + 8);
    uVar6 = *(uint *)(iVar10 + 0xc);
    iVar12 = -(local_2c[0] * 8 + 8);
    puVar16 = (uint *)((int)local_a0 + iVar12);
    puVar15 = (uint *)((int)local_a0 + iVar12);
    *(uint **)((int)local_a0 + iVar12 + 8) = puVar5;
    puVar5 = (uint *)((int)local_a0 + iVar12 + 0x18);
    *(int **)((int)local_a0 + iVar12 + 0xc) = local_2c;
    *(ios_base **)((int)local_a0 + iVar12) = param_5;
    pnVar1 = local_40;
    *(uint **)((int)local_a0 + iVar12 + 4) = puVar5;
    _M_group_int(pnVar1,pcVar9,uVar6,wVar7,*(ios_base **)((int)local_a0 + iVar12),
                 *(wchar_t **)((int)local_a0 + iVar12 + 4),*(wchar_t **)((int)local_a0 + iVar12 + 8)
                 ,*(int **)((int)local_a0 + iVar12 + 0xc));
    if (uVar11 != 0) goto LAB_41d1076c;
LAB_41d1082c:
    puVar4 = puVar5;
    iVar12 = local_2c[0];
    if (((uint)(param_7 != 0) & uVar13 >> 9) != 0) {
      if (uVar14 == 0x40) {
        iVar12 = local_2c[0] + 1;
        puVar4 = puVar5 + -1;
        local_2c[0] = iVar12;
        *puVar4 = *(uint *)(iVar10 + 0x3c);
      }
      else {
        iVar12 = local_2c[0] + 2;
        puVar4 = puVar5 + -2;
        local_2c[0] = iVar12;
        puVar5[-1] = *(uint *)(local_3c + (2 - ((int)(uVar13 << 0x11) >> 0x1f)) * 4);
        *puVar4 = *(uint *)(iVar10 + 0x3c);
      }
    }
LAB_41d10776:
    iVar10 = *(int *)(param_5 + 8);
    puVar15 = puVar16;
    if (iVar10 <= iVar12) goto LAB_41d1077c;
  }
  pnVar1 = local_40;
  iVar12 = -(iVar10 * 4 + 7U & 0xfffffff8);
  *(uint **)((int)puVar15 + iVar12 + 4) = puVar4;
  *(int **)((int)puVar15 + iVar12 + 8) = local_2c;
  *(uint **)((int)puVar15 + iVar12) = (uint *)((int)puVar15 + iVar12 + 0x10);
  _M_pad(pnVar1,param_6,iVar10,param_5,*(wchar_t **)((int)puVar15 + iVar12),
         *(wchar_t **)((int)puVar15 + iVar12 + 4),*(int **)((int)puVar15 + iVar12 + 8));
  puVar4 = (uint *)((int)puVar15 + iVar12 + 0x10);
  iVar12 = local_2c[0];
LAB_41d1077c:
  piVar2 = local_38;
  uVar8 = (undefined1)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((local_34 & 0xff) == 0) &&
     (local_3c = iVar12, iVar10 = (**(code **)(*local_38 + 0x30))(local_38,puVar4),
     local_3c != iVar10)) {
    uVar8 = 1;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = uVar8;
  return param_1;
}
