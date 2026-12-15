// 功能：功能未能确认；可见对 EVP_PKEY_CTX_get_data、ASN1_STRING_get0_data 的调用。
// rea decompile_all
// name: FUN_002606a8
// address: 0x2606a8
// body: available
// range: 0x2606a8-0x260747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002606a8(EVP_PKEY_CTX *param_1,EVP_PKEY_CTX *param_2)

{
  uchar *puVar1;
  int iVar2;
  int iVar3;
  ASN1_STRING *str;
  ASN1_STRING *dst;
  long lVar4;
  undefined4 uVar5;
  
  iVar3 = FUN_00260628();
  uVar5 = 0;
  if (iVar3 != 0) {
    str = EVP_PKEY_CTX_get_data(param_2);
    dst = EVP_PKEY_CTX_get_data(param_1);
    lVar4 = ASN1_STRING_get0_data(str);
    if ((lVar4 != 0) && (iVar3 = ASN1_STRING_copy(dst,str), iVar3 == 0)) {
      FUN_002604d8(param_1);
      return 0;
    }
    iVar3 = str[1].type;
    puVar1 = str[1].data;
    dst[1].length = str[1].length;
    dst[1].type = iVar3;
    dst[1].data = puVar1;
    uVar5 = 1;
    iVar3 = str[2].length;
    iVar2 = str[2].type;
    dst[1].flags = str[1].flags;
    dst[2].length = iVar3;
    dst[2].type = iVar2;
    lVar4 = str[2].flags;
    dst[2].data = str[2].data;
    dst[2].flags = lVar4;
    iVar3 = str[3].type;
    puVar1 = str[3].data;
    dst[3].length = str[3].length;
    dst[3].type = iVar3;
    dst[3].data = puVar1;
  }
  return uVar5;
}

