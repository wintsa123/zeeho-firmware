// 功能：功能未能确认；可见对 BIO_printf 的调用。
// rea decompile_all
// name: BIO_hex_string
// address: 0x2b61f0
// body: available
// range: 0x2b61f0-0x2b6327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 BIO_hex_string(BIO *param_1,int param_2,int param_3,byte *param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  
  if (param_5 < 1) {
    return 1;
  }
  if (param_5 != 1) {
    iVar3 = 0;
    iVar5 = 0;
    pbVar4 = param_4;
    do {
      while( true ) {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        BIO_printf(param_1,"%02X:",(uint)bVar1);
        iVar2 = 0;
        if (param_3 != 0) {
          iVar2 = (iVar3 + 1) / param_3;
        }
        iVar3 = (iVar3 + 1) - iVar2 * param_3;
        if (iVar3 != 0) break;
        iVar5 = iVar5 + 1;
        BIO_printf(param_1,"\n");
        if (iVar5 == param_5 + -1) {
          BIO_printf(param_1,"%*s",param_2,"");
          goto LAB_002b6298;
        }
        BIO_printf(param_1,"%*s",param_2,"");
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != param_5 + -1);
  }
LAB_002b6298:
  BIO_printf(param_1,"%02X",(ulong)param_4[(long)param_5 + -1]);
  return 1;
}

