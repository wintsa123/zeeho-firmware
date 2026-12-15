// 功能：功能未能确认；可见对 memcpy、getenv 的调用。
// rea decompile_all
// name: newlocale
// address: 0x129e48
// body: available
// range: 0x129e48-0x12a38b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

__locale_t newlocale(int __category_mask,char *__locale,__locale_t __base)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  __locale_t __dest;
  char *pcVar4;
  long lVar5;
  size_t sVar6;
  char *pcVar7;
  __locale_data *p_Var8;
  long lVar9;
  long *plVar10;
  uint uVar11;
  ulong uVar12;
  __locale_t __dest_00;
  undefined1 auStack_260 [128];
  uint local_174;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150 [13];
  long local_e8 [16];
  undefined8 local_68 [13];
  
  if (__category_mask == 0x40) {
    __category_mask = 0x1fbf;
  }
  else if ((__category_mask & 0xffffe040U) != 0) goto LAB_00129f10;
  if (__locale == (char *)0x0) goto LAB_00129f10;
  if (__base == (__locale_t)&PTR_PTR_00246860) {
    __base = (__locale_t)0x0;
LAB_00129f50:
    if (__category_mask == 0) {
      return (__locale_t)&PTR_PTR_00246860;
    }
    if ((*__locale == 'C') && (__locale[1] == '\0')) {
      return (__locale_t)&PTR_PTR_00246860;
    }
    if (__base == (__locale_t)0x0) {
      memcpy(local_e8,&PTR_PTR_00246860,0xe8);
    }
    else {
      memcpy(local_e8,__base,0xe8);
    }
  }
  else {
    if (__base == (__locale_t)0x0 || __category_mask == 0x1fbf) goto LAB_00129f50;
    memcpy(local_e8,__base,0xe8);
    if (__category_mask == 0) {
      __dest = malloc(0xe8);
      if (__dest == (__locale_t)0x0) {
        return (__locale_t)0x0;
      }
      memcpy(__dest,local_e8,0xe8);
      goto LAB_00129edc;
    }
  }
  local_160 = 0;
  uStack_158 = 0;
  pcVar4 = getenv("LOCPATH");
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    iVar3 = argz_create_sep(pcVar4,0x3a,&local_160,&uStack_158);
    if ((iVar3 != 0) ||
       (iVar3 = argz_add_sep(&local_160,&uStack_158,"/usr/lib/locale",0x3a), iVar3 != 0)) {
      return (__locale_t)0x0;
    }
  }
  for (lVar5 = 0; (lVar5 == 6 || (local_150[lVar5] = __locale, (int)lVar5 != 0xc));
      lVar5 = lVar5 + 1) {
  }
  pcVar4 = strchr(__locale,0x3b);
  if (pcVar4 != (char *)0x0) {
    sVar6 = strlen(__locale);
    local_174 = 0;
    pcVar4 = memcpy(auStack_260 + (0x80 - (sVar6 + 0x1f & 0xfffffffffffffff0)),__locale,sVar6 + 1);
LAB_0012a058:
    pcVar7 = strchr(pcVar4,0x3d);
    if (pcVar7 != (char *)0x0) {
      lVar5 = 0;
      do {
        uVar11 = (uint)lVar5;
        if (lVar5 != 6) {
          if (((ulong)(byte)(&DAT_00205ad0)[lVar5] == (long)pcVar7 - (long)pcVar4) &&
             (iVar3 = bcmp(pcVar4,"LC_COLLATE" + (byte)(&DAT_00205b70)[lVar5],
                           (long)pcVar7 - (long)pcVar4), iVar3 == 0)) goto code_r0x0012a23c;
          if (uVar11 == 0xc) goto LAB_00129f10;
        }
        lVar5 = lVar5 + 1;
      } while( true );
    }
LAB_00129f00:
    if ((__category_mask & (local_174 ^ 0xffffffff)) != 0) {
LAB_00129f10:
      puVar2 = PTR_00246e40;
      lVar5 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar5) = 0x16;
      return (__locale_t)0x0;
    }
  }
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfd0 ^ ___pointer_chk_guard))(&DAT_00248768);
  }
  uVar12 = 0;
  lVar5 = 0;
  uVar11 = 0;
  plVar10 = local_e8;
  if ((__category_mask & 1U) != 0) goto LAB_0012a134;
LAB_0012a0f0:
  iVar3 = (int)uVar12 + 1;
  if (uVar12 == 6) goto LAB_0012a120;
  pcVar4 = (char *)plVar10[0x10];
  if (pcVar4 == "C") goto joined_r0x0012a11c;
  do {
    sVar6 = strlen(pcVar4);
    lVar5 = sVar6 + lVar5 + 1;
joined_r0x0012a11c:
    do {
      if (iVar3 == 0xd) {
        __dest = malloc(lVar5 + 0xe8);
        uVar11 = 0xd;
        if (__dest == (__locale_t)0x0) {
LAB_0012a270:
          for (uVar12 = (ulong)(int)(uVar11 - 1); 0 < (int)((uint)uVar12 + 1); uVar12 = uVar12 - 1)
          {
            if ((__category_mask >> ((uint)uVar12 & 0x1f) & 1U) != 0) {
              lVar5 = local_e8[uVar12];
              if (*(int *)(lVar5 + 0x30) != -1) {
                FUN_001290f8(uVar12 & 0xffffffff,lVar5);
              }
            }
          }
          if (DAT_0024c038 == 0) {
            return (__locale_t)0x0;
          }
          (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248768);
          return (__locale_t)0x0;
        }
        __dest_00 = __dest + 1;
        lVar5 = 0;
        uVar11 = 0;
        if (__base == (__locale_t)0x0) goto LAB_0012a328;
        goto LAB_0012a1dc;
      }
LAB_0012a120:
      uVar12 = uVar12 + 1;
      uVar11 = (uint)uVar12;
      plVar10 = local_e8 + uVar12;
      if ((__category_mask >> (uVar11 & 0x1f) & 1U) == 0) goto LAB_0012a0f0;
LAB_0012a134:
      lVar9 = FUN_00128b48(local_160,uStack_158,uVar12 & 0xffffffff,local_150 + uVar12);
      local_e8[uVar12] = lVar9;
      if (lVar9 == 0) goto LAB_0012a270;
      pcVar4 = (char *)local_150[uVar12];
      iVar3 = (int)uVar12 + 1;
    } while (pcVar4 == "C");
  } while( true );
code_r0x0012a23c:
  local_174 = local_174 | 1 << (ulong)(uVar11 & 0x1f);
  local_150[(int)uVar11] = pcVar7 + 1;
  pcVar7 = strchr(pcVar7 + 1,0x3b);
  if (pcVar7 == (char *)0x0) goto LAB_00129f00;
  pcVar4 = pcVar7 + 1;
  *pcVar7 = '\0';
  goto LAB_0012a058;
LAB_0012a1dc:
  uVar1 = uVar11 + 1;
  if ((__category_mask >> (uVar11 & 0x1f) & 1U) == 0) {
    if (uVar1 != 7) {
      *(undefined8 *)((long)__dest->__locales + lVar5) = *(undefined8 *)((long)local_e8 + lVar5);
      pcVar4 = *(char **)((long)local_68 + lVar5);
      if (pcVar4 != "C") goto LAB_0012a1b8;
LAB_0012a208:
      *(undefined1 **)((long)__dest->__names + lVar5) = &LAB_0021aad0;
      goto LAB_0012a1cc;
    }
  }
  else {
    if (*(int *)(*(long *)((long)__base->__locales + lVar5) + 0x30) != -1) {
      FUN_001290f8();
    }
    pcVar4 = *(char **)((long)local_150 + lVar5);
    *(undefined8 *)((long)__dest->__locales + lVar5) = *(undefined8 *)((long)local_e8 + lVar5);
    if (pcVar4 == "C") goto LAB_0012a208;
LAB_0012a1b8:
    *(__locale_t *)((long)__dest->__names + lVar5) = __dest_00;
    pcVar4 = stpcpy((char *)__dest_00,pcVar4);
    __dest_00 = (__locale_t)(pcVar4 + 1);
LAB_0012a1cc:
    if (uVar1 == 0xd) goto LAB_0012a2e4;
  }
  lVar5 = lVar5 + 8;
  uVar11 = uVar1;
  goto LAB_0012a1dc;
LAB_0012a2e4:
  free(__base);
  goto LAB_0012a2ec;
LAB_0012a328:
  do {
    if (((__category_mask >> ((uint)lVar5 & 0x1f) & 1U) != 0) && ((char *)local_150[lVar5] != "C"))
    {
      local_68[lVar5] = __dest_00;
      pcVar4 = stpcpy((char *)__dest_00,(char *)local_150[lVar5]);
      __dest_00 = (__locale_t)(pcVar4 + 1);
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0xd);
  memcpy(__dest,local_e8,0xe8);
LAB_0012a2ec:
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248768);
  }
LAB_00129edc:
  p_Var8 = __dest->__locales[0];
  lVar5 = *(long *)(p_Var8 + 0x48);
  lVar9 = *(long *)(p_Var8 + 0x58);
  __dest->__ctype_b = (ushort *)(*(long *)(p_Var8 + 0x40) + 0x100);
  __dest->__ctype_tolower = (int *)(lVar9 + 0x200);
  __dest->__ctype_toupper = (int *)(lVar5 + 0x200);
  return __dest;
}

