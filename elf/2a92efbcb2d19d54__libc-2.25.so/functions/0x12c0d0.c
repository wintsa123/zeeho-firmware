// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_0012c0d0
// address: 0x12c0d0
// body: available
// range: 0x12c0d0-0x12c8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_0012c0d0(char *param_1,char *param_2,char *param_3,int param_4,long param_5,uint param_6)

{
  void *__dest;
  undefined4 uVar1;
  byte bVar2;
  long lVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  size_t sVar9;
  long *plVar10;
  undefined1 *puVar11;
  char *pcVar12;
  size_t sVar13;
  char *pcVar14;
  void *pvVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  size_t sVar19;
  undefined8 *__key;
  undefined8 *puVar20;
  long lVar21;
  char *pcVar22;
  char *pcVar23;
  long *plVar24;
  long lVar25;
  ulong __size;
  undefined1 auStack_1b0 [128];
  char *local_58;
  undefined8 local_48;
  char *local_40;
  uint local_38;
  char *local_30;
  undefined8 local_20;
  char *local_8;
  
  if (param_2 == (char *)0x0) {
    return (char *)0x0;
  }
  if (0xc < param_6 || param_6 == 6) {
    if (param_4 == 0 || param_5 == 1) {
      return param_2;
    }
    return param_3;
  }
  puVar4 = PTR_00246e40;
  lVar3 = tpidr_el0;
  uVar1 = *(undefined4 *)(puVar4 + lVar3);
  if ((DAT_0024c038 != 0) &&
     ((*(code *)(DAT_0024bfc8 ^ ___pointer_chk_guard))(&DAT_00248768), DAT_0024c038 != 0)) {
    (*(code *)(DAT_0024bfc8 ^ ___pointer_chk_guard))(&DAT_002488e0);
  }
  local_20 = 0;
  pcVar23 = PTR_s_messages_002474c8;
  if (param_1 != (char *)0x0) {
    pcVar23 = param_1;
  }
  local_40 = pcVar23;
  local_38 = param_6;
  local_8 = param_2;
  pcVar8 = (char *)FUN_0012a6f8(param_6);
  sVar9 = strlen(pcVar8);
  lVar18 = -(sVar9 + 0x1f & 0xfffffffffffffff0);
  puVar11 = auStack_1b0 + lVar18 + 0x80;
  pcVar8 = memcpy(auStack_1b0 + lVar18 + 0x80,pcVar8,sVar9 + 1);
  local_30 = pcVar8;
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfc8 ^ ___pointer_chk_guard))(&DAT_00248918);
  }
  plVar10 = tfind(&local_40,(void **)&DAT_002488a8,FUN_0012b504 + 4);
  if (DAT_0024c038 != 0) {
    (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248918);
  }
  plVar24 = _nl_domain_bindings;
  if ((plVar10 != (long *)0x0) && (lVar21 = *plVar10, *(int *)(lVar21 + 0x18) == _nl_msg_cat_cntr))
  {
    pcVar23 = *(char **)(lVar21 + 0x28);
    if (param_4 != 0) {
      pcVar23 = (char *)FUN_0012b588(*(undefined8 *)(*(long *)(lVar21 + 0x20) + 0x10),param_5,
                                     pcVar23,*(undefined8 *)(lVar21 + 0x30));
    }
    if ((DAT_0024c038 != 0) &&
       ((*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_002488e0), DAT_0024c038 != 0)) {
      (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248768);
    }
    *(undefined4 *)(puVar4 + lVar3) = uVar1;
    return pcVar23;
  }
  for (; plVar24 != (long *)0x0; plVar24 = (long *)*plVar24) {
    iVar7 = strcmp(pcVar23,(char *)(plVar24 + 3));
    if (iVar7 == 0) {
      local_58 = (char *)plVar24[1];
      puVar11 = auStack_1b0 + lVar18 + 0x80;
      if (*local_58 == '/') goto LAB_0012c384;
      __size = 0x1002;
      sVar9 = strlen(local_58);
      puVar5 = auStack_1b0 + lVar18 + 0x80;
      goto LAB_0012c2e0;
    }
    if (iVar7 < 0) {
      plVar24 = (long *)0x0;
      local_58 = "/usr/share/locale";
      goto LAB_0012c384;
    }
  }
  local_58 = "/usr/share/locale";
  puVar11 = auStack_1b0 + lVar18 + 0x80;
LAB_0012c384:
  bVar2 = (&DAT_00205b70)[(int)param_6];
  pcVar12 = (char *)FUN_0012a6f8(param_6);
  if ((((*pcVar12 != 'C') || (pcVar12[1] != '\0')) &&
      (pcVar14 = getenv("LANGUAGE"), pcVar14 != (char *)0x0)) && (*pcVar14 != '\0')) {
    pcVar12 = pcVar14;
  }
  sVar9 = strlen(pcVar23);
  sVar13 = strlen("LC_COLLATE" + bVar2);
  lVar18 = -(sVar13 + sVar9 + 0x23 & 0xfffffffffffffff0);
  pcVar14 = stpcpy(puVar11 + lVar18,"LC_COLLATE" + bVar2);
  pcVar14[0] = '/';
  pcVar14[1] = '\0';
  pvVar15 = memcpy(pcVar14 + 1,pcVar23,sVar9);
  *(undefined4 *)((long)pvVar15 + sVar9) = 0x6f6d2e;
  sVar13 = strlen(pcVar12);
  lVar21 = -(sVar13 + 0x1f & 0xfffffffffffffff0);
LAB_0012c468:
  for (; cVar6 = *pcVar12, cVar6 == ':'; pcVar12 = pcVar12 + 1) {
  }
  if (cVar6 != '\0') goto LAB_0012c578;
  *(undefined2 *)(puVar11 + lVar21 + lVar18) = 0x43;
  goto LAB_0012c480;
LAB_0012c578:
  pcVar14 = puVar11 + lVar21 + lVar18;
  do {
    pcVar22 = pcVar14 + 1;
    *pcVar14 = cVar6;
    pcVar12 = pcVar12 + 1;
    cVar6 = *pcVar12;
    pcVar14 = pcVar22;
  } while (cVar6 != ':' && cVar6 != '\0');
  *pcVar22 = '\0';
  if ((___libc_enable_secure != 0) &&
     (pcVar14 = strchr(puVar11 + lVar21 + lVar18,0x2f), pcVar14 != (char *)0x0)) goto LAB_0012c468;
  if (puVar11[lVar21 + lVar18] == 'C') {
LAB_0012c480:
    if (puVar11[lVar21 + lVar18 + 1] == '\0') goto LAB_0012c4d8;
  }
  iVar7 = strcmp(puVar11 + lVar21 + lVar18,"POSIX");
  if (iVar7 == 0) goto LAB_0012c4d8;
  lVar16 = FUN_0012c928(local_58,puVar11 + lVar21 + lVar18,(long)puVar11 + lVar18,plVar24);
  if (lVar16 == 0) goto LAB_0012c468;
  pcVar14 = (char *)FUN_0012b608(lVar16,plVar24,param_2,1,&local_48);
  if (pcVar14 == (char *)0x0) {
    lVar17 = *(long *)(lVar16 + 0x20);
    if (lVar17 != 0) {
      lVar25 = 0;
      do {
        pcVar14 = (char *)FUN_0012b608(lVar17,plVar24,param_2,1,&local_48);
        iVar7 = (int)lVar25;
        lVar25 = lVar25 + 1;
        if (pcVar14 == (char *)0xffffffffffffffff) goto LAB_0012c4d8;
        if (pcVar14 != (char *)0x0) {
          lVar16 = *(long *)(lVar16 + (long)iVar7 * 8 + 0x20);
          goto LAB_0012c620;
        }
        lVar17 = *(long *)(lVar16 + lVar25 * 8 + 0x20);
      } while (lVar17 != 0);
    }
    goto LAB_0012c468;
  }
  if (pcVar14 != (char *)0xffffffffffffffff) {
LAB_0012c620:
    if (plVar10 == (long *)0x0) {
      sVar13 = strlen(param_2);
      sVar13 = sVar13 + 1;
      sVar19 = strlen(pcVar8);
      __key = malloc(sVar19 + sVar13 + sVar9 + 0x3a);
      if (__key != (undefined8 *)0x0) {
        pvVar15 = memcpy(__key + 7,param_2,sVar13);
        pvVar15 = (void *)((long)pvVar15 + sVar13);
        memcpy(pvVar15,pcVar23,sVar9 + 1);
        __dest = (void *)((long)pvVar15 + sVar9 + 1);
        memcpy(__dest,pcVar8,sVar19 + 1);
        *__key = pvVar15;
        iVar7 = DAT_0024c038;
        *(uint *)(__key + 1) = param_6;
        __key[2] = __dest;
        *(int *)(__key + 3) = _nl_msg_cat_cntr;
        __key[4] = lVar16;
        __key[5] = pcVar14;
        __key[6] = local_48;
        if (iVar7 != 0) {
          (*(code *)(DAT_0024bfd0 ^ ___pointer_chk_guard))(&DAT_00248918);
        }
        puVar20 = tsearch(__key,(void **)&DAT_002488a8,FUN_0012b504 + 4);
        if (DAT_0024c038 != 0) {
          (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248918);
        }
        if ((puVar20 == (undefined8 *)0x0) || ((undefined8 *)*puVar20 != __key)) {
          free(__key);
        }
      }
    }
    else {
      lVar18 = *plVar10;
      *(int *)(lVar18 + 0x18) = _nl_msg_cat_cntr;
      *(long *)(lVar18 + 0x20) = lVar16;
      *(char **)(lVar18 + 0x28) = pcVar14;
      *(undefined8 *)(lVar18 + 0x30) = local_48;
    }
    *(undefined4 *)(puVar4 + lVar3) = uVar1;
    if (param_4 != 0) {
      pcVar14 = (char *)FUN_0012b588(*(undefined8 *)(lVar16 + 0x10),param_5,pcVar14,local_48);
    }
    if (DAT_0024c038 == 0) {
      return pcVar14;
    }
    (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_002488e0);
    if (DAT_0024c038 == 0) {
      return pcVar14;
    }
    (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248768);
    return pcVar14;
  }
  goto LAB_0012c4d8;
  while( true ) {
    __size = __size + (__size >> 1) + 0x20;
    puVar5 = puVar5 + lVar18;
    if (*(int *)(puVar4 + lVar3) != 0x22) break;
LAB_0012c2e0:
    *(undefined4 *)(puVar4 + lVar3) = 0;
    lVar18 = -(__size + sVar9 + 0x1f & 0xfffffffffffffff0);
    pcVar12 = getcwd(puVar5 + lVar18,__size);
    if (pcVar12 != (char *)0x0) {
      puVar11 = rawmemchr(puVar5 + lVar18,0);
      *puVar11 = 0x2f;
      strcpy(puVar11 + 1,local_58);
      puVar11 = puVar5 + lVar18;
      local_58 = puVar5 + lVar18;
      goto LAB_0012c384;
    }
  }
LAB_0012c4d8:
  if ((DAT_0024c038 != 0) &&
     ((*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_002488e0), DAT_0024c038 != 0)) {
    (*(code *)(DAT_0024bfd8 ^ ___pointer_chk_guard))(&DAT_00248768);
  }
  *(undefined4 *)(puVar4 + lVar3) = uVar1;
  if (param_4 == 0 || param_5 == 1) {
    return param_2;
  }
  return param_3;
}

