// 功能：功能未能确认；通过 *plVar2 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0030ed60
// address: 0x30ed60
// body: available
// range: 0x30ed60-0x30ee7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030ed60(long param_1,uint param_2)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  
  plVar5 = (long *)(param_1 + 0x20);
  plVar4 = (long *)0x0;
  plVar2 = (long *)*plVar5;
  do {
    if (plVar2 == (long *)0x0) {
      return;
    }
    plVar3 = (long *)(plVar2[3] & 0xfffffffffffffffc);
    if (*(int *)((long)plVar2 + 0xc) == -1) {
LAB_0030ee64:
      plVar4 = plVar2;
    }
    else {
      iVar1 = *(int *)((long)plVar2 + 0xc) >> 0x10;
      if ((iVar1 == 0) || ((1 << (ulong)(iVar1 - 1U & 0x1f) & param_2) == 0)) goto LAB_0030ee64;
      plVar2[3] = plVar2[3] & 0xfffffffffffffffe;
      if (plVar4 == (long *)0x0) {
        plVar2 = (long *)*plVar5;
        if (plVar3 != plVar2) {
          if (plVar3 != (long *)0x0) {
            *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
          }
          *plVar5 = (long)plVar3;
          if (plVar2 == (long *)0x0) {
            plVar4 = (long *)0x0;
          }
          else {
            iVar1 = (int)plVar2[1] + -1;
            *(int *)(plVar2 + 1) = iVar1;
            if (iVar1 == 0) {
              (**(code **)(*plVar2 + 8))();
            }
          }
        }
      }
      else {
        if (plVar3 != (long *)0x0) {
          *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
        }
        plVar2 = (long *)(plVar4[3] & 0xfffffffffffffffc);
        if ((plVar2 != (long *)0x0) &&
           (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
          (**(code **)(*plVar2 + 8))();
        }
        plVar4[3] = (ulong)plVar3 | plVar4[3] & 3U;
      }
    }
    plVar2 = plVar3;
  } while( true );
}

