// 功能：功能未能确认；可见对 sprintf、memcpy 的调用。
// rea decompile_all
// name: blkid_encode_string
// address: 0x10e154
// body: available
// range: 0x10e154-0x10e27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 blkid_encode_string(long param_1,long param_2,ulong param_3)

{
  void *__dest;
  char *param0;
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  void *__src;
  ulong uVar4;
  long lVar5;
  ulong __n;
  
  if ((param_1 == 0 || param_2 == 0) || (param_3 == 0)) {
    return 0xffffffff;
  }
  uVar4 = 0;
  lVar5 = 0;
  while( true ) {
    bVar1 = *(byte *)(param_1 + lVar5);
    __src = (void *)(param_1 + lVar5);
    if (bVar1 == 0) break;
    iVar2 = FUN_0010de58(__src);
    if (iVar2 < 2) {
      if ((bVar1 == 0x5c) || (iVar2 = FUN_0010dfac((int)(char)bVar1,0), iVar2 == 0)) {
        if (param_3 - uVar4 < 4) goto LAB_0010e168;
        param0 = (char *)(param_2 + uVar4);
        uVar4 = uVar4 + 4;
        sprintf(param0,"\\x%02x",(uint)bVar1);
      }
      else {
        if (uVar4 == param_3) goto LAB_0010e168;
        *(byte *)(param_2 + uVar4) = bVar1;
        uVar4 = uVar4 + 1;
      }
    }
    else {
      __n = (ulong)iVar2;
      if (param_3 - uVar4 < __n) goto LAB_0010e168;
      __dest = (void *)(param_2 + uVar4);
      uVar4 = uVar4 + __n;
      lVar5 = lVar5 + (iVar2 + -1);
      memcpy(__dest,__src,__n);
    }
    if (param_3 <= uVar4 + 3) goto LAB_0010e168;
    lVar5 = lVar5 + 1;
  }
  if (uVar4 == param_3) {
LAB_0010e168:
    uVar3 = 0xffffffff;
  }
  else {
    *(undefined1 *)(param_2 + uVar4) = 0;
    uVar3 = 0;
  }
  return uVar3;
}

