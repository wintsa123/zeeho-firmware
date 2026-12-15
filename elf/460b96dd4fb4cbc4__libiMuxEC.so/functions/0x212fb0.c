// 功能：功能未能确认；可见对 memcpy、OpenSSLDie 的调用。
// rea decompile_all
// name: ssl3_send_finished
// address: 0x212fb0
// body: available
// range: 0x212fb0-0x21312b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ssl3_send_finished(long param_1,int param_2,undefined4 param_3,undefined8 param_4,undefined4 param_5
                  )

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  size_t __n;
  long lVar5;
  
  lVar4 = *(long *)(*(long *)(param_1 + 8) + 200);
  if (*(int *)(param_1 + 0x48) != param_2) {
                    /* WARNING: Could not recover jumptable at 0x00212fe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(lVar4 + 0x80))(param_1);
    return uVar3;
  }
  uVar1 = *(uint *)(lVar4 + 0x74);
  lVar5 = *(long *)(*(long *)(param_1 + 0x50) + 8);
  iVar2 = (**(code **)(lVar4 + 0x28))(param_1,param_4,param_5,*(long *)(param_1 + 0x80) + 0x290);
  if (iVar2 < 1) {
    return 0;
  }
  lVar4 = *(long *)(param_1 + 0x80);
  __n = (size_t)iVar2;
  *(int *)(lVar4 + 0x310) = iVar2;
  memcpy((void *)(lVar5 + (ulong)uVar1),(void *)(lVar4 + 0x290),__n);
  if (*(int *)(param_1 + 4) == 0x1000) {
    if (0x40 < iVar2) {
      OpenSSLDie("s3_both.c",0xb5,"i <= EVP_MAX_MD_SIZE");
    }
    memcpy((void *)(*(long *)(param_1 + 0x80) + 0x420),(void *)(*(long *)(param_1 + 0x80) + 0x290),
           __n);
    *(char *)(*(long *)(param_1 + 0x80) + 0x460) = (char)iVar2;
  }
  else {
    if (0x40 < iVar2) {
      OpenSSLDie("s3_both.c",0xb9,"i <= EVP_MAX_MD_SIZE");
    }
    memcpy((void *)(*(long *)(param_1 + 0x80) + 0x461),(void *)(*(long *)(param_1 + 0x80) + 0x290),
           __n);
    *(char *)(*(long *)(param_1 + 0x80) + 0x4a1) = (char)iVar2;
  }
  (**(code **)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x78))(param_1,0x14,__n);
  lVar4 = *(long *)(*(long *)(param_1 + 8) + 200);
  *(undefined4 *)(param_1 + 0x48) = param_3;
                    /* WARNING: Could not recover jumptable at 0x002130b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(lVar4 + 0x80))(param_1);
  return uVar3;
}

