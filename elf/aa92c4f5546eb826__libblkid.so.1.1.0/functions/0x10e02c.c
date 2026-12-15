// 功能：功能未能确认；检查条件 param_1 == 1。
// rea decompile_all
// name: FUN_0010e02c
// address: 0x10e02c
// body: available
// range: 0x10e02c-0x10e13b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010e02c(int param_1,long param_2,ulong param_3,long param_4,ulong param_5)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar8 = 0;
  uVar5 = 0;
  do {
    if (param_5 <= uVar8) {
LAB_0010e070:
      *(undefined1 *)(param_2 + uVar5) = 0;
      return uVar5;
    }
    if (param_1 == 1) {
      if (param_5 < uVar8 + 2) goto LAB_0010e070;
      uVar2 = *(undefined1 *)(param_4 + uVar8);
      uVar3 = *(undefined1 *)(param_4 + uVar8 + 1);
LAB_0010e060:
      uVar8 = uVar8 + 1;
      uVar7 = (ulong)CONCAT11(uVar3,uVar2);
    }
    else {
      if (param_1 == 0) {
        if (uVar8 + 2 <= param_5) {
          uVar3 = *(undefined1 *)(param_4 + uVar8);
          uVar2 = *(undefined1 *)(param_4 + uVar8 + 1);
          goto LAB_0010e060;
        }
        goto LAB_0010e070;
      }
      if (param_1 != 2) {
        return 0;
      }
      uVar7 = (ulong)*(byte *)(param_4 + uVar8);
    }
    pbVar1 = (byte *)(param_2 + uVar5);
    uVar6 = (uint)uVar7;
    if (uVar6 == 0) {
      *pbVar1 = 0;
      goto LAB_0010e070;
    }
    bVar4 = (byte)uVar7;
    if (uVar6 < 0x80) {
      if (param_3 <= uVar5 + 1) goto LAB_0010e070;
      *pbVar1 = bVar4;
      uVar5 = uVar5 + 1;
    }
    else if (uVar6 < 0x800) {
      if (param_3 <= uVar5 + 2) goto LAB_0010e070;
      *pbVar1 = (byte)(uVar6 >> 6) | 0xc0;
      pbVar1[1] = bVar4 & 0x3f | 0x80;
      uVar5 = uVar5 + 2;
    }
    else {
      if (param_3 <= uVar5 + 3) goto LAB_0010e070;
      *pbVar1 = (byte)(uVar6 >> 0xc) | 0xe0;
      pbVar1[1] = (byte)(uVar7 >> 6) & 0x3f | 0x80;
      pbVar1[2] = bVar4 & 0x3f | 0x80;
      uVar5 = uVar5 + 3;
    }
    uVar8 = uVar8 + 1;
  } while( true );
}

