// 功能：功能未能确认；可见对 calloc、snprintf 的调用。
// rea decompile_all
// name: rsgcryInitCrypt
// address: 0x117b90
// body: available
// range: 0x117b90-0x117c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int rsgcryInitCrypt(long param_1,undefined8 *param_2,undefined8 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  undefined8 uVar5;
  char acStack_d0 [200];
  undefined1 local_8;
  
  pvVar3 = calloc(1,0x40);
  if (pvVar3 == (void *)0x0) {
    iVar2 = -6;
  }
  else {
    *(undefined4 *)((long)pvVar3 + 0x18) = 0xffffffff;
    *(long *)((long)pvVar3 + 0x20) = param_1;
    snprintf(acStack_d0,0xc9,"%s%s",param_3,".encinfo");
    local_8 = 0;
    pcVar4 = strdup(acStack_d0);
    *(char **)((long)pvVar3 + 0x10) = pcVar4;
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    *(undefined1 *)((long)pvVar3 + 0x1c) = param_4;
    uVar5 = gcry_cipher_get_algo_blklen(uVar1);
    *(undefined8 *)((long)pvVar3 + 8) = uVar5;
    iVar2 = FUN_00117290(pvVar3);
    if (iVar2 == 0) {
      *param_2 = pvVar3;
    }
    else {
      gcryfileDestruct(pvVar3,0xffffffffffffffff);
    }
  }
  return iVar2;
}

