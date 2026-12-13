// 功能：功能未能确认；可见对 SCARRY4、ASN1_OCTET_STRING_set 的调用。
// rea decompile_all
// name: FUN_002829c0
// address: 0x2829c0
// body: available
// range: 0x2829c0-0x282a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002829c0(long param_1,int param_2,int param_3,void *param_4)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  int *piVar5;
  
  puVar4 = *(undefined8 **)(param_1 + 0x28);
  if (param_2 == 6) {
    uVar3 = 0;
    bVar1 = param_4 == (void *)0x0;
    if (((!bVar1 || param_3 < 1) && param_3 + 1 < 0) ==
        ((bVar1 && param_3 != 0) && (param_4 != (void *)0x0 || -1 < param_3) || SCARRY4(param_3,1)))
    {
      iVar2 = ASN1_OCTET_STRING_set((ASN1_STRING *)(puVar4 + 1),param_4,param_3);
      uVar3 = (ulong)(iVar2 != 0);
    }
  }
  else {
    if (param_2 == 7) {
      piVar5 = *(int **)(*(long *)(param_1 + 0x10) + 0x20);
      iVar2 = HMAC_Init_ex((HMAC_CTX *)(puVar4 + 4),*(void **)(piVar5 + 2),*piVar5,(EVP_MD *)*puVar4
                           ,*(ENGINE **)(param_1 + 8));
      return (ulong)(iVar2 != 0);
    }
    uVar3 = 0xfffffffe;
    if (param_2 == 1) {
      *puVar4 = param_4;
      return 1;
    }
  }
  return uVar3;
}

