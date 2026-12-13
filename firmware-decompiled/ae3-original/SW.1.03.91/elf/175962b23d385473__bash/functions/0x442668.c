// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、strlen 的调用。
// rea decompile_all
// name: list_string
// address: 0x442668
// body: available
// range: 0x442668-0x442af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * list_string(byte *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  size_t sVar9;
  char *pcVar10;
  undefined2 *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  byte *__s;
  uint uVar17;
  long *plVar18;
  undefined8 *local_20;
  int local_c;
  mbstate_t local_8;
  
  if (param_1 == (byte *)0x0) {
    return (long *)0x0;
  }
  if (*param_1 == 0) {
    return (long *)0x0;
  }
  if ((((param_2 == (byte *)0x0) || (*param_2 != 0x20)) || (param_2[1] != 9)) || (param_2[2] != 10))
  {
    bVar6 = false;
  }
  else {
    bVar6 = param_2[3] == 0;
  }
  uVar17 = 0;
  for (pcVar10 = ifs_value; (pcVar10 != (char *)0x0 && (cVar2 = *pcVar10, cVar2 != '\0'));
      pcVar10 = pcVar10 + 1) {
    if (cVar2 == '\x01') {
      uVar17 = uVar17 | 0x10;
    }
    else if (cVar2 == '\x7f') {
      uVar17 = uVar17 | 0x20;
    }
  }
  if ((param_3 == 0 || param_2 == (byte *)0x0) || (*param_2 == 0)) {
    while( true ) {
      bVar4 = *param_1;
      if (bVar4 == 0) {
        return (long *)0x0;
      }
      if (((bVar4 != 0x20 && bVar4 != 9) && bVar4 != 10) || (*param_2 == 0)) break;
      if (param_2[1] == 0) {
        if (bVar4 != *param_2) break;
      }
      else if (ifs_cmap[(int)(uint)bVar4] == '\0') break;
      param_1 = param_1 + 1;
    }
  }
  sVar9 = __ctype_get_mb_cur_max();
  if (1 < sVar9) {
    if (*param_1 == 0) {
      sVar9 = 0;
      goto LAB_00442754;
    }
    if (param_1[1] != 0) {
      if (param_1[2] == 0) {
        sVar9 = 2;
      }
      else {
        sVar9 = strlen((char *)param_1);
      }
      goto LAB_00442754;
    }
  }
  sVar9 = 1;
LAB_00442754:
  local_c = 0;
  plVar18 = (long *)0x0;
LAB_00442770:
  do {
    if ((param_1[local_c] == 0) ||
       (pcVar10 = (char *)FUN_0043dcd4(param_1,sVar9,&local_c,param_2,uVar17),
       pcVar10 == (char *)0x0)) {
      if (plVar18 == (long *)0x0) {
        return (long *)0x0;
      }
      if (*plVar18 == 0) {
        return plVar18;
      }
      plVar18 = (long *)list_reverse(plVar18);
      return plVar18;
    }
    if (*pcVar10 == '\x7f') {
      if (pcVar10[1] != '\0') goto LAB_004428ac;
      local_20 = (undefined8 *)alloc_word_desc();
      puVar11 = (undefined2 *)xmalloc(3);
LAB_0044287c:
      *puVar11 = 0x7f;
      *local_20 = puVar11;
      *(uint *)(local_20 + 1) = *(uint *)(local_20 + 1) | 0x40002;
      plVar18 = (long *)make_word_list(local_20,plVar18);
    }
    else if (*pcVar10 == '\0') {
      if ((!bVar6) && (param_1[local_c] != 0x20 && 1 < (byte)(param_1[local_c] - 9))) {
        local_20 = (undefined8 *)alloc_word_desc();
        puVar11 = (undefined2 *)xmalloc(3);
        goto LAB_0044287c;
      }
    }
    else {
LAB_004428ac:
      remove_quoted_nulls(pcVar10);
      uVar12 = make_word(pcVar10);
      plVar18 = (long *)make_word_list(uVar12,plVar18);
      uVar14 = *(uint *)(plVar18[1] + 8) & 0xfffbffff;
      if ((param_3 & 3) != 0) {
        uVar14 = uVar14 | 2;
      }
      *(uint *)(plVar18[1] + 8) = uVar14;
    }
    free(pcVar10);
    lVar15 = (long)local_c;
    __s = param_1 + lVar15;
    bVar4 = param_1[lVar15];
    if (bVar4 == 0) {
      bVar7 = false;
    }
    else {
      local_8.__count = 0;
      local_8.__value.__wch = 0;
      if (locale_mb_cur_max < 2) {
        local_c = local_c + 1;
      }
      else {
        iVar8 = FUN_0043db6c(bVar4);
        if (iVar8 == 0) {
          uVar13 = mbrlen((char *)__s,sVar9 - lVar15,&local_8);
        }
        else {
          uVar13 = 1;
        }
        if (uVar13 < 0xfffffffffffffffe) {
          iVar8 = local_c + (int)uVar13;
          if (uVar13 == 0) {
            iVar8 = local_c + 1;
          }
        }
        else {
          iVar8 = local_c + 1;
        }
        local_c = iVar8;
      }
      bVar7 = bVar4 == 0x20 || (byte)(bVar4 - 9) < 2;
    }
    lVar15 = (long)local_c;
    bVar5 = false;
    while( true ) {
      bVar4 = param_1[lVar15];
      iVar8 = (int)lVar15;
      if (bVar4 == 0) break;
      uVar14 = (uint)bVar4;
      bVar1 = bVar4 - 9;
      if (uVar14 != 0x20 && bVar1 >= 2) {
        if (bVar5) {
          local_c = iVar8;
        }
        if ((!bVar7) || (uVar16 = (uint)*param_2, uVar16 == 0)) goto LAB_00442770;
        if (param_2[1] == 0) {
LAB_00442a4c:
          bVar7 = uVar14 == uVar16;
        }
        else {
LAB_00442ab0:
          bVar7 = ifs_cmap[(int)(uint)bVar4] != '\0';
        }
        if ((!bVar7) || (bVar4 == 0x20 || bVar1 < 2)) goto LAB_00442770;
        local_c = iVar8 + 1;
        lVar15 = (long)local_c;
        bVar7 = false;
        goto LAB_00442adc;
      }
      bVar3 = *param_2;
      uVar16 = (uint)bVar3;
      if (bVar3 == 0) break;
      if (param_2[1] == 0) {
        if (uVar14 != bVar3) {
          if (bVar5) {
            local_c = iVar8;
          }
          if (bVar7) goto LAB_00442a4c;
          goto LAB_00442770;
        }
      }
      else if (ifs_cmap[(int)uVar14] == '\0') {
        if (bVar5) {
          local_c = iVar8;
        }
        if (bVar7) goto LAB_00442ab0;
        goto LAB_00442770;
      }
      lVar15 = lVar15 + 1;
      bVar5 = uVar14 == 0x20 || bVar1 < 2;
    }
    if (bVar5) {
      local_c = iVar8;
    }
  } while( true );
  while( true ) {
    lVar15 = lVar15 + 1;
    bVar7 = uVar14 == 0x20 || bVar7;
    if (ifs_cmap[(int)uVar14] == '\0') break;
LAB_00442adc:
    bVar5 = bVar7;
    iVar8 = (int)lVar15;
    uVar14 = (uint)param_1[lVar15];
    if ((uVar14 == 0) || (bVar7 = (uVar14 - 9 & 0xff) < 2, uVar14 != 0x20 && !bVar7)) {
      if (bVar5) {
        local_c = iVar8;
      }
      goto LAB_00442770;
    }
  }
  if (bVar5) {
    local_c = iVar8;
  }
  goto LAB_00442770;
}

