// 功能：功能未能确认；可见对 strtoul、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00181fa0
// address: 0x181fa0
// body: available
// range: 0x181fa0-0x1820cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00181fa0(char *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  byte local_10 [8];
  byte *local_8;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  uVar2 = strtoul(param_1,(char **)&local_8,10);
  if (local_8 == (byte *)0x0) {
    if ((long)uVar2 < 0) goto LAB_00181ff8;
    *param_3 = (int)uVar2;
  }
  else {
    if ((*local_8 != 0) && (param_1 + param_2 < local_8)) {
      return 0;
    }
    if ((long)uVar2 < 0) {
LAB_00181ff8:
      ERR_put_error(0xd,0xb6,0xbb,"crypto/asn1/asn1_gen.c",0x168);
      return 0;
    }
    *param_3 = (int)uVar2;
    if ((param_2 != (int)local_8 - (int)param_1) && (local_10[0] = *local_8, local_10[0] != 0x43)) {
      if (local_10[0] < 0x44) {
        if (local_10[0] == 0x41) {
          uVar1 = 0x40;
          goto LAB_001820a8;
        }
LAB_00182040:
        local_10[1] = 0;
        ERR_put_error(0xd,0xb6,0xba,"crypto/asn1/asn1_gen.c",0x187);
        ERR_add_error_data(2,"Char=",local_10);
        return 0;
      }
      if (local_10[0] != 0x50) {
        if (local_10[0] == 0x55) {
          *param_4 = 0;
          return 1;
        }
        goto LAB_00182040;
      }
      uVar1 = 0xc0;
      goto LAB_001820a8;
    }
  }
  uVar1 = 0x80;
LAB_001820a8:
  *param_4 = uVar1;
  return 1;
}

