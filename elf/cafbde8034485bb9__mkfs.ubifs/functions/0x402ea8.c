// 功能：功能未能确认；可见对 memset、printf 的调用。
// rea decompile_all
// name: FUN_00402ea8
// address: 0x402ea8
// body: available
// range: 0x402ea8-0x402fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00402ea8(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  void *__s;
  int iVar4;
  size_t __n;
  
  uVar1 = param_2 + 7U & 0xfffffff8;
  uVar2 = DAT_0041e414 + -1 + uVar1 & -DAT_0041e414;
  memset((void *)(param_1 + param_2),0xff,(long)(int)(uVar1 - param_2));
  iVar4 = uVar2 - uVar1;
  if (2 < DAT_0041e380) {
    printf("mkfs.ubifs: %s: len %d pad_len %d\n","do_pad",param_2,iVar4);
  }
  __s = (void *)(param_1 + (int)uVar1);
  if (iVar4 < 0x1c) {
    if (iVar4 < 1) {
      return uVar2;
    }
    __n = (size_t)iVar4;
    iVar4 = 0xce;
  }
  else {
    *(undefined4 *)(param_1 + (int)uVar1) = 0x6101831;
    *(undefined8 *)((long)__s + 8) = 0;
    *(undefined8 *)((long)__s + 0x10) = 0x50000001c;
    *(uint *)((long)__s + 0x18) = iVar4 - 0x1cU;
    uVar3 = FUN_00407df0(0xffffffff,(long)__s + 8,0x14);
    *(undefined4 *)((long)__s + 4) = uVar3;
    __n = (size_t)(iVar4 - 0x1cU);
    __s = (void *)((long)__s + 0x1c);
    iVar4 = 0;
  }
  memset(__s,iVar4,__n);
  return uVar2;
}

