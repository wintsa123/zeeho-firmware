// 功能：实现 _M_insert_int<unsigned_long>：设置、写入或发送数据；调用 std::char_traits<wchar_t> > >::_M_insert_int<unsigned long>、std::char_traits<wchar_t>>>:: _M_insert_int<unsigned_long>、locale::id::_M_id、operator_new、_M_cache，操作全局量 PTR____numpunct_cache_41d63ee0，根据条件分支处理，读写参数对象字段。
// 名称：_M_insert_int<unsigned_long>
// 地址：0x41d1096c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41d109d2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_insert_int<unsigned
   long>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   unsigned long) const */

undefined4 *
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_insert_int<unsigned_long>
          (undefined4 *param_1,
          num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *param_2,
          int *param_3,uint param_4,ios_base *param_5,wchar_t param_6,int param_7)

{
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *pnVar1;
  int *piVar2;
  _Impl *p_Var3;
  __numpunct_cache<wchar_t> *this;
  _Impl *this_00;
  uint *puVar4;
  uint uVar5;
  wchar_t wVar6;
  undefined1 uVar7;
  char *pcVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint local_a0 [24];
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *local_40;
  uint local_3c;
  int *local_38;
  uint local_34;
  int local_2c [2];

  local_40 = param_2;
  local_38 = param_3;
  local_34 = param_4;
  p_Var3 = (_Impl *)locale::id::_M_id((id *)&numpunct<wchar_t>::id);
  iVar12 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar9 = *(int *)(iVar12 + (int)p_Var3 * 4);
  this_00 = p_Var3;
  if (iVar9 == 0) {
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
    iVar9 = *(int *)(iVar12 + (int)p_Var3 * 4);
  }
  uVar11 = *(uint *)(param_5 + 0xc);
  puVar15 = local_a0;
  puVar14 = local_a0;
  uVar13 = uVar11 & 0x4a;
  local_a0[0] = (uint)(uVar13 != 0x40 && uVar13 != 8);
  local_3c = local_a0[0];
  iVar12 = __int_to_char<wchar_t,unsigned_long>(this_00,param_7,iVar9 + 0x2c,uVar11);
  local_2c[0] = iVar12;
  puVar10 = local_a0 + (0x18 - iVar12);
  if (*(char *)(iVar9 + 0x10) != '\0') {
    wVar6 = *(wchar_t *)(iVar9 + 0x28);
    pcVar8 = *(char **)(iVar9 + 8);
    uVar5 = *(uint *)(iVar9 + 0xc);
    iVar12 = -(iVar12 * 8 + 8);
    puVar14 = (uint *)((int)local_a0 + iVar12);
    puVar15 = (uint *)((int)local_a0 + iVar12);
    *(uint **)((int)local_a0 + iVar12 + 8) = puVar10;
    *(int **)((int)local_a0 + iVar12 + 0xc) = local_2c;
    pnVar1 = local_40;
    puVar10 = (uint *)((int)local_a0 + iVar12 + 0x18);
    *(ios_base **)((int)local_a0 + iVar12) = param_5;
    *(uint **)((int)local_a0 + iVar12 + 4) = puVar10;
    _M_group_int(pnVar1,pcVar8,uVar5,wVar6,*(ios_base **)((int)local_a0 + iVar12),
                 *(wchar_t **)((int)local_a0 + iVar12 + 4),*(wchar_t **)((int)local_a0 + iVar12 + 8)
                 ,*(int **)((int)local_a0 + iVar12 + 0xc));
    iVar12 = local_2c[0];
  }
  puVar4 = puVar10;
  local_2c[0] = iVar12;
  if ((local_3c == 0) && (puVar15 = puVar14, ((uint)(param_7 != 0) & uVar11 >> 9) != 0)) {
    if (uVar13 == 0x40) {
      iVar12 = iVar12 + 1;
      puVar4 = puVar10 + -1;
      local_2c[0] = iVar12;
      *puVar4 = *(uint *)(iVar9 + 0x3c);
    }
    else {
      iVar12 = iVar12 + 2;
      puVar4 = puVar10 + -2;
      local_2c[0] = iVar12;
      puVar10[-1] = *(uint *)(iVar9 + 0x2c + (2 - ((int)(uVar11 << 0x11) >> 0x1f)) * 4);
      *puVar4 = *(uint *)(iVar9 + 0x3c);
    }
  }
  pnVar1 = local_40;
  iVar9 = *(int *)(param_5 + 8);
  puVar10 = puVar4;
  if (iVar12 < iVar9) {
    iVar12 = -(iVar9 * 4 + 7U & 0xfffffff8);
    puVar10 = (uint *)((int)puVar15 + iVar12 + 0x10);
    *(uint **)((int)puVar15 + iVar12 + 4) = puVar4;
    *(int **)((int)puVar15 + iVar12 + 8) = local_2c;
    *(uint **)((int)puVar15 + iVar12) = puVar10;
    _M_pad(pnVar1,param_6,iVar9,param_5,*(wchar_t **)((int)puVar15 + iVar12),
           *(wchar_t **)((int)puVar15 + iVar12 + 4),*(int **)((int)puVar15 + iVar12 + 8));
    iVar12 = local_2c[0];
  }
  piVar2 = local_38;
  uVar7 = (undefined1)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((local_34 & 0xff) == 0) &&
     (local_3c = iVar12, iVar9 = (**(code **)(*local_38 + 0x30))(local_38,puVar10),
     iVar9 != local_3c)) {
    uVar7 = 1;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = uVar7;
  return param_1;
}
