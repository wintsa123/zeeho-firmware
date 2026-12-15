// 功能：实现 _M_insert_int<unsigned_long_long>：设置、写入或发送数据；调用 std::char_traits<char> > >::_M_insert_int<unsigned long long>、std::char_traits<char>>>:: _M_insert_int<unsigned_long_long>、operator、__int_to_char<char,unsigned_long_long>、_M_group_int，根据条件分支处理，读写参数对象字段。
// 名称：_M_insert_int<unsigned_long_long>
// 地址：0x241be8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00241c52 */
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
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *pnVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int *piVar13;
  int *piVar14;
  int local_90 [4];
  undefined1 auStack_7e [38];
  undefined1 auStack_58 [12];
  int local_4c;
  uint local_48;
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *local_44;
  int local_40;
  int local_3c;
  int *local_38;
  uint local_34;
  __use_cache<std::__numpunct_cache<char>> a_Stack_30 [4];
  int local_2c [2];

  local_48 = (uint)param_6;
  local_40 = param_8;
  local_3c = param_7;
  local_44 = param_2;
  local_38 = param_3;
  local_34 = param_4;
  iVar3 = __use_cache<std::__numpunct_cache<char>>::operator()
                    (a_Stack_30,(locale *)(param_5 + 0x6c));
  uVar8 = *(uint *)(param_5 + 0xc);
  piVar14 = local_90;
  piVar13 = local_90;
  local_90[0] = iVar3 + 0x26;
  uVar9 = uVar8 & 0x4a;
  uVar10 = (uint)(uVar9 != 0x40 && uVar9 != 8);
  local_90[1] = uVar8;
  local_90[2] = uVar10;
  local_4c = local_90[0];
  iVar4 = __int_to_char<char,unsigned_long_long>(iVar3,local_90[0],local_3c,local_40);
  local_2c[0] = iVar4;
  puVar11 = auStack_58 + -iVar4;
  if (*(char *)(iVar3 + 0x10) != '\0') {
    cVar1 = *(char *)(iVar3 + 0x25);
    uVar6 = *(uint *)(iVar3 + 0xc);
    pcVar5 = *(char **)(iVar3 + 8);
    iVar4 = -(iVar4 * 2 + 0x10U & 0xfffffff8);
    piVar13 = (int *)((int)local_90 + iVar4);
    piVar14 = (int *)((int)local_90 + iVar4);
    *(undefined1 **)((int)local_90 + iVar4 + 8) = puVar11;
    *(int **)((int)local_90 + iVar4 + 0xc) = local_2c;
    *(ios_base **)((int)local_90 + iVar4) = param_5;
    pnVar2 = local_44;
    *(undefined1 **)((int)local_90 + iVar4 + 4) = auStack_7e + iVar4;
    _M_group_int(pnVar2,pcVar5,uVar6,cVar1,*(ios_base **)((int)local_90 + iVar4),
                 *(char **)((int)local_90 + iVar4 + 4),*(char **)((int)local_90 + iVar4 + 8),
                 *(int **)((int)local_90 + iVar4 + 0xc));
    puVar11 = auStack_7e + iVar4;
    iVar4 = local_2c[0];
  }
  puVar12 = puVar11;
  local_2c[0] = iVar4;
  if ((uVar10 == 0) &&
     (piVar14 = piVar13, ((uint)(local_3c != 0 || local_40 != 0) & uVar8 >> 9) != 0)) {
    if (uVar9 == 0x40) {
      iVar4 = iVar4 + 1;
      local_2c[0] = iVar4;
      puVar12 = puVar11 + -1;
      *puVar12 = *(undefined1 *)(iVar3 + 0x2a);
    }
    else {
      iVar4 = iVar4 + 2;
      puVar12 = puVar11 + -2;
      local_2c[0] = iVar4;
      puVar11[-1] = *(undefined1 *)((local_4c - ((int)(uVar8 << 0x11) >> 0x1f)) + 2);
      *puVar12 = *(undefined1 *)(iVar3 + 0x2a);
    }
  }
  pnVar2 = local_44;
  uVar8 = local_48;
  iVar3 = *(int *)(param_5 + 8);
  puVar11 = puVar12;
  if (iVar4 < iVar3) {
    iVar4 = -(iVar3 + 0xeU & 0xfffffff8);
    puVar11 = (undefined1 *)((int)piVar14 + iVar4 + 0x10);
    *(undefined1 **)((int)piVar14 + iVar4 + 4) = puVar12;
    *(int **)((int)piVar14 + iVar4 + 8) = local_2c;
    *(undefined1 **)((int)piVar14 + iVar4) = puVar11;
    _M_pad(pnVar2,(char)uVar8,iVar3,param_5,*(char **)((int)piVar14 + iVar4),
           *(char **)((int)piVar14 + iVar4 + 4),*(int **)((int)piVar14 + iVar4 + 8));
    iVar4 = local_2c[0];
  }
  piVar13 = local_38;
  uVar7 = (undefined1)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((local_34 & 0xff) == 0) &&
     (local_3c = iVar4, iVar4 = (**(code **)(*local_38 + 0x30))(local_38,puVar11,iVar4),
     iVar4 != local_3c)) {
    uVar7 = 1;
  }
  *param_1 = piVar13;
  *(undefined1 *)(param_1 + 1) = uVar7;
  return param_1;
}
