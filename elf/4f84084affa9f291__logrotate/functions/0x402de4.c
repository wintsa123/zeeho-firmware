// 功能：功能未能确认；可见对 __ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_00402de4
// address: 0x402de4
// body: available
// range: 0x402de4-0x402ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x402ecc to 0x402d54 FUN_00402d54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00402de4(undefined8 param_1,undefined4 param_2,undefined8 param_3,ulong *param_4,
            undefined8 *param_5,long param_6)

{
  byte *pbVar1;
  ushort **ppuVar2;
  undefined8 uVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)*param_4;
  pbVar1 = pbVar4 + param_6;
  for (; pbVar4 < pbVar1; pbVar4 = pbVar4 + 1) {
    ppuVar2 = __ctype_b_loc();
    if (((*ppuVar2)[*pbVar4] & 1) == 0) {
      if (*pbVar4 == 0x3d) goto LAB_00402e44;
      goto LAB_00402e5c;
    }
  }
  goto LAB_00402ea8;
  while (((*ppuVar2)[*pbVar4] & 1) != 0) {
LAB_00402e44:
    pbVar4 = pbVar4 + 1;
    if (pbVar1 <= pbVar4) goto LAB_00402ea8;
  }
LAB_00402e5c:
  if (*pbVar4 == 10) {
    FUN_004082cc(5,"%s:%d argument expected after %s\n",param_1,param_2,param_3);
    return 0;
  }
LAB_00402ea8:
  *param_4 = (ulong)pbVar4;
  uVar3 = FUN_00402d54(param_4,*param_5,param_6);
  return uVar3;
}

