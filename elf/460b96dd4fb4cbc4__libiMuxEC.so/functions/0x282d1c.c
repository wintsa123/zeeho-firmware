// 功能：功能未能确认；可见对 ASN1_OCTET_STRING_set、strcmp 的调用。
// rea decompile_all
// name: FUN_00282d1c
// address: 0x282d1c
// body: available
// range: 0x282d1c-0x282d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00282d1c(long param_1,char *param_2,char *param_3)

{
  int iVar1;
  uchar *data;
  uint uVar2;
  int aiStack_8 [2];
  
  uVar2 = 0;
  if (param_3 != (char *)0x0) {
    if ((((*param_2 == 'k') && (param_2[1] == 'e')) && (param_2[2] == 'y')) && (param_2[3] == '\0'))
    {
      iVar1 = ASN1_OCTET_STRING_set((ASN1_STRING *)(*(long *)(param_1 + 0x28) + 8),param_3,-1);
      uVar2 = (uint)(iVar1 != 0);
    }
    else {
      iVar1 = strcmp(param_2,"hexkey");
      if (iVar1 == 0) {
        data = string_to_hex(param_3,(long *)aiStack_8);
        if (data == (uchar *)0x0) {
          return 0;
        }
        uVar2 = 0;
        if (-2 < aiStack_8[0]) {
          iVar1 = ASN1_OCTET_STRING_set
                            ((ASN1_STRING *)(*(long *)(param_1 + 0x28) + 8),data,aiStack_8[0]);
          uVar2 = (uint)(iVar1 != 0);
        }
        CRYPTO_free(data);
        return uVar2;
      }
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}

