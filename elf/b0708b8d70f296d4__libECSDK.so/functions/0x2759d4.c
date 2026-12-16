// 功能：实现 _M_insert_int<long_long>：设置、写入或发送数据；调用 std::char_traits<wchar_t> > >::_M_insert_int<long long>、std::char_traits<wchar_t>>>:: _M_insert_int<long_long>、operator、__int_to_char<wchar_t,unsigned_long_long>、_M_group_int，操作全局量 LAB_00275ae0、LAB_00275a60，根据条件分支处理…
// 名称：_M_insert_int<long_long>
// 地址：0x2759d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00275a46 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::num_put<wchar_t,
   std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::_M_insert_int<long
   long>(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&, wchar_t,
   long long) const */

undefined4 *
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_insert_int<long_long>
          (undefined4 *param_1,
          num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *param_2,
          int *param_3,uint param_4,ios_base *param_5,wchar_t param_6,int param_7,int param_8)

{
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *pnVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  wchar_t wVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int local_100 [47];
  num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *local_44;
  undefined4 *local_40;
  int local_3c;
  int *local_38;
  uint local_34;
  __use_cache<std::__numpunct_cache<wchar_t>> a_Stack_30 [4];
  int local_2c [2];

  local_44 = param_2;
  local_40 = param_1;
  local_38 = param_3;
  local_34 = param_4;
  iVar2 = __use_cache<std::__numpunct_cache<wchar_t>>::operator()
                    (a_Stack_30,(locale *)(param_5 + 0x6c));
  uVar10 = *(uint *)(param_5 + 0xc);
  local_100[0] = iVar2 + 0x2c;
  piVar14 = local_100;
  piVar15 = local_100;
  uVar11 = uVar10 & 0x4a;
  uVar9 = (uint)(uVar11 != 0x40 && uVar11 != 8);
  uVar3 = uVar9;
  if ((int)(uint)(param_7 == 0) <= param_8) {
    uVar3 = 0;
  }
  iVar7 = param_7;
  iVar5 = param_8;
  if (uVar3 != 0) {
    iVar7 = -param_7;
    iVar5 = -param_8 - (uint)(param_7 != 0);
  }
  local_100[1] = uVar10;
  local_100[2] = uVar9;
  local_3c = local_100[0];
  local_2c[0] = __int_to_char<wchar_t,unsigned_long_long>(uVar3,local_100[0],iVar7,iVar5);
  piVar12 = local_100 + (0x2c - local_2c[0]);
  if (*(char *)(iVar2 + 0x10) == '\0') {
    piVar13 = piVar12;
    if (uVar9 == 0) goto LAB_00275ae0;
LAB_00275a60:
    piVar15 = piVar14;
    if (param_8 < 0) {
      iVar7 = local_2c[0] + 1;
      local_2c[0] = iVar7;
      piVar13[-1] = *(int *)(iVar2 + 0x2c);
      piVar12 = piVar13 + -1;
      goto LAB_00275a72;
    }
    iVar7 = local_2c[0];
    piVar12 = piVar13;
    if ((uVar10 & 0x800) == 0) goto LAB_00275a72;
    iVar7 = local_2c[0] + 1;
    local_2c[0] = iVar7;
    piVar12 = piVar13 + -1;
    *piVar12 = *(int *)(iVar2 + 0x30);
    iVar2 = *(int *)(param_5 + 8);
    if (iVar2 <= iVar7) goto LAB_00275a78;
  }
  else {
    wVar6 = *(wchar_t *)(iVar2 + 0x28);
    uVar3 = *(uint *)(iVar2 + 0xc);
    pcVar4 = *(char **)(iVar2 + 8);
    iVar7 = -(local_2c[0] * 8 + 0x10);
    piVar15 = (int *)((int)local_100 + iVar7);
    piVar14 = (int *)((int)local_100 + iVar7);
    piVar13 = (int *)((int)local_100 + iVar7 + 0x18);
    *(int **)((int)local_100 + iVar7 + 8) = piVar12;
    *(int **)((int)local_100 + iVar7 + 0xc) = local_2c;
    *(ios_base **)((int)local_100 + iVar7) = param_5;
    pnVar1 = local_44;
    *(int **)((int)local_100 + iVar7 + 4) = piVar13;
    _M_group_int(pnVar1,pcVar4,uVar3,wVar6,*(ios_base **)((int)local_100 + iVar7),
                 *(wchar_t **)((int)local_100 + iVar7 + 4),*(wchar_t **)((int)local_100 + iVar7 + 8)
                 ,*(int **)((int)local_100 + iVar7 + 0xc));
    if (uVar9 != 0) goto LAB_00275a60;
LAB_00275ae0:
    iVar7 = local_2c[0];
    piVar12 = piVar13;
    if (((uint)(param_7 != 0 || param_8 != 0) & uVar10 >> 9) != 0) {
      if (uVar11 == 0x40) {
        iVar7 = local_2c[0] + 1;
        local_2c[0] = iVar7;
        piVar12 = piVar13 + -1;
        *piVar12 = *(int *)(iVar2 + 0x3c);
      }
      else {
        iVar7 = local_2c[0] + 2;
        piVar12 = piVar13 + -2;
        local_2c[0] = iVar7;
        piVar13[-1] = *(int *)(local_3c + (2 - ((int)(uVar10 << 0x11) >> 0x1f)) * 4);
        *piVar12 = *(int *)(iVar2 + 0x3c);
      }
    }
LAB_00275a72:
    iVar2 = *(int *)(param_5 + 8);
    piVar14 = piVar15;
    if (iVar2 <= iVar7) goto LAB_00275a78;
  }
  pnVar1 = local_44;
  iVar5 = -(iVar2 * 4 + 0xeU & 0xfffffff8);
  *(int **)((int)piVar14 + iVar5 + 4) = piVar12;
  *(int **)((int)piVar14 + iVar5 + 8) = local_2c;
  *(int **)((int)piVar14 + iVar5) = (int *)((int)piVar14 + iVar5 + 0x10);
  _M_pad(pnVar1,param_6,iVar2,param_5,*(wchar_t **)((int)piVar14 + iVar5),
         *(wchar_t **)((int)piVar14 + iVar5 + 4),*(int **)((int)piVar14 + iVar5 + 8));
  iVar7 = local_2c[0];
  piVar12 = (int *)((int)piVar14 + iVar5 + 0x10);
LAB_00275a78:
  piVar14 = local_38;
  uVar8 = (undefined1)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((local_34 & 0xff) == 0) &&
     (local_3c = iVar7, iVar2 = (**(code **)(*local_38 + 0x30))(local_38,piVar12,iVar7),
     iVar2 != local_3c)) {
    uVar8 = 1;
  }
  *local_40 = piVar14;
  *(undefined1 *)(local_40 + 1) = uVar8;
  return local_40;
}
