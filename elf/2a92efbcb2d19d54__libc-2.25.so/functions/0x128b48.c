// 功能：功能未能确认；可见对 getenv、strcmp 的调用。
// rea decompile_all
// name: FUN_00128b48
// address: 0x128b48
// body: available
// range: 0x128b48-0x1290f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1290f4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_00128b48(char *param_1,undefined8 param_2,int param_3,undefined8 *param_4)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  char *__string;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  size_t sVar9;
  void *pvVar10;
  undefined *puVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  char *pcVar15;
  byte *pbVar16;
  byte *extraout_x11;
  long *plVar17;
  char *pcVar18;
  long alStack_a0 [2];
  undefined4 auStack_90 [4];
  char *local_30;
  undefined8 local_28;
  char *local_20;
  undefined8 local_18;
  char *local_10;
  void *local_8;
  
  local_30 = (char *)*param_4;
  if (*local_30 == '\0') {
    local_30 = getenv("LC_ALL");
    if (((local_30 == (char *)0x0) || (*local_30 == '\0')) &&
       ((local_30 = getenv("LC_COLLATE" + (byte)(&DAT_00205b70)[param_3]), local_30 == (char *)0x0
        || (*local_30 == '\0')))) {
      pcVar18 = getenv("LANG");
      if (pcVar18 != (char *)0x0) {
        cVar3 = *pcVar18;
        goto joined_r0x00128d64;
      }
LAB_00128d68:
      local_30 = "C";
      goto LAB_00128b88;
    }
    cVar3 = *local_30;
    pcVar18 = local_30;
joined_r0x00128d64:
    if (cVar3 == '\0') goto LAB_00128d68;
    local_30 = pcVar18;
    iVar7 = strcmp(pcVar18,"C");
  }
  else {
LAB_00128b88:
    pcVar18 = local_30;
    iVar7 = strcmp(local_30,"C");
  }
  if ((iVar7 == 0) || (iVar7 = strcmp(pcVar18,"POSIX"), iVar7 == 0)) {
    *param_4 = &LAB_0021aad0;
    return (&PTR_PTR_00246860)[param_3];
  }
  sVar9 = strlen(pcVar18);
  if ((0xff < sVar9) || (pvVar10 = memmem(pcVar18,sVar9,&DAT_00221870,4), pvVar10 != (void *)0x0))
  goto LAB_00128c7c;
  if (sVar9 == 2) {
    if (*pcVar18 != '.') goto LAB_00128c04;
    if ((pcVar18[1] == '.') || (pvVar10 = memchr(pcVar18,0x2f,2), pvVar10 != (void *)0x0))
    goto LAB_00128c7c;
  }
  else {
    if ((2 < sVar9) &&
       ((((*pcVar18 == '.' && (pcVar18[1] == '.')) && (pcVar18[2] == '/')) ||
        (((pcVar18[sVar9 - 3] == '/' && (pcVar18[sVar9 - 2] == '.')) && (pcVar18[sVar9 - 1] == '.'))
        )))) goto LAB_00128c7c;
LAB_00128c04:
    pvVar10 = memchr(pcVar18,0x2f,sVar9);
    if ((pvVar10 != (void *)0x0) && (*pcVar18 != '/')) {
LAB_00128c7c:
      puVar11 = PTR_00246e40;
      lVar4 = tpidr_el0;
      *(undefined4 *)(puVar11 + lVar4) = 0x16;
      return (undefined *)0x0;
    }
  }
  *param_4 = local_30;
  if (param_1 == (char *)0x0) {
    puVar11 = (undefined *)FUN_001297c0(param_3,param_4);
    if (puVar11 != (undefined *)0x0) {
      return puVar11;
    }
    local_30 = (char *)FUN_0012e340(*param_4);
    if (local_30 != (char *)0x0) {
      puVar11 = (undefined *)FUN_001297c0(param_3,&local_30);
      if (puVar11 != (undefined *)0x0) {
        return puVar11;
      }
      param_2 = 0x10;
      param_1 = "/usr/lib/locale";
      goto LAB_00128d88;
    }
    param_1 = "/usr/lib/locale";
    param_2 = 0x10;
LAB_00128f9c:
    local_30 = (char *)*param_4;
  }
  else {
    local_30 = (char *)FUN_0012e340();
LAB_00128d88:
    if (local_30 == (char *)0x0) goto LAB_00128f9c;
  }
  pcVar18 = local_30;
  sVar9 = strlen(local_30);
  lVar4 = -(sVar9 + 0x1f & 0xfffffffffffffff0);
  pvVar10 = memcpy((void *)((long)auStack_90 + lVar4 + 0x10),pcVar18,sVar9 + 1);
  uVar8 = FUN_0012ec98(pvVar10,&local_28,&local_20,&local_18,&local_10,&local_8);
  pvVar10 = local_8;
  pcVar18 = local_10;
  uVar6 = local_18;
  uVar5 = local_28;
  if (uVar8 == 0xffffffff) {
LAB_00128fe0:
    puVar11 = (undefined *)0x0;
  }
  else {
    bVar2 = (&DAT_00205b70)[param_3];
    *(char **)((long)alStack_a0 + lVar4) = local_20;
    *(char **)((long)alStack_a0 + lVar4 + 8) = "LC_COLLATE" + bVar2;
    *(undefined4 *)((long)auStack_90 + lVar4) = 0;
    puVar12 = (undefined8 *)
              FUN_0012e688(&DAT_0024bcb0 + param_3,param_1,param_2,uVar8,uVar5,uVar6,pcVar18,pvVar10
                          );
    pcVar18 = local_10;
    if (puVar12 == (undefined8 *)0x0) {
      *(char **)((long)alStack_a0 + lVar4) = local_20;
      *(char **)((long)alStack_a0 + lVar4 + 8) = "LC_COLLATE" + bVar2;
      pvVar10 = local_8;
      *(undefined4 *)((long)auStack_90 + lVar4) = 1;
      puVar12 = (undefined8 *)
                FUN_0012e688(&DAT_0024bcb0 + param_3,param_1,param_2,uVar8,local_28,local_18,pcVar18
                             ,pvVar10);
      if (puVar12 == (undefined8 *)0x0) goto LAB_00128fe0;
    }
    if ((uVar8 & 1) != 0) {
      free(local_8);
    }
    if (*(int *)(puVar12 + 1) == 0) {
      FUN_00129420(puVar12,param_3);
    }
    plVar17 = (long *)puVar12[2];
    if (plVar17 == (long *)0x0) {
      lVar13 = puVar12[4];
      if (lVar13 == 0) {
        iVar7 = 0;
        lVar14 = 0;
      }
      else {
        plVar17 = puVar12 + 4;
        iVar7 = 0;
        do {
          if (*(int *)(lVar13 + 8) == 0) {
            FUN_00129420(lVar13,param_3);
          }
          lVar14 = *plVar17;
          if (*(long *)(lVar14 + 0x10) != 0) break;
          plVar17 = plVar17 + 1;
          lVar13 = *plVar17;
          iVar7 = iVar7 + 1;
          lVar14 = 0;
        } while (lVar13 != 0);
      }
      puVar12[4] = lVar14;
      puVar12 = (undefined8 *)puVar12[(long)iVar7 + 4];
      if (puVar12 == (undefined8 *)0x0) goto LAB_00128fe0;
      plVar17 = (long *)puVar12[2];
    }
    if (local_10 != (char *)0x0) {
      pcVar18 = (char *)plVar17[(long)*(int *)(&DAT_00205b80 + (long)param_3 * 4) + 8];
      if (pcVar18 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("locale_codeset != NULL","findlocale.c",0x11f,"_nl_find_locale");
      }
      sVar9 = strlen(pcVar18);
      lVar13 = -(sVar9 + 0x21 & 0xfffffffffffffff0);
      pbVar1 = (byte *)((long)auStack_90 + lVar13 + lVar4 + 0x10);
      FUN_00128a70(pbVar1,pcVar18);
      sVar9 = strlen(local_10);
      FUN_00128a70((long)auStack_90 +
                   ((lVar13 + lVar4) - (sVar9 + 0x21 & 0xfffffffffffffff0)) + 0x10,local_10);
      pbVar16 = extraout_x11;
      do {
        uVar8 = *(uint *)(&LAB_00206e88 + (ulong)*pbVar16 * 4);
        *pbVar16 = (byte)uVar8;
        pbVar16 = pbVar16 + 1;
      } while ((uVar8 & 0xff) != 0);
      pbVar16 = pbVar1;
      do {
        uVar8 = *(uint *)(&LAB_00206e88 + (ulong)*pbVar16 * 4);
        *pbVar16 = (byte)uVar8;
        pbVar16 = pbVar16 + 1;
      } while ((uVar8 & 0xff) != 0);
      iVar7 = FUN_00121040(extraout_x11,pbVar1);
      if (iVar7 != 0) goto LAB_00128fe0;
      plVar17 = (long *)puVar12[2];
    }
    if (*plVar17 == 0) {
      pcVar15 = rindex((char *)*puVar12,0x2f);
      cVar3 = pcVar15[-2];
      pcVar18 = pcVar15;
      while (__string = pcVar18 + -1, cVar3 != '/') {
        cVar3 = pcVar18[-3];
        pcVar18 = __string;
      }
      pcVar18 = strndup(__string,(long)pcVar15 - (long)__string);
      *plVar17 = (long)pcVar18;
    }
    if ((local_20 == (char *)0x0) ||
       (iVar7 = strcasecmp_l(local_20,"TRANSLIT",(__locale_t)&PTR_PTR_00246860), iVar7 != 0)) {
      puVar11 = (undefined *)puVar12[2];
    }
    else {
      puVar11 = (undefined *)puVar12[2];
      *(undefined4 *)(puVar11 + 0x34) = 1;
    }
    if (*(uint *)(puVar11 + 0x30) < 0xfffffffe) {
      *(uint *)(puVar11 + 0x30) = *(uint *)(puVar11 + 0x30) + 1;
    }
  }
  return puVar11;
}

