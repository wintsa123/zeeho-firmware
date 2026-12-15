// 功能：功能未能确认；可见对 strcpy、memcpy 的调用。
// rea decompile_all
// name: FUN_0014a2d8
// address: 0x14a2d8
// body: available
// range: 0x14a2d8-0x14a407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014a2d8(long param_1,void *param_2,undefined8 *param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  char *__src;
  long local_8;
  
  if ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) &&
      (iVar1 = **(int **)(param_1 + 8), 0x303 < iVar1)) && (iVar1 != 0x10000)) {
    memset(param_2,0x20,0x40);
    if (*(int *)(param_1 + 0x5c) - 0x27U < 2) {
      __src = "TLS 1.3, server CertificateVerify";
    }
    else {
      __src = "TLS 1.3, client CertificateVerify";
    }
    strcpy((char *)((long)param_2 + 0x40),__src);
    if (*(int *)(param_1 + 0x5c) == 0x27 || *(int *)(param_1 + 0x5c) == 0x1d) {
      memcpy((void *)((long)param_2 + 0x62),(void *)(param_1 + 0x498),*(size_t *)(param_1 + 0x4d8));
      local_8 = *(long *)(param_1 + 0x4d8);
    }
    else {
      uVar2 = FUN_00134d64(param_1,(void *)((long)param_2 + 0x62),0x40,&local_8);
      if ((int)uVar2 == 0) {
        return uVar2;
      }
    }
    *param_3 = param_2;
    local_8 = local_8 + 0x62;
  }
  else {
    local_8 = BIO_ctrl(*(BIO **)(*(long *)(param_1 + 0xa8) + 0xe0),3,0,param_3);
    if (local_8 < 1) {
      FUN_0014345c(param_1,0x50,0x24c,0x44,"ssl/statem/statem_lib.c",0xd3);
      return 0;
    }
  }
  *param_4 = local_8;
  return 1;
}

