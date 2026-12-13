// 功能：功能未能确认；可见对 memcmp、__errno_location 的调用。
// rea decompile_all
// name: FUN_0011a71c
// address: 0x11a71c
// body: available
// range: 0x11a71c-0x11a86f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0011a71c(long param_1)

{
  int iVar1;
  int *piVar2;
  void *__s1;
  ulong uVar3;
  long lVar4;
  long lVar5;
  int local_18 [2];
  undefined8 local_10;
  undefined1 local_8;
  
  local_18[0] = 1;
  local_18[1] = 0x101;
  if (0x2ffff < *(ulong *)(param_1 + 0x10)) {
    lVar5 = 0;
    while( true ) {
      lVar4 = ((*(ulong *)(param_1 + 0x10) >> 9) - (long)local_18[lVar5]) * 0x200;
      piVar2 = (int *)FUN_0010fa74(param_1,lVar4,0x200);
      if (piVar2 == (int *)0x0) break;
      iVar1 = *piVar2;
      if ((iVar1 == 0x11de11de) || (iVar1 == -0x21ee21ef)) {
        uVar3 = *(ulong *)(piVar2 + 0x18);
        if (iVar1 == 0x11de11de) {
          uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
          uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
          uVar3 = uVar3 >> 0x20 | uVar3 << 0x20;
        }
        if (uVar3 != 0) {
          __s1 = (void *)FUN_0010fa74(param_1,uVar3 << 9,4);
          if (__s1 == (void *)0x0) break;
          iVar1 = memcmp(__s1,piVar2,4);
          if (iVar1 != 0) {
            return 1;
          }
        }
        FUN_0011eda4(param_1,piVar2 + 2,0x18);
        local_10 = *(undefined8 *)(piVar2 + 8);
        local_8 = 0;
        iVar1 = FUN_0011e844(param_1,&local_10);
        if (iVar1 == 0) {
          iVar1 = FUN_001103c8(param_1,lVar4,4,piVar2);
          return (uint)(iVar1 != 0);
        }
        return 1;
      }
      if (lVar5 != 0) {
        return 1;
      }
      lVar5 = 1;
    }
    piVar2 = __errno_location();
    if (*piVar2 != 0) {
      return -*piVar2;
    }
  }
  return 1;
}

