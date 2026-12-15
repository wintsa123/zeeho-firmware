// 功能：实现 _M_insert_int<unsigned_long_long>：设置、写入或发送数据；调用 std::char_traits<wchar_t> > >::_M_insert_int<unsigned long long>、std::char_traits<wchar_t>>>:: _M_insert_int<unsigned_long_long>、operator、__int_to_char<wchar_t,unsigned_long_long>、_M_group_int，根据条件分支处理，读写参数…
// 名称：_M_insert_int<unsigned_long_long>
// 地址：0x275c10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00275c74 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_insert_int<unsigned long
   long>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   unsigned long long) const */

undefined4 *
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_insert_int<unsigned_long_long>
          (undefined4 *param_1,
          num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *param_2,
          int *param_3,uint param_4,ios_base *param_5,wchar_t param_6,int param_7,int param_8)

{
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *pnVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  wchar_t wVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int local_108 [47];
  int local_4c;
  int local_48;
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *local_44;
  int local_40;
  int local_3c;
  int *local_38;
  uint local_34;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_30 [4];
  int local_2c [2];

  local_40 = param_7;
  local_48 = param_8;
  local_44 = param_2;
  local_38 = param_3;
  local_34 = param_4;
  local_3c = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                       (a_Stack_30,(locale *)(param_5 + 0x6c));
  uVar8 = *(uint *)(param_5 + 0xc);
  piVar14 = local_108;
  piVar13 = local_108;
  local_108[0] = local_3c + 0x2c;
  uVar10 = uVar8 & 0x4a;
  uVar11 = (uint)(uVar10 != 0x40 && uVar10 != 8);
  local_108[1] = uVar8;
  local_108[2] = uVar11;
  local_4c = local_108[0];
  iVar2 = __int_to_char<wchar_t,unsigned_long_long>(local_3c,local_108[0],local_40,param_8);
  local_2c[0] = iVar2;
  piVar9 = local_108 + (0x2c - iVar2);
  if (*(char *)(local_3c + 0x10) != '\0') {
    iVar2 = -(iVar2 * 8 + 0x10);
    piVar13 = (int *)((int)local_108 + iVar2);
    piVar14 = (int *)((int)local_108 + iVar2);
    wVar6 = *(wchar_t *)(local_3c + 0x28);
    piVar12 = (int *)((int)local_108 + iVar2 + 0x18);
    uVar5 = *(uint *)(local_3c + 0xc);
    pcVar3 = *(char **)(local_3c + 8);
    *(int **)((int)local_108 + iVar2 + 8) = piVar9;
    *(int **)((int)local_108 + iVar2 + 0xc) = local_2c;
    *(ios_base **)((int)local_108 + iVar2) = param_5;
    pnVar1 = local_44;
    *(int **)((int)local_108 + iVar2 + 4) = piVar12;
    _M_group_int(pnVar1,pcVar3,uVar5,wVar6,*(ios_base **)((int)local_108 + iVar2),
                 *(wchar_t **)((int)local_108 + iVar2 + 4),*(wchar_t **)((int)local_108 + iVar2 + 8)
                 ,*(int **)((int)local_108 + iVar2 + 0xc));
    piVar9 = piVar12;
    iVar2 = local_2c[0];
  }
  piVar12 = piVar9;
  local_2c[0] = iVar2;
  if ((uVar11 == 0) &&
     (piVar14 = piVar13, ((uint)(local_40 != 0 || local_48 != 0) & uVar8 >> 9) != 0)) {
    if (uVar10 == 0x40) {
      iVar2 = iVar2 + 1;
      local_2c[0] = iVar2;
      piVar12 = piVar9 + -1;
      *piVar12 = *(int *)(local_3c + 0x3c);
    }
    else {
      iVar2 = iVar2 + 2;
      piVar12 = piVar9 + -2;
      local_2c[0] = iVar2;
      piVar9[-1] = *(int *)(local_4c + (2 - ((int)(uVar8 << 0x11) >> 0x1f)) * 4);
      *piVar12 = *(int *)(local_3c + 0x3c);
    }
  }
  pnVar1 = local_44;
  iVar4 = *(int *)(param_5 + 8);
  piVar9 = piVar12;
  if (iVar2 < iVar4) {
    iVar2 = -(iVar4 * 4 + 0xeU & 0xfffffff8);
    piVar9 = (int *)((int)piVar14 + iVar2 + 0x10);
    *(int **)((int)piVar14 + iVar2 + 4) = piVar12;
    *(int **)((int)piVar14 + iVar2 + 8) = local_2c;
    *(int **)((int)piVar14 + iVar2) = piVar9;
    _M_pad(pnVar1,param_6,iVar4,param_5,*(wchar_t **)((int)piVar14 + iVar2),
           *(wchar_t **)((int)piVar14 + iVar2 + 4),*(int **)((int)piVar14 + iVar2 + 8));
    iVar2 = local_2c[0];
  }
  piVar13 = local_38;
  uVar7 = (undefined1)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((local_34 & 0xff) == 0) &&
     (local_3c = iVar2, iVar2 = (**(code **)(*local_38 + 0x30))(local_38,piVar9,iVar2),
     iVar2 != local_3c)) {
    uVar7 = 1;
  }
  *param_1 = piVar13;
  *(undefined1 *)(param_1 + 1) = uVar7;
  return param_1;
}
