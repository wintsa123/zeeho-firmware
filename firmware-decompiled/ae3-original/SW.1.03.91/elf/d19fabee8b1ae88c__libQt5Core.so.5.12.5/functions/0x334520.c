// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_00334520
// address: 0x334520
// body: available
// range: 0x334520-0x33464b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_00334520(int *param_1,ushort *param_2)

{
  ushort uVar1;
  bool bVar2;
  ulong uVar3;
  uint uVar4;
  
  uVar1 = *param_2;
  uVar4 = (uint)uVar1;
  if (uVar1 < 0x77) {
    if (uVar1 < 0x71) {
      if (uVar1 < 0x55) {
        if (0x1c < uVar4) {
          param_2 = param_2 + (byte)(&DAT_00448388)[(int)uVar4];
          if (*param_1 == 0) {
            return param_2;
          }
          if ((param_2[-1] & 0xfc00) == 0xd800) {
            return param_2 + 1;
          }
          return param_2;
        }
        if (uVar1 == 0xe) {
          param_2 = param_2 + 1;
          if (*param_1 != 0) {
            param_2 = (ushort *)0x0;
          }
          return param_2;
        }
        if ((uVar4 < 0xf) && (uVar1 == 0)) {
          return (ushort *)0x0;
        }
      }
      else {
        if (0x6f < uVar1) {
          uVar3 = (ulong)param_2[1];
          goto LAB_00334560;
        }
        if (uVar1 < 0x62) {
          return param_2 + ((ulong)(byte)(&DAT_00448388)[(int)uVar4] - 1);
        }
      }
    }
  }
  else if (uVar4 != 0x9a) {
    if (uVar4 < 0x9b) {
      if (uVar1 < 0x97) {
        if (uVar4 < 0x78) {
          uVar3 = (ulong)param_2[3];
          goto LAB_00334560;
        }
      }
      else {
        bVar2 = uVar4 == 0x98;
LAB_003345bc:
        if (!bVar2) {
LAB_003345c0:
          uVar3 = (ulong)param_2[1] + 3;
          goto LAB_00334560;
        }
      }
    }
    else if (uVar4 != 0x9e) {
      if (uVar4 < 0x9f) {
        bVar2 = uVar4 == 0x9c;
        goto LAB_003345bc;
      }
      if (uVar1 == 0x9f) goto LAB_003345c0;
      if (0xa4 < uVar1) {
        return (ushort *)0x0;
      }
    }
  }
  uVar3 = (ulong)(byte)(&DAT_00448388)[(int)uVar4];
LAB_00334560:
  return param_2 + uVar3;
}

