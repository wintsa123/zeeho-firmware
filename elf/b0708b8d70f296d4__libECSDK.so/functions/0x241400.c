// 功能：实现 _M_insert_int<long>：设置、写入或发送数据；调用 std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert_int<long>、std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert_int<long>、operator、__int_to_char<char,unsigned_long>、_M_group_int，操作全局量 LAB…
// 名称：_M_insert_int<long>
// 地址：0x241400
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0024146e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::ostreambuf_iterator<char, std::char_traits<char> > std::num_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> >
   >::_M_insert_int<long>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&,
   char, long) const */

undefined4 *
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert_int<long>
          (undefined4 *param_1,
          num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *param_2,int *param_3,
          uint param_4,ios_base *param_5,byte param_6,int param_7)

{
  char cVar1;
  int iVar2;
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *pnVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint local_78 [4];
  undefined1 auStack_66 [18];
  undefined1 auStack_54 [16];
  uint local_44;
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *local_40;
  int local_3c;
  int *local_38;
  uint local_34;
  __use_cache<std::__numpunct_cache<char>> a_Stack_30 [4];
  int local_2c [2];

  local_44 = (uint)param_6;
  local_40 = param_2;
  local_38 = param_3;
  local_34 = param_4;
  iVar5 = __use_cache<std::__numpunct_cache<char>>::operator()
                    (a_Stack_30,(locale *)(param_5 + 0x6c));
  uVar11 = *(uint *)(param_5 + 0xc);
  local_3c = iVar5 + 0x26;
  puVar15 = local_78;
  puVar16 = local_78;
  uVar12 = uVar11 & 0x4a;
  uVar10 = (uint)(uVar12 != 0x40 && uVar12 != 8);
  if (param_7 < 1) {
    uVar7 = uVar10;
  }
  else {
    uVar7 = 0;
  }
  iVar8 = param_7;
  if (uVar7 != 0) {
    iVar8 = -param_7;
  }
  local_78[0] = uVar10;
  local_2c[0] = __int_to_char<char,unsigned_long>(iVar5,iVar8,local_3c,uVar11);
  puVar13 = auStack_54 + -local_2c[0];
  if (*(char *)(iVar5 + 0x10) == '\0') {
    puVar14 = puVar13;
    if (uVar10 == 0) goto LAB_00241548;
LAB_0024148a:
    puVar16 = puVar15;
    if (param_7 < 0) {
      iVar8 = local_2c[0] + 1;
      local_2c[0] = iVar8;
      puVar14[-1] = *(undefined1 *)(iVar5 + 0x26);
      puVar13 = puVar14 + -1;
      goto LAB_00241494;
    }
    iVar8 = local_2c[0];
    puVar13 = puVar14;
    if ((uVar11 & 0x800) == 0) goto LAB_00241494;
    iVar8 = local_2c[0] + 1;
    local_2c[0] = iVar8;
    puVar13 = puVar14 + -1;
    *puVar13 = *(undefined1 *)(iVar5 + 0x27);
    iVar5 = *(int *)(param_5 + 8);
    if (iVar5 <= iVar8) goto LAB_0024149a;
  }
  else {
    cVar1 = *(char *)(iVar5 + 0x25);
    uVar7 = *(uint *)(iVar5 + 0xc);
    pcVar6 = *(char **)(iVar5 + 8);
    iVar8 = -(local_2c[0] * 2 + 0x10U & 0xfffffff8);
    puVar16 = (uint *)((int)local_78 + iVar8);
    puVar15 = (uint *)((int)local_78 + iVar8);
    puVar14 = auStack_66 + iVar8;
    *(undefined1 **)((int)local_78 + iVar8 + 8) = puVar13;
    *(int **)((int)local_78 + iVar8 + 0xc) = local_2c;
    *(ios_base **)((int)local_78 + iVar8) = param_5;
    pnVar3 = local_40;
    *(undefined1 **)((int)local_78 + iVar8 + 4) = puVar14;
    _M_group_int(pnVar3,pcVar6,uVar7,cVar1,*(ios_base **)((int)local_78 + iVar8),
                 *(char **)((int)local_78 + iVar8 + 4),*(char **)((int)local_78 + iVar8 + 8),
                 *(int **)((int)local_78 + iVar8 + 0xc));
    if (uVar10 != 0) goto LAB_0024148a;
LAB_00241548:
    iVar8 = local_2c[0];
    puVar13 = puVar14;
    if (((uint)(param_7 != 0) & uVar11 >> 9) != 0) {
      if (uVar12 == 0x40) {
        iVar8 = local_2c[0] + 1;
        local_2c[0] = iVar8;
        puVar13 = puVar14 + -1;
        *puVar13 = *(undefined1 *)(iVar5 + 0x2a);
      }
      else {
        iVar8 = local_2c[0] + 2;
        puVar13 = puVar14 + -2;
        local_2c[0] = iVar8;
        puVar14[-1] = *(undefined1 *)((local_3c - ((int)(uVar11 << 0x11) >> 0x1f)) + 2);
        *puVar13 = *(undefined1 *)(iVar5 + 0x2a);
      }
    }
LAB_00241494:
    iVar5 = *(int *)(param_5 + 8);
    puVar15 = puVar16;
    if (iVar5 <= iVar8) goto LAB_0024149a;
  }
  pnVar3 = local_40;
  uVar10 = local_44;
  iVar2 = -(iVar5 + 0xeU & 0xfffffff8);
  *(undefined1 **)((int)puVar15 + iVar2 + 4) = puVar13;
  *(int **)((int)puVar15 + iVar2 + 8) = local_2c;
  *(undefined1 **)((int)puVar15 + iVar2) = (undefined1 *)((int)puVar15 + iVar2 + 0x10);
  _M_pad(pnVar3,(char)uVar10,iVar5,param_5,*(char **)((int)puVar15 + iVar2),
         *(char **)((int)puVar15 + iVar2 + 4),*(int **)((int)puVar15 + iVar2 + 8));
  iVar8 = local_2c[0];
  puVar13 = (undefined1 *)((int)puVar15 + iVar2 + 0x10);
LAB_0024149a:
  piVar4 = local_38;
  uVar9 = (undefined1)local_34;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((local_34 & 0xff) == 0) &&
     (local_3c = iVar8, iVar5 = (**(code **)(*local_38 + 0x30))(local_38,puVar13,iVar8),
     iVar5 != local_3c)) {
    uVar9 = 1;
  }
  *param_1 = piVar4;
  *(undefined1 *)(param_1 + 1) = uVar9;
  return param_1;
}
