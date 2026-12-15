// 功能：功能未能确认；可见对 QTouchEvent::TouchPoint::state、QTouchEvent::TouchPoint::scenePos 的调用。
// rea decompile_all
// name: FUN_001b2908
// address: 0x1b2908
// body: available
// range: 0x1b2908-0x1b2a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_001b2908(undefined1 param_1 [16],undefined8 param_2,long param_3,undefined8 param_4,
                 long param_5,long param_6)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  byte bVar6;
  long lVar7;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*(ushort *)(param_5 + 0x10) - 0xc2 < 3) {
    lVar4 = *(long *)(param_5 + 0x40);
    iVar1 = *(int *)(lVar4 + 0xc);
    bVar6 = 0;
    for (lVar7 = lVar4 + 0x10 + (long)*(int *)(lVar4 + 8) * 8;
        lVar7 != lVar4 + 0x10 + (long)iVar1 * 8; lVar7 = lVar7 + 8) {
      iVar3 = QTouchEvent::TouchPoint::state();
      if (iVar3 == 2) {
        if (param_6 == 0) {
          lVar5 = FUN_0018cd70(param_3 + 0x168);
        }
        else {
          lVar5 = param_6;
        }
        bVar2 = FUN_001b1de0(param_3,param_4,param_5,lVar5);
LAB_001b29d4:
        bVar2 = bVar6 | bVar2;
      }
      else {
        if (iVar3 == 8) {
          if (param_6 == 0) {
            lVar5 = FUN_0018cd70(param_3 + 0x168);
          }
          else {
            lVar5 = param_6;
          }
          bVar2 = FUN_001b2594(param_3,param_4,param_5,lVar5);
          goto LAB_001b29d4;
        }
        bVar2 = bVar6;
        if (iVar3 == 1) {
          if (param_6 == 0) {
            local_10 = QTouchEvent::TouchPoint::scenePos();
            uStack_8 = param_2;
            bVar2 = FUN_001b26d4(param_3,param_5,&local_10);
            if (bVar2 != 0) goto LAB_001b29b8;
          }
          bVar2 = FUN_001b2480(param_3,param_4,param_5,param_6);
          goto LAB_001b29d4;
        }
      }
LAB_001b29b8:
      bVar6 = bVar2;
    }
  }
  else {
    bVar6 = 0;
  }
  return bVar6;
}

