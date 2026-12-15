// 功能：功能未能确认；可见对 FcStrListCreate、FcStrListNext 的调用。
// rea decompile_all
// name: FUN_00116dd4
// address: 0x116dd4
// body: available
// range: 0x116dd4-0x116f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00116dd4(undefined8 param_1,long *param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  long lVar7;
  uint uVar8;
  
  lVar7 = 0;
  bVar2 = true;
  uVar3 = *(uint *)(param_2 + 1);
  if (8 < uVar3) {
    uVar3 = 8;
  }
  for (; (int)lVar7 < (int)uVar3; lVar7 = lVar7 + 1) {
    uVar1 = *(uint *)((long)param_2 + lVar7 * 4 + 0xc);
    if (uVar1 != 0) {
      uVar8 = 0;
      do {
        if ((1 << (ulong)(uVar8 & 0x1f) & uVar1) != 0) {
          if (((!bVar2) && (iVar4 = FUN_0011ea04(param_1,0x7c), iVar4 == 0)) ||
             (iVar4 = FUN_0011eb00(param_1,&DAT_00126b98 +
                                           (ulong)(byte)(&DAT_00130c0c)
                                                        [(int)((int)lVar7 << 5 | uVar8)] * 0x28),
             iVar4 == 0)) goto LAB_00116ed0;
          bVar2 = false;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != 0x20);
    }
  }
  if (*param_2 == 0) {
LAB_00116e4c:
    uVar6 = 1;
  }
  else {
    lVar7 = FcStrListCreate();
    if (lVar7 == 0) {
LAB_00116ed0:
      uVar6 = 0;
    }
    else {
      do {
        lVar5 = FcStrListNext(lVar7);
        if (lVar5 == 0) {
          FcStrListDone(lVar7);
          goto LAB_00116e4c;
        }
        if ((!bVar2) && (iVar4 = FUN_0011ea04(param_1,0x7c), iVar4 == 0)) break;
        bVar2 = false;
        iVar4 = FUN_0011eb00(param_1,lVar5);
      } while (iVar4 != 0);
      uVar6 = 0;
      FcStrListDone(lVar7);
    }
  }
  return uVar6;
}

