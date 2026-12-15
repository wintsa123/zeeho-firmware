// 功能：实现 _M_insert_float<long_double>：设置、写入或发送数据；调用 std::char_traits<char> > >::_M_insert_float<long double>、std::ostreambuf_iterator<char,std::char_traits<char>>>:: _M_insert_float<long_double>、operator、__num_base::_S_format_float、locale::facet::_S_get_c_locale，…
// 名称：_M_insert_float<long_double>
// 地址：0x242078
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ostreambuf_iterator<char, std::char_traits<char> > std::num_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert_float<long
   double>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, char, long
   double) const */

undefined4 *
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
_M_insert_float<long_double>
          (undefined4 *param_1,
          num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *param_2,int *param_3,
          undefined4 param_4,ios_base *param_5,byte param_6,char param_7)

{
  char *pcVar1;
  int iVar2;
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this;
  int *piVar3;
  int iVar4;
  ctype *this_00;
  size_t sVar5;
  void *pvVar6;
  __locale_struct *p_Var7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  char cVar11;
  int iVar12;
  char *pcVar13;
  size_t sVar14;
  int iVar15;
  char *pcVar16;
  undefined8 *puVar17;
  undefined1 *puVar18;
  bool bVar19;
  undefined8 in_d0;
  undefined8 local_b0 [2];
  char local_a0 [56];
  int local_68;
  uint local_64;
  num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *local_60;
  locale *local_5c;
  int *local_58;
  undefined4 local_54;
  __use_cache<std::__numpunct_cache<char>> a_Stack_4c [4];
  size_t local_48;
  __locale_struct *local_44;
  char acStack_40 [20];

  local_5c = (locale *)(param_5 + 0x6c);
  local_64 = (uint)param_6;
  local_60 = param_2;
  local_58 = param_3;
  local_54 = param_4;
  iVar4 = __use_cache<std::__numpunct_cache<char>>::operator()(a_Stack_4c,local_5c);
  iVar12 = *(int *)(param_5 + 4);
  if (iVar12 < 0) {
    iVar12 = 6;
  }
  __num_base::_S_format_float(param_5,acStack_40,param_7);
  puVar17 = local_b0;
  pcVar16 = local_a0;
  if ((*(uint *)(param_5 + 0xc) & 0x104) == 0x104) {
    local_44 = (__locale_struct *)locale::facet::_S_get_c_locale();
    local_b0[0] = in_d0;
    local_48 = __convert_from_v(&local_44,pcVar16,0x2d,acStack_40);
    if (0x2c < (int)local_48) {
      iVar15 = local_48 + 1;
      iVar12 = -(local_48 + 0xf & 0xfffffff8);
      puVar17 = (undefined8 *)((int)local_b0 + iVar12);
      pcVar16 = local_a0 + iVar12;
      p_Var7 = (__locale_struct *)locale::facet::_S_get_c_locale();
      *(undefined8 *)((int)local_b0 + iVar12) = in_d0;
      local_44 = p_Var7;
      local_48 = __convert_from_v(&local_44,pcVar16,iVar15,acStack_40);
    }
  }
  else {
    local_44 = (__locale_struct *)locale::facet::_S_get_c_locale();
    local_b0[0] = CONCAT44(local_b0[0]._4_4_,iVar12);
    local_48 = __convert_from_v(&local_44,pcVar16,0x2d,acStack_40);
    puVar17 = local_b0;
    if (0x2c < (int)local_48) {
      local_68 = local_48 + 1;
      iVar15 = -(local_48 + 0xf & 0xfffffff8);
      puVar17 = (undefined8 *)((int)local_b0 + iVar15);
      pcVar16 = local_a0 + iVar15;
      p_Var7 = (__locale_struct *)locale::facet::_S_get_c_locale();
      *(undefined8 *)((int)local_b0 + iVar15 + 8) = in_d0;
      iVar2 = local_68;
      local_44 = p_Var7;
      *(int *)((int)local_b0 + iVar15) = iVar12;
      local_48 = __convert_from_v(&local_44,pcVar16,iVar2,acStack_40);
    }
  }
  this_00 = use_facet<std::ctype<char>>(local_5c);
  iVar12 = -(local_48 + 0xe & 0xfffffff8);
  puVar18 = (undefined1 *)((int)puVar17 + iVar12);
  pcVar13 = (char *)(((uint)((int)puVar17 + iVar12 + 0x17) >> 3) * 8);
  ctype<char>::widen((ctype<char> *)this_00,pcVar16,pcVar16 + local_48,pcVar13);
  sVar14 = local_48;
  if (local_48 == 0) {
    if (*(char *)(iVar4 + 0x10) == '\0') goto LAB_00242140;
LAB_002422a8:
    pcVar8 = (char *)0x0;
LAB_0024219c:
    bVar19 = (*pcVar16 - 0x2bU & 0xfd) == 0;
    iVar15 = -(sVar14 * 2 + 0xe & 0xfffffff8);
    puVar18 = (undefined1 *)((int)puVar17 + iVar15 + iVar12);
    pcVar16 = (char *)((int)puVar17 + iVar15 + iVar12 + 0x10);
    pcVar9 = pcVar16;
    pcVar1 = pcVar13;
    if (bVar19) {
      local_48 = sVar14 - 1;
      pcVar16 = (char *)((int)puVar17 + iVar15 + iVar12 + 0x11);
      *(char *)((int)puVar17 + iVar15 + iVar12 + 0x10) = *pcVar13;
      sVar14 = 1;
      pcVar9 = (char *)((int)puVar17 + iVar15 + iVar12 + 0x10);
      pcVar1 = pcVar13 + 1;
    }
    pcVar13 = pcVar9;
    cVar11 = *(char *)(iVar4 + 0x25);
    if (!bVar19) {
      sVar14 = 0;
    }
    pcVar9 = *(char **)(iVar4 + 8);
    uVar10 = *(uint *)(iVar4 + 0xc);
    *(char **)((int)puVar17 + iVar15 + iVar12) = pcVar8;
    *(char **)((int)puVar17 + iVar15 + iVar12 + 4) = pcVar16;
    *(char **)((int)puVar17 + iVar15 + iVar12 + 8) = pcVar1;
    *(size_t **)((int)puVar17 + iVar15 + iVar12 + 0xc) = &local_48;
    _M_group_float(local_60,pcVar9,uVar10,cVar11,*(char **)((int)puVar17 + iVar15 + iVar12),
                   *(char **)((int)puVar17 + iVar15 + iVar12 + 4),
                   *(char **)((int)puVar17 + iVar15 + iVar12 + 8),
                   *(int **)((int)puVar17 + iVar15 + iVar12 + 0xc));
    iVar4 = *(int *)(param_5 + 8);
    sVar14 = sVar14 + local_48;
    local_48 = sVar14;
    if (iVar4 <= (int)sVar14) goto LAB_00242146;
  }
  else {
    pvVar6 = memchr(pcVar16,0x2e,local_48);
    if (pvVar6 == (void *)0x0) {
      if (*(char *)(iVar4 + 0x10) != '\0') {
        if ((int)sVar14 < 3) goto LAB_002422a8;
        if (((byte)pcVar16[1] < 0x3a) && (0x2f < (byte)pcVar16[1] && (byte)pcVar16[2] - 0x30 < 10))
        {
          pcVar8 = (char *)0x0;
          goto LAB_0024219c;
        }
      }
    }
    else {
      pcVar8 = pcVar13 + ((int)pvVar6 - (int)pcVar16);
      *(undefined1 *)
       (((int)pvVar6 - (int)pcVar16) + ((uint)((int)puVar17 + iVar12 + 0x17) >> 3) * 8) =
           *(undefined1 *)(iVar4 + 0x24);
      if (*(char *)(iVar4 + 0x10) != '\0') goto LAB_0024219c;
    }
LAB_00242140:
    iVar4 = *(int *)(param_5 + 8);
    if (iVar4 <= (int)sVar14) goto LAB_00242146;
  }
  this = local_60;
  uVar10 = local_64;
  iVar12 = -(iVar4 + 0xeU & 0xfffffff8);
  *(char **)(puVar18 + iVar12 + 4) = pcVar13;
  *(size_t **)(puVar18 + iVar12 + 8) = &local_48;
  *(undefined1 **)(puVar18 + iVar12) = puVar18 + iVar12 + 0x10;
  _M_pad(this,(char)uVar10,iVar4,param_5,*(char **)(puVar18 + iVar12),
         *(char **)(puVar18 + iVar12 + 4),*(int **)(puVar18 + iVar12 + 8));
  pcVar13 = puVar18 + iVar12 + 0x10;
  sVar14 = local_48;
LAB_00242146:
  piVar3 = local_58;
  cVar11 = (char)local_54;
  *(undefined4 *)(param_5 + 8) = 0;
  if (((char)local_54 == '\0') &&
     (sVar5 = (**(code **)(*local_58 + 0x30))(local_58,pcVar13,sVar14), sVar5 != sVar14)) {
    cVar11 = '\x01';
  }
  *param_1 = piVar3;
  *(char *)(param_1 + 1) = cVar11;
  return param_1;
}
