// 功能：功能未能确认；可见调用方 pcre_compile2。
// rea decompile_all
// name: FUN_001045a8
// address: 0x1045a8
// body: available
// range: 0x1045a8-0x1046df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_001045a8(byte *param_1,int param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  
  while( true ) {
    while( true ) {
      bVar1 = *param_1;
      if (bVar1 == 0) {
        return (byte *)0x0;
      }
      if (bVar1 != 0x70) break;
      param_1 = param_1 + (ushort)(*(ushort *)(param_1 + 1) >> 8 | *(ushort *)(param_1 + 1) << 8);
    }
    uVar3 = (uint)bVar1;
    if (uVar3 == 0x7c) break;
    if ((uVar3 + 0x76 & 0xff) < 2 || (uVar3 + 0x7b & 0xff) < 2) {
      if (param_3 ==
          ((uint)(*(ushort *)(param_1 + 3) >> 8) | (*(ushort *)(param_1 + 3) & 0xff00ff) << 8)) {
        return param_1;
      }
      uVar4 = (ulong)(byte)(&DAT_00121e30)[(int)uVar3];
      goto LAB_001045f0;
    }
    uVar3 = (uint)bVar1;
    if (bVar1 < 0x61) {
      if (bVar1 < 0x5e) {
        if (bVar1 < 0x55) goto LAB_0010466c;
        if (bVar1 < 0x5b) goto LAB_00104634;
LAB_001046c4:
        bVar1 = param_1[3];
      }
      else {
LAB_00104634:
        bVar1 = param_1[1];
      }
      if ((byte)(bVar1 - 0xf) < 2) {
        param_1 = param_1 + 2;
      }
    }
    else {
      if (bVar1 != 0x97) {
        if (bVar1 < 0x98) {
          if (uVar3 == 0x61) goto LAB_001046c4;
          bVar2 = uVar3 == 0x95;
        }
        else {
          if (uVar3 == 0x99) goto LAB_001046cc;
          bVar2 = uVar3 == 0x9b;
        }
        if (!bVar2) goto LAB_0010466c;
      }
LAB_001046cc:
      param_1 = param_1 + param_1[1];
    }
LAB_0010466c:
    param_1 = param_1 + (byte)(&DAT_00121e30)[(int)uVar3];
    if (((param_2 != 0) && (uVar3 - 0x1d < 0x38)) && (0xbf < param_1[-1])) {
      uVar4 = (ulong)(byte)(&DAT_00121d34)[(ulong)param_1[-1] & 0x3f];
LAB_001045f0:
      param_1 = param_1 + uVar4;
    }
  }
  if ((int)param_3 < 0) {
    return param_1;
  }
  uVar4 = 3;
  goto LAB_001045f0;
}

