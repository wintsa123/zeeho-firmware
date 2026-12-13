// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00444d54
// address: 0x444d54
// body: available
// range: 0x444d54-0x444e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00444d54(long param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  
  if ((*(byte *)(param_2 + 0x10a) & 1) != 0) {
    iVar3 = 0;
    for (plVar2 = *(long **)(param_1 + 0x2c8); plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
      if (*(int *)((long)plVar2 + 0x14) == 0) {
        if (*(int *)(plVar2 + 2) == 0) {
          iVar1 = memcmp(plVar2 + 1,(void *)(param_2 + 0x30),6);
          if (iVar1 == 0) goto LAB_00444de8;
        }
        else {
          if (*(int *)(param_2 + 0x470) < 1) {
            return 0;
          }
          if (*(int *)(param_2 + 0x470) + -1 == iVar3) {
LAB_00444de8:
            if (*(uint *)(param_2 + 0x458) < 0x65) {
              return (long)plVar2;
            }
            FUN_004384a0(param_1,
                         "Too many SD request attempts to %02x:%02x:%02x:%02x:%02x:%02x - skip remaining queries"
                         ,*(undefined1 *)(param_2 + 0x30),*(undefined1 *)(param_2 + 0x31),
                         *(undefined1 *)(param_2 + 0x32),*(undefined1 *)(param_2 + 0x33),
                         *(undefined1 *)(param_2 + 0x34),*(undefined1 *)(param_2 + 0x35));
            return 0;
          }
          iVar3 = iVar3 + 1;
        }
      }
    }
  }
  return 0;
}

