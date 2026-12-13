// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00410004
// address: 0x410004
// body: available
// range: 0x410004-0x41017b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00410004(long param_1,long param_2)

{
  void *__s1;
  void *__s2;
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  
  uVar6 = 0;
  uVar7 = 0;
  uVar1 = *(uint *)(param_2 + 0xb8);
  uVar2 = *(uint *)(param_1 + 0xb8);
  do {
    while( true ) {
      lVar8 = (ulong)uVar7 * 8;
      if (uVar2 <= uVar7 || uVar1 <= (uint)uVar6) {
        for (; uVar7 < uVar2; uVar7 = uVar7 + 1) {
          lVar9 = *(long *)(param_1 + 0x70) + lVar8;
          lVar8 = lVar8 + 8;
          cVar3 = FUN_0040ffdc(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(lVar9 + 4) * 0x400);
          if (cVar3 == '\0') {
            return 0;
          }
        }
        lVar8 = uVar6 << 3;
        while( true ) {
          if (uVar1 <= (uint)uVar6) {
            return 1;
          }
          lVar9 = *(long *)(param_2 + 0x70) + lVar8;
          lVar8 = lVar8 + 8;
          cVar3 = FUN_0040ffdc(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(lVar9 + 4) * 0x400);
          if (cVar3 == '\0') break;
          uVar6 = (ulong)((uint)uVar6 + 1);
        }
        return 0;
      }
      lVar9 = *(long *)(param_1 + 0x70);
      __s1 = (void *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(lVar9 + lVar8 + 4) * 0x400);
      cVar3 = FUN_0040ffdc(__s1);
      if (cVar3 == '\0') break;
      uVar7 = uVar7 + 1;
    }
    lVar5 = *(long *)(param_2 + 0x70);
    __s2 = (void *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(lVar5 + uVar6 * 8 + 4) * 0x400);
    cVar3 = FUN_0040ffdc(__s2);
    if (cVar3 == '\0') {
      if (*(int *)(lVar9 + lVar8) != *(int *)(lVar5 + uVar6 * 8)) {
        return 0;
      }
      iVar4 = memcmp(__s1,__s2,0x400);
      if (iVar4 != 0) {
        return 0;
      }
      uVar7 = uVar7 + 1;
    }
    uVar6 = (ulong)((uint)uVar6 + 1);
  } while( true );
}

