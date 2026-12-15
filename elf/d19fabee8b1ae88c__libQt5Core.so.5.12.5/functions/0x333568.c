// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00333568
// address: 0x333568
// body: available
// range: 0x333568-0x3336a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_00333568(ushort *param_1,int param_2,uint param_3)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  
LAB_0033357c:
  do {
    uVar1 = *param_1;
    if (uVar1 == 0) {
      return (ushort *)0x0;
    }
    if (uVar1 == 0x70) {
      uVar4 = (ulong)param_1[1];
    }
    else if (uVar1 == 0x77) {
      uVar4 = (ulong)param_1[3];
    }
    else if (uVar1 == 0x7d) {
      if ((int)param_3 < 0) {
        return param_1;
      }
      uVar4 = 2;
    }
    else {
      uVar3 = (uint)uVar1;
      if (1 < (ushort)(uVar1 - 0x86) && 1 < (ushort)(uVar1 - 0x8b)) {
        if (uVar3 < 0x61) {
          if (uVar1 < 0x5e) {
            if (uVar1 < 0x55) goto LAB_00333610;
            if (uVar1 < 0x5b) goto LAB_003335f8;
LAB_00333694:
            uVar1 = param_1[2];
          }
          else {
LAB_003335f8:
            uVar1 = param_1[1];
          }
          if ((ushort)(uVar1 - 0xf) < 2) {
            param_1 = param_1 + 2;
          }
        }
        else {
          if (uVar1 != 0x99) {
            if (uVar1 < 0x9a) {
              if (uVar3 == 0x61) goto LAB_00333694;
              bVar2 = uVar3 == 0x97;
            }
            else {
              if ((uVar1 == 0x9d) || (uVar3 == 0x9f)) goto LAB_0033365c;
              bVar2 = uVar3 == 0x9b;
            }
            if (!bVar2) goto LAB_00333610;
          }
LAB_0033365c:
          param_1 = param_1 + param_1[1];
        }
LAB_00333610:
        param_1 = param_1 + (byte)(&DAT_00448388)[(int)uVar3];
        if (((param_2 != 0) && (uVar3 - 0x1d < 0x38)) && ((param_1[-1] & 0xfc00) == 0xd800)) {
          param_1 = param_1 + 1;
        }
        goto LAB_0033357c;
      }
      if (param_1[2] == param_3) {
        return param_1;
      }
      uVar4 = (ulong)(byte)(&DAT_00448388)[(int)uVar3];
    }
    param_1 = param_1 + uVar4;
  } while( true );
}

