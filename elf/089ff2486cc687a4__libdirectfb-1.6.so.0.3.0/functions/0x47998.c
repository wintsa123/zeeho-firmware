// 功能：实现 dfb_font_get_glyph_data：查询、读取或获取所需数据；调用 direct_hash_lookup、direct_calloc、direct_messages_warn、dfb_font_manager_get_cache、dfb_font_cache_get_row，使用字符串 "dfb_font_get_glyph_data"，并访问全局量 LAB_000479c8，根据条件分支处理。
// 名称：dfb_font_get_glyph_data
// 地址：0x47998
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_font_get_glyph_data(int param_1,uint param_2,int param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 local_3c;
  int local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar11 = *(int *)(param_1 + 4);
  local_38 = 0;
  if ((param_2 < 0x80) &&
     (iVar10 = *(int *)(param_1 + (param_3 * 0x81 + param_2) * 4 + 0x4c), iVar10 != 0)) {
LAB_000479c8:
    cVar1 = *(char *)(iVar10 + 0x41);
joined_r0x00047b34:
    if (cVar1 == '\0') goto LAB_000479ce;
  }
  else {
    iVar10 = direct_hash_lookup(*(undefined4 *)(param_3 * 0x204 + param_1 + 0x48),param_2);
    if (iVar10 != 0) {
      local_38 = *(int *)(iVar10 + 0x3c);
      if (local_38 == 0) goto LAB_000479c8;
      uVar9 = *(uint *)(iVar11 + 0x30);
      iVar3 = *(int *)(iVar11 + 0x34);
      *(uint *)(iVar11 + 0x30) = uVar9 + 1;
      *(uint *)(iVar11 + 0x34) = iVar3 + (uint)(0xfffffffe < uVar9);
      cVar1 = *(char *)(iVar10 + 0x41);
      *(uint *)(local_38 + 0x18) = uVar9;
      *(int *)(local_38 + 0x1c) = iVar3;
      goto joined_r0x00047b34;
    }
    if (*(int *)(param_1 + 0x478) == 0) {
      return 0x192fa3ad;
    }
    iVar10 = direct_calloc(1,0x44);
    if (iVar10 == 0) {
      direct_messages_warn("dfb_font_get_glyph_data","fonts.c",0x361,"out of memory");
      return 0x192fa3b2;
    }
    *(int *)(iVar10 + 0xc) = param_1;
    *(uint *)(iVar10 + 0x10) = param_2;
    *(int *)(iVar10 + 0x14) = param_3;
  }
  pcVar8 = *(code **)(param_1 + 0x478);
  *(undefined1 *)(iVar10 + 0x41) = 0;
  iVar3 = (*pcVar8)(param_1,param_2,iVar10);
  if (iVar3 == 0) {
    if (-1 < *(int *)(param_1 + 0x490) << 0x1f) {
      *(int *)(iVar10 + 0x30) = *(int *)(iVar10 + 0x30) << 8;
      *(int *)(iVar10 + 0x34) = *(int *)(iVar10 + 0x34) << 8;
    }
    uVar9 = *(uint *)(iVar10 + 0x20);
    if (((int)uVar9 < 1) || (uVar5 = *(uint *)(iVar10 + 0x24), (int)uVar5 < 1)) {
      *(undefined4 *)(iVar10 + 0x20) = 0;
      *(undefined4 *)(iVar10 + 0x24) = 0;
      *(undefined4 *)(iVar10 + 0x1c) = 0;
    }
    else {
      local_30 = *(undefined4 *)(param_1 + 0x3c);
      local_2c = *(undefined4 *)(param_1 + 0x40);
      if ((int)uVar9 < (int)uVar5) {
        uVar9 = uVar5;
      }
      local_34 = *(uint *)(param_1 + 0x450);
      if (*(uint *)(param_1 + 0x450) < uVar9) {
        local_34 = uVar9;
      }
      iVar3 = dfb_font_manager_get_cache(*(undefined4 *)(param_1 + 4),&local_34,&local_3c);
      if ((iVar3 != 0) ||
         (iVar3 = dfb_font_cache_get_row(local_3c,*(undefined4 *)(iVar10 + 0x20),&local_38),
         iVar2 = local_38, iVar3 != 0)) {
        direct_free(iVar10);
        return iVar3;
      }
      uVar9 = *(uint *)(param_1 + 0x3c);
      uVar6 = *(undefined4 *)(local_38 + 0x20);
      iVar3 = *(int *)(local_38 + 0x24);
      *(int *)(iVar10 + 0x3c) = local_38;
      *(undefined4 *)(iVar10 + 0x18) = uVar6;
      *(int *)(iVar10 + 0x1c) = iVar3;
      if ((uVar9 & 0x700000) == 0) {
        iVar7 = 8;
      }
      else {
        iVar7 = __aeabi_idiv(8,(uVar9 & 0x7fffff) >> 0x14);
      }
      pcVar8 = *(code **)(param_1 + 0x47c);
      iVar7 = ((uVar9 & 0x3ffffff) >> 0x17) * iVar7 + iVar7;
      uVar9 = *(uint *)(iVar11 + 0x30);
      iVar4 = *(int *)(iVar11 + 0x34);
      *(int *)(iVar2 + 0x24) = (-iVar7 & *(int *)(iVar10 + 0x20) + iVar7 + -1) + iVar3;
      *(uint *)(iVar11 + 0x30) = uVar9 + 1;
      *(uint *)(iVar11 + 0x34) = iVar4 + (uint)(0xfffffffe < uVar9);
      *(uint *)(iVar2 + 0x18) = uVar9;
      *(int *)(iVar2 + 0x1c) = iVar4;
      iVar3 = (*pcVar8)(param_1,param_2,iVar10);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar10 + 0x20) = 0;
        *(undefined4 *)(iVar10 + 0x24) = 0;
        *(undefined4 *)(iVar10 + 0x1c) = 0;
        goto joined_r0x00047bb2;
      }
      dfb_gfxcard_flush_texture_cache();
    }
  }
  else {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror(iVar3,"Core/Font: Could not get glyph info for index %d!\n",param_2);
    }
    *(undefined4 *)(iVar10 + 0x20) = 0;
    *(undefined4 *)(iVar10 + 0x24) = 0;
    *(undefined4 *)(iVar10 + 0x1c) = 0;
joined_r0x00047bb2:
    if (iVar3 == 0x192fa3b5) {
      *(undefined1 *)(iVar10 + 0x41) = 1;
    }
  }
  if (*(char *)(iVar10 + 0x40) == '\0') {
    if (local_38 != 0) {
      iVar11 = *(int *)(local_38 + 0x28);
      *(undefined4 *)(iVar10 + 4) = 0;
      if (iVar11 == 0) {
        *(int *)(iVar10 + 8) = iVar10;
        *(int *)(local_38 + 0x28) = iVar10;
      }
      else {
        iVar3 = *(int *)(iVar11 + 8);
        *(int *)(iVar10 + 8) = iVar3;
        *(int *)(iVar11 + 8) = iVar10;
        *(int *)(iVar3 + 4) = iVar10;
      }
    }
    direct_hash_insert(*(undefined4 *)(param_3 * 0x204 + param_1 + 0x48),param_2,iVar10);
    if (param_2 < 0x80) {
      param_1 = param_1 + (param_2 + param_3 * 0x81) * 4;
    }
    if (param_2 < 0x80) {
      *(int *)(param_1 + 0x4c) = iVar10;
    }
    *(undefined1 *)(iVar10 + 0x40) = 1;
  }
LAB_000479ce:
  *param_4 = iVar10;
  return 0;
}
