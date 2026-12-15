// 功能：功能未能确认；可见对 curl_msnprintf、curl_maprintf 的调用。
// rea decompile_all
// name: curl_url_get
// address: 0x13f018
// body: available
// range: 0x13f018-0x13f487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 curl_url_get(long *param_1,undefined4 param_2,long *param_3,ulong param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  char *pcVar15;
  char *pcVar16;
  undefined1 *puVar17;
  uint uVar18;
  undefined1 *puVar19;
  uint uVar20;
  undefined1 *puVar21;
  undefined1 auStack_18 [8];
  long local_10;
  undefined1 auStack_8 [8];
  
  if (param_1 == (long *)0x0) {
    return 1;
  }
  if (param_3 == (long *)0x0) {
    return 2;
  }
  uVar20 = (uint)(param_4 >> 6) & 1;
  *param_3 = 0;
  switch(param_2) {
  case 0:
    puVar21 = (undefined1 *)param_1[3];
    puVar19 = (undefined1 *)param_1[5];
    if ((*param_1 == 0) || (iVar3 = FUN_00121f5c("file"), iVar3 == 0)) {
      if (param_1[4] == 0) {
        return 0xe;
      }
      pcVar4 = (char *)*param_1;
      if (pcVar4 == (char *)0x0) {
        if (((uint)param_4 >> 2 & 1) == 0) {
          return 10;
        }
        pcVar4 = "https";
      }
      lVar5 = FUN_00119310(pcVar4);
      if (puVar19 == (undefined1 *)0x0) {
        if ((param_4 & 1) == 0) {
          if (lVar5 != 0) goto LAB_0013f478;
        }
        else if (lVar5 != 0) {
          puVar19 = auStack_18;
          curl_msnprintf(puVar19,7,"%ld",*(undefined8 *)(lVar5 + 0x78));
LAB_0013f478:
          if ((*(uint *)(lVar5 + 0x84) & 0x400) == 0) {
            puVar21 = (undefined1 *)0x0;
          }
        }
      }
      else if (lVar5 != 0) {
        if ((*(long *)(lVar5 + 0x78) == param_1[10]) && ((param_4 & 2) != 0)) {
          puVar19 = (undefined1 *)0x0;
        }
        goto LAB_0013f478;
      }
      puVar17 = (undefined1 *)param_1[1];
      puVar2 = (undefined1 *)param_1[2];
      puVar10 = &DAT_0014e745;
      puVar1 = &DAT_0014e745;
      if (puVar17 != (undefined1 *)0x0) {
        puVar1 = puVar17;
      }
      if (puVar2 == (undefined1 *)0x0) {
        puVar11 = &DAT_0014e745;
      }
      else {
        puVar10 = &DAT_0014f26c;
        puVar11 = puVar2;
      }
      if (puVar21 == (undefined1 *)0x0) {
        puVar9 = &DAT_0014e745;
        puVar12 = &DAT_0014e745;
      }
      else {
        puVar9 = &UNK_0014df3f;
        puVar12 = puVar21;
      }
      if ((puVar17 == (undefined1 *)0x0) && (puVar2 == (undefined1 *)0x0)) {
        puVar13 = &DAT_0014e745;
        if (puVar21 != (undefined1 *)0x0) {
          puVar13 = &UNK_0014df8b;
        }
      }
      else {
        puVar13 = &UNK_0014df8b;
      }
      if (puVar19 == (undefined1 *)0x0) {
        puVar19 = &DAT_0014e745;
        puVar21 = &DAT_0014e745;
      }
      else {
        puVar21 = &DAT_0014f26c;
      }
      pcVar15 = (char *)param_1[6];
      if (pcVar15 == (char *)0x0) {
        puVar8 = &DAT_0014e745;
        pcVar15 = "/";
      }
      else {
        puVar8 = &DAT_0014e745;
        if (*pcVar15 != '/') {
          puVar8 = &DAT_0014d9b2;
        }
      }
      pcVar16 = (char *)param_1[7];
      if ((pcVar16 == (char *)0x0) || (*pcVar16 == '\0')) {
        puVar7 = &DAT_0014e745;
        pcVar16 = "";
      }
      else {
        puVar7 = &DAT_0014d9df;
      }
      puVar17 = (undefined1 *)param_1[8];
      if (puVar17 == (undefined1 *)0x0) {
        puVar14 = &DAT_0014e745;
        puVar17 = &DAT_0014e745;
      }
      else {
        puVar14 = &DAT_0014df3d;
      }
      local_10 = curl_maprintf("%s://%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s",pcVar4,puVar1,puVar10,puVar11,
                               puVar9,puVar12,puVar13,param_1[4],puVar21,puVar19,puVar8,pcVar15,
                               puVar7,pcVar16,puVar14,puVar17);
    }
    else {
      puVar19 = (undefined1 *)param_1[8];
      if (puVar19 == (undefined1 *)0x0) {
        puVar9 = &DAT_0014e745;
        puVar19 = &DAT_0014e745;
      }
      else {
        puVar9 = &DAT_0014df3d;
      }
      local_10 = curl_maprintf("file://%s%s%s",param_1[6],puVar9,puVar19);
    }
    if (local_10 == 0) goto LAB_0013f1b4;
    goto LAB_0013f220;
  case 1:
    puVar19 = (undefined1 *)*param_1;
    uVar20 = 0;
    uVar6 = 10;
    uVar18 = 0;
    break;
  case 2:
    puVar19 = (undefined1 *)param_1[1];
    uVar6 = 0xb;
    uVar18 = 0;
    break;
  case 3:
    puVar19 = (undefined1 *)param_1[2];
    uVar6 = 0xc;
    uVar18 = 0;
    break;
  case 4:
    puVar19 = (undefined1 *)param_1[3];
    uVar6 = 0xd;
    uVar18 = 0;
    break;
  case 5:
    puVar19 = (undefined1 *)param_1[4];
    uVar6 = 0xe;
    uVar18 = 0;
    break;
  case 6:
    puVar19 = (undefined1 *)param_1[5];
    if (puVar19 == (undefined1 *)0x0) {
      if ((((param_4 & 1) == 0) || (*param_1 == 0)) || (lVar5 = FUN_00119310(), lVar5 == 0)) {
        return 0xf;
      }
      puVar19 = auStack_18;
      curl_msnprintf(puVar19,7,"%ld",*(undefined8 *)(lVar5 + 0x78));
    }
    else if (((*param_1 != 0) && (lVar5 = FUN_00119310(), lVar5 != 0)) &&
            ((*(long *)(lVar5 + 0x78) == param_1[10] && (((uint)param_4 >> 1 & 1) != 0)))) {
      return 0xf;
    }
    uVar18 = 0;
    uVar20 = 0;
    goto LAB_0013f084;
  case 7:
    puVar19 = (undefined1 *)param_1[6];
    if (puVar19 == (undefined1 *)0x0) {
      puVar19 = (undefined1 *)(*(code *)PTR_strdup_00161b30)(&DAT_0014d9b2);
      param_1[6] = (long)puVar19;
      if (puVar19 == (undefined1 *)0x0) goto LAB_0013f1b4;
    }
    uVar18 = 0;
    goto LAB_0013f084;
  case 8:
    puVar19 = (undefined1 *)param_1[7];
    uVar6 = 0x10;
    uVar18 = uVar20;
    break;
  case 9:
    puVar19 = (undefined1 *)param_1[8];
    uVar6 = 0x11;
    uVar18 = 0;
    break;
  default:
    return 9;
  }
  if (puVar19 != (undefined1 *)0x0) {
LAB_0013f084:
    pcVar4 = (char *)(*(code *)PTR_strdup_00161b30)(puVar19);
    *param_3 = (long)pcVar4;
    if (pcVar4 == (char *)0x0) {
LAB_0013f1b4:
      uVar6 = 7;
    }
    else {
      if (uVar18 != 0) {
        for (; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
          if (*pcVar4 == '+') {
            *pcVar4 = ' ';
          }
        }
      }
      if (uVar20 != 0) {
        iVar3 = FUN_0011ce40(0,*param_3,0,&local_10,auStack_8,1);
        (*(code *)PTR_free_00161b20)(*param_3);
        if (iVar3 != 0) {
          *param_3 = 0;
          return 6;
        }
LAB_0013f220:
        *param_3 = local_10;
      }
      uVar6 = 0;
    }
  }
  return uVar6;
}

