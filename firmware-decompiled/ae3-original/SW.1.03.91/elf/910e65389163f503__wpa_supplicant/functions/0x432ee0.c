// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00432ee0
// address: 0x432ee0
// body: available
// range: 0x432ee0-0x432fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00432ee0(long param_1,void *param_2,void *param_3,size_t param_4)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  plVar2 = (long *)**(long **)(param_1 + 0xe0);
  do {
    if (plVar2 == (long *)0x0) {
      return 0;
    }
    if ((*(int *)(plVar2 + 0x68) == 2) &&
       ((param_3 == (void *)0x0 ||
        ((plVar2[4] == param_4 && (iVar1 = memcmp(param_3,(void *)plVar2[3],param_4), iVar1 == 0))))
       )) {
      if (param_2 == (void *)0x0) {
        if (*(int *)(plVar2 + 0x67) == 3) {
          return (long)plVar2;
        }
      }
      else {
        iVar1 = memcmp(plVar2 + 5,param_2,6);
        if (iVar1 == 0) {
          return (long)plVar2;
        }
        if ((*(int *)(plVar2 + 0x67) == 3) && (lVar4 = plVar2[0x76], lVar4 != 0)) {
          lVar5 = plVar2[0x77];
          for (lVar3 = 0; lVar5 != lVar3; lVar3 = lVar3 + 1) {
            iVar1 = memcmp((void *)(lVar4 + lVar3 * 0xc),param_2,6);
            if (iVar1 == 0) {
              return (long)plVar2;
            }
          }
        }
      }
    }
    plVar2 = (long *)*plVar2;
  } while( true );
}

