// 功能：功能未能确认；可见逐字节比较两段内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00433aa4
// address: 0x433aa4
// body: available
// range: 0x433aa4-0x433bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00433aa4(long param_1,void *param_2,void *param_3,void *param_4,size_t param_5)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  void *__s1;
  
  bVar2 = false;
  do {
    lVar4 = FUN_00432ee0(param_1,param_2,0,0);
    if ((lVar4 == 0) ||
       ((((param_3 != (void *)0x0 && param_4 != (void *)0x0 && (param_5 != 0)) &&
         (*(size_t *)(lVar4 + 0x20) == param_5)) &&
        ((iVar3 = memcmp(param_3,(void *)(lVar4 + 0x28),6), iVar3 == 0 &&
         (iVar3 = memcmp(param_4,*(void **)(lVar4 + 0x18),param_5), iVar3 == 0)))))) {
      if (bVar2) {
        FUN_0042aba0(*(undefined8 *)(param_1 + 0x28));
      }
      return lVar4 != 0;
    }
    if ((*(int *)(lVar4 + 0x338) == 3) && (uVar6 = *(ulong *)(lVar4 + 0x3b8), 1 < uVar6)) {
      lVar5 = *(long *)(lVar4 + 0x3b0);
      uVar7 = 0;
      do {
        __s1 = (void *)(lVar5 + uVar7 * 0xc);
        iVar3 = memcmp(__s1,param_2,6);
        uVar1 = uVar7 + 1;
        if (iVar3 == 0) {
          memmove(__s1,(void *)(lVar5 + uVar1 * 0xc),(uVar6 - uVar7) * 0xc - 0xc);
          break;
        }
        uVar7 = uVar1;
      } while (uVar6 != uVar1);
      *(long *)(lVar4 + 0x3b8) = *(long *)(lVar4 + 0x3b8) + -1;
    }
    else {
      FUN_00410970(*(undefined8 *)(param_1 + 0xe0),*(undefined4 *)(lVar4 + 0x10));
    }
    bVar2 = true;
  } while( true );
}

