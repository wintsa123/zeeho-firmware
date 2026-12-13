// 功能：功能未能确认；可见对 FcPatternCreate、FcPatternAdd 的调用。
// rea decompile_all
// name: FcPatternVaBuild
// address: 0x11c4cc
// body: available
// range: 0x11c4cc-0x11c6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FcPatternVaBuild(long param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  int iVar8;
  ulong unaff_x22;
  int iVar9;
  ulong unaff_x28;
  
  iVar8 = *(int *)(param_2 + 3);
  iVar9 = *(int *)((long)param_2 + 0x1c);
  puVar5 = (ulong *)*param_2;
  lVar1 = param_2[1];
  lVar3 = param_1;
  if (param_1 == 0) {
    lVar3 = FcPatternCreate();
    if (lVar3 == 0) goto LAB_0011c50c;
  }
  do {
    puVar6 = puVar5;
    if (iVar8 < 0) {
      iVar2 = iVar8 + 8;
      if (iVar2 < 1) {
        puVar6 = (ulong *)(lVar1 + iVar8);
      }
      else {
        puVar5 = (ulong *)((long)puVar5 + 0xfU & 0xfffffffffffffff8);
      }
    }
    else {
      puVar5 = (ulong *)((long)puVar5 + 0xfU & 0xfffffffffffffff8);
      iVar2 = iVar8;
    }
    if (*puVar6 == 0) {
      return lVar3;
    }
    puVar4 = puVar5;
    if (iVar2 < 0) {
      iVar8 = iVar2 + 8;
      if (iVar8 < 1) {
        puVar4 = (ulong *)(lVar1 + iVar2);
      }
      else {
        puVar5 = (ulong *)((long)puVar5 + 0xbU & 0xfffffffffffffff8);
      }
    }
    else {
      puVar5 = (ulong *)((long)puVar5 + 0xbU & 0xfffffffffffffff8);
      iVar8 = iVar2;
    }
    switch((uint)*puVar4) {
    case 1:
    case 4:
      puVar7 = puVar5;
      if (iVar8 < 0) {
        iVar2 = iVar8 + 8;
        if (iVar2 < 1) {
          puVar7 = (ulong *)(lVar1 + iVar8);
        }
        else {
          puVar5 = (ulong *)((long)puVar5 + 0xbU & 0xfffffffffffffff8);
        }
      }
      else {
        puVar5 = (ulong *)((long)puVar5 + 0xbU & 0xfffffffffffffff8);
        iVar2 = iVar8;
      }
      unaff_x22 = unaff_x22 & 0xffffffff00000000 | (ulong)(uint)*puVar7;
      iVar8 = iVar2;
      break;
    case 2:
      puVar7 = puVar5;
      if (iVar9 < 0) {
        iVar2 = iVar9 + 0x10;
        if (iVar2 < 1) {
          puVar7 = (ulong *)(param_2[2] + (long)iVar9);
          iVar9 = iVar2;
        }
        else {
          puVar5 = (ulong *)((long)puVar5 + 0xfU & 0xfffffffffffffff8);
          iVar9 = iVar2;
        }
      }
      else {
        puVar5 = (ulong *)((long)puVar5 + 0xfU & 0xfffffffffffffff8);
      }
      unaff_x22 = *puVar7;
      break;
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
      puVar7 = puVar5;
      if (iVar8 < 0) {
        iVar2 = iVar8 + 8;
        if (iVar2 < 1) {
          puVar7 = (ulong *)(lVar1 + iVar8);
        }
        else {
          puVar5 = (ulong *)((long)puVar5 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        puVar5 = (ulong *)((long)puVar5 + 0xfU & 0xfffffffffffffff8);
        iVar2 = iVar8;
      }
      unaff_x22 = *puVar7;
      iVar8 = iVar2;
      break;
    case 0xffffffff:
    case 0:
      goto switchD_0011c57c_caseD_ffffffff;
    }
    unaff_x28 = unaff_x28 & 0xffffffff00000000 | (ulong)(uint)*puVar4;
    iVar2 = FcPatternAdd(lVar3,*puVar6,unaff_x28,unaff_x22,1);
  } while (iVar2 != 0);
switchD_0011c57c_caseD_ffffffff:
  if (param_1 == 0) {
    FcPatternDestroy(lVar3);
  }
LAB_0011c50c:
  return 0;
}

