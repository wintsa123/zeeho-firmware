// 功能：功能未能确认；可见对 memcpy、__errno_location 的调用。
// rea decompile_all
// name: FUN_004026f0
// address: 0x4026f0
// body: available
// range: 0x4026f0-0x40282f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4545381967f271478e9b33d682f6eb780e3d27a913a66f6724016461cd12713a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004026f0(int *param_1,int *param_2,long param_3)

{
  void *__s;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  char *__format;
  long lVar6;
  long lVar7;
  
  lVar7 = (long)*param_2 * 0xac;
  __s = (void *)(param_3 + lVar7);
  if (*param_2 < param_1[7]) {
    if (param_2[2] < *param_1) {
      memset(__s,0,0xac);
      iVar1 = *param_1;
      lVar6 = (long)iVar1;
      uVar4 = 0;
      if (lVar6 != 0) {
        uVar4 = (uint)((lVar6 + *(long *)(param_2 + 0xc) + -1) / lVar6);
      }
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      *(uint *)(param_3 + lVar7) = uVar4 >> 0x10 | uVar4 << 0x10;
      uVar4 = param_2[2];
      uVar2 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      *(uint *)((long)__s + 4) = uVar2 >> 0x10 | uVar2 << 0x10;
      *(char *)((long)__s + 0xc) = (char)param_2[1];
      iVar3 = 0;
      if (uVar4 != 0) {
        iVar3 = iVar1 / (int)uVar4;
      }
      uVar4 = iVar1 - iVar3 * uVar4;
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      *(uint *)((long)__s + 8) = uVar4 >> 0x10 | uVar4 << 0x10;
      *(char *)((long)__s + 0x90) = (char)param_2[0xe];
      memcpy((void *)((long)__s + 0x10),*(void **)(param_2 + 6),(long)param_2[8]);
      uVar4 = param_2[8];
      *(undefined1 *)((long)__s + (long)(int)uVar4 + 0x10) = 0;
      *(ushort *)((long)__s + 0xe) = (ushort)(uVar4 >> 8) & 0xff | (ushort)((uVar4 & 0xff00ff) << 8)
      ;
      uVar4 = FUN_00403198(0xffffffff,__s,0xa8);
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      *(uint *)((long)__s + 0xa8) = uVar4 >> 0x10 | uVar4 << 0x10;
      return 0;
    }
    __format = "%s: error!: too large alignment %d, max is %d (LEB size)\n";
  }
  else {
    __format = "%s: error!: too high volume id %d, max. volumes is %d\n";
  }
  fprintf(stderr,__format,"libubigen");
  piVar5 = __errno_location();
  *piVar5 = 0x16;
  return 0xffffffff;
}

