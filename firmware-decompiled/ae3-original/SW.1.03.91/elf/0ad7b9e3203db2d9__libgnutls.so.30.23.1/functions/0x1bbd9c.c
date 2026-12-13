// 功能：功能未能确认；可见对 _gnutls_ip_to_string、_gnutls_cidr_to_string 的调用。
// rea decompile_all
// name: FUN_001bbd9c
// address: 0x1bbd9c
// body: available
// range: 0x1bbd9c-0x1bbe6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001bbd9c(long *param_1,long *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  undefined1 auStack_98 [48];
  undefined1 auStack_68 [104];
  
  if (8 < _gnutls_log_level) {
    uVar3 = _gnutls_ip_to_string(*param_1,(int)param_1[1],auStack_98,0x30);
    uVar4 = _gnutls_cidr_to_string(*param_2,(int)param_2[1],auStack_68,0x61);
    _gnutls_log(9,"matching %.*s with CIDR constraint %.*s\n",0x30,uVar3,0x61,uVar4);
  }
  lVar6 = 0;
  do {
    uVar5 = (uint)lVar6;
    if (*(uint *)(param_1 + 1) <= uVar5) {
      return 1;
    }
    pbVar1 = (byte *)(*param_2 + lVar6);
    pbVar2 = (byte *)(*param_1 + lVar6);
    lVar6 = lVar6 + 1;
  } while (((*pbVar2 ^ *pbVar1) & *(byte *)(*param_2 + (ulong)(*(uint *)(param_1 + 1) + uVar5))) ==
           0);
  return 0;
}

