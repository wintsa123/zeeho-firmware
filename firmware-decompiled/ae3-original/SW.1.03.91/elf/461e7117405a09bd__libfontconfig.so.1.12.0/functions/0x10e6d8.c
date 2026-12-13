// 功能：功能未能确认；可见对 POPCOUNT 的调用。
// rea decompile_all
// name: FcCharSetSubtractCount
// address: 0x10e6d8
// body: available
// range: 0x10e6d8-0x10e7d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FcCharSetSubtractCount(long param_1,long param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  ulong extraout_x9;
  ulong extraout_x9_00;
  undefined8 extraout_x10;
  undefined8 extraout_x10_00;
  undefined8 uVar7;
  undefined8 extraout_x10_01;
  undefined8 extraout_x10_02;
  undefined8 extraout_x11;
  undefined8 uVar8;
  undefined8 extraout_x11_00;
  undefined8 extraout_x11_01;
  undefined8 extraout_x12;
  undefined8 uVar9;
  undefined8 extraout_x12_00;
  undefined8 extraout_x12_01;
  undefined8 extraout_x13;
  undefined8 uVar10;
  undefined8 extraout_x13_00;
  undefined8 extraout_x13_01;
  char cVar11;
  long local_20;
  uint local_18;
  long local_10;
  uint local_8;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  FUN_0010dfe8(param_1,&local_20);
  FUN_0010dfe8(extraout_x10,&local_10);
  uVar6 = 0;
  uVar7 = extraout_x10_00;
  uVar8 = extraout_x11;
  uVar9 = extraout_x12;
  uVar10 = extraout_x13;
  while (local_20 != 0) {
    if (local_8 < local_18) {
      if (local_10 != 0) {
        local_8 = local_18;
        FUN_0010df74(uVar7,uVar10);
        uVar6 = extraout_x9_00;
        uVar7 = extraout_x10_02;
        uVar8 = extraout_x11_01;
        uVar9 = extraout_x12_01;
        uVar10 = extraout_x13_01;
      }
    }
    else {
      if (local_18 == local_8) {
        lVar5 = 0;
        do {
          puVar1 = (uint *)(local_10 + lVar5);
          puVar2 = (uint *)(local_20 + lVar5);
          lVar5 = lVar5 + 4;
          uVar3 = *puVar2 & (*puVar1 ^ 0xffffffff);
          cVar11 = POPCOUNT((char)uVar3) + POPCOUNT((char)(uVar3 >> 8)) +
                   POPCOUNT((char)(uVar3 >> 0x10)) + POPCOUNT((char)(uVar3 >> 0x18));
        } while (lVar5 != 0x20);
      }
      else {
        lVar5 = 0;
        do {
          uVar4 = *(undefined4 *)(local_20 + lVar5);
          lVar5 = lVar5 + 4;
          cVar11 = POPCOUNT((char)uVar4) + POPCOUNT((char)((uint)uVar4 >> 8)) +
                   POPCOUNT((char)((uint)uVar4 >> 0x10)) + POPCOUNT((char)((uint)uVar4 >> 0x18));
        } while (lVar5 != 0x20);
      }
      FUN_0010dc58(uVar8,uVar9,cVar11);
      uVar6 = extraout_x9;
      uVar7 = extraout_x10_01;
      uVar8 = extraout_x11_00;
      uVar9 = extraout_x12_00;
      uVar10 = extraout_x13_00;
    }
  }
  return uVar6 & 0xffffffff;
}

