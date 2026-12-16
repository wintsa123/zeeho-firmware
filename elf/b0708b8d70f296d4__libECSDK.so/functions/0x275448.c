// 功能：实现 _M_insert_int<long>：设置、写入或发送数据；调用 std::char_traits<wchar_t> > >::_M_insert_int<long>、std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>:: _M_insert_int<long>、operator、__int_to_char<wchar_t,unsigned_long>、_M_group_int，操作全局量 LAB_0027558a、LAB_0027…
// 名称：_M_insert_int<long>
// 地址：0x275448
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002754b0 */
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
  int iVar1;
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *pnVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  wchar_t wVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint local_a8 [26];
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *local_40;
  int local_3c;
  int *local_38;
  uint local_34;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_30 [4];
  int local_2c [2];

  local_40 = param_2;
  local_38 = param_3;
  local_34 = param_4;
  iVar4 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_30,(locale *)(param_5 + 0x6c));
  uVar11 = *(uint *)(param_5 + 0xc);
  local_3c = iVar4 + 0x2c;
  puVar15 = local_a8;
  puVar16 = local_a8;
  uVar12 = uVar11 & 0x4a;
  uVar10 = (uint)(uVar12 != 0x40 && uVar12 != 8);
  if (param_7 < 1) {
    uVar6 = uVar10;
  }
  else {
    uVar6 = 0;
  }
  iVar7 = param_7;
  if (uVar6 != 0) {
    iVar7 = -param_7;
  }
  local_a8[0] = uVar10;
  local_2c[0] = __int_to_char<wchar_t,unsigned_long>(iVar4,iVar7,local_3c,uVar11);
  pnVar2 = local_40;
  puVar13 = local_a8 + (0x18 - local_2c[0]);
  if (*(char *)(iVar4 + 0x10) == '\0') {
    puVar14 = puVar13;
    if (uVar10 == 0) goto LAB_0027558a;
LAB_002754ce:
    puVar16 = puVar15;
    if (param_7 < 0) {
      iVar7 = local_2c[0] + 1;
      local_2c[0] = iVar7;
      puVar14[-1] = *(uint *)(iVar4 + 0x2c);
      puVar13 = puVar14 + -1;
      goto LAB_002754d8;
    }
    iVar7 = local_2c[0];
    puVar13 = puVar14;
    if ((uVar11 & 0x800) == 0) goto LAB_002754d8;
    iVar7 = local_2c[0] + 1;
    local_2c[0] = iVar7;
    puVar13 = puVar14 + -1;
    *puVar13 = *(uint *)(iVar4 + 0x30);
    iVar4 = *(int *)(param_5 + 8);
    if (iVar4 <= iVar7) goto LAB_002754de;
  }
  else {
    wVar8 = *(wchar_t *)(iVar4 + 0x28);
    uVar6 = *(uint *)(iVar4 + 0xc);
    pcVar5 = *(char **)(iVar4 + 8);
    iVar7 = -(local_2c[0] * 8 + 0x10);
    puVar16 = (uint *)((int)local_a8 + iVar7);
    puVar15 = (uint *)((int)local_a8 + iVar7);
    puVar14 = (uint *)((int)local_a8 + iVar7 + 0x18);
    *(uint **)((int)local_a8 + iVar7 + 8) = puVar13;
    *(ios_base **)((int)local_a8 + iVar7) = param_5;
    *(int **)((int)local_a8 + iVar7 + 0xc) = local_2c;
    *(uint **)((int)local_a8 + iVar7 + 4) = puVar14;
    _M_group_int(pnVar2,pcVar5,uVar6,wVar8,*(ios_base **)((int)local_a8 + iVar7),
                 *(wchar_t **)((int)local_a8 + iVar7 + 4),*(wchar_t **)((int)local_a8 + iVar7 + 8),
                 *(int **)((int)local_a8 + iVar7 + 0xc));
    if (uVar10 != 0) goto LAB_002754ce;
LAB_0027558a:
    iVar7 = local_2c[0];
    puVar13 = puVar14;
    if (((uint)(param_7 != 0) & uVar11 >> 9) != 0) {
      if (uVar12 == 0x40) {
        iVar7 = local_2c[0] + 1;
        local_2c[0] = iVar7;
        puVar13 = puVar14 + -1;
        *puVar13 = *(uint *)(iVar4 + 0x3c);
      }
      else {
        iVar7 = local_2c[0] + 2;
        puVar13 = puVar14 + -2;
        local_2c[0] = iVar7;
        puVar14[-1] = *(uint *)(local_3c + (2 - ((int)(uVar11 << 0x11) >> 0x1f)) * 4);
        *puVar13 = *(uint *)(iVar4 + 0x3c);
      }
    }
LAB_002754d8:
    iVar4 = *(int *)(param_5 + 8);
    puVar15 = puVar16;
    if (iVar4 <= iVar7) goto LAB_002754de;
  }
  pnVar2 = local_40;
  iVar1 = -(iVar4 * 4 + 0xeU & 0xfffffff8);
  *(uint **)((int)puVar15 + iVar1 + 4) = puVar13;
  *(int **)((int)puVar15 + iVar1 + 8) = local_2c;
  *(uint **)((int)puVar15 + iVar1) = (uint *)((int)puVar15 + iVar1 + 0x10);
  _M_pad(pnVar2,param_6,iVar4,param_5,*(wchar_t **)((int)puVar15 + iVar1),
         *(wchar_t **)((int)puVar15 + iVar1 + 4),*(int **)((int)puVar15 + iVar1 + 8));
  iVar7 = local_2c[0];
  puVar13 = (uint *)((int)puVar15 + iVar1 + 0x10);
LAB_002754de:
  piVar3 = local_38;
  uVar9 = (undefined1)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((local_34 & 0xff) == 0) &&
     (local_3c = iVar7, iVar4 = (**(code **)(*local_38 + 0x30))(local_38,puVar13,iVar7),
     iVar4 != local_3c)) {
    uVar9 = 1;
  }
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = uVar9;
  return param_1;
}
