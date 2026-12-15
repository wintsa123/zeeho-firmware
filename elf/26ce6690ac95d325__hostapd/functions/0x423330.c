// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00423330
// address: 0x423330
// body: available
// range: 0x423330-0x42347f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00423330(long param_1,undefined4 *param_2,undefined4 param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  
  plVar6 = *(long **)(param_1 + 0x938);
  do {
    if (plVar6 == (long *)(param_1 + 0x938)) {
LAB_00423364:
      plVar6 = (long *)FUN_00429770(0x30);
      if (plVar6 != (long *)0x0) {
        *(undefined4 *)(plVar6 + 2) = *param_2;
        *(undefined4 *)((long)plVar6 + 0x12) = *(undefined4 *)((long)param_2 + 2);
        FUN_00429244(plVar6 + 3);
        uVar2 = *(uint *)(param_1 + 0x948);
        uVar3 = *(uint *)(*(long *)(param_1 + 0x18) + 0x78);
        *(undefined4 *)(plVar6 + 5) = param_3;
        if (uVar3 <= uVar2) {
          FUN_00423220(param_1,1);
        }
        FUN_00427ff0(1,"%s: Add STA tracking entry for %02x:%02x:%02x:%02x:%02x:%02x",
                     *(undefined8 *)(**(long **)(param_1 + 0x40) + 0x10),*(undefined1 *)param_2,
                     *(undefined1 *)((long)param_2 + 1),*(undefined1 *)((long)param_2 + 2),
                     *(undefined1 *)((long)param_2 + 3),*(undefined1 *)(param_2 + 1),
                     *(undefined1 *)((long)param_2 + 5));
        plVar5 = *(long **)(param_1 + 0x940);
        *plVar6 = *plVar5;
        plVar6[1] = (long)plVar5;
        *(long **)(*plVar5 + 8) = plVar6;
        *plVar5 = (long)plVar6;
        *(int *)(param_1 + 0x948) = *(int *)(param_1 + 0x948) + 1;
      }
      return;
    }
    iVar4 = memcmp(param_2,plVar6 + 2,6);
    if (iVar4 == 0) {
      if (plVar6 != (long *)0x0) {
        lVar1 = *plVar6;
        *(long *)(lVar1 + 8) = plVar6[1];
        *(long *)plVar6[1] = lVar1;
        *plVar6 = 0;
        plVar6[1] = 0;
        plVar5 = *(long **)(param_1 + 0x940);
        *plVar6 = *plVar5;
        plVar6[1] = (long)plVar5;
        *(long **)(*plVar5 + 8) = plVar6;
        *plVar5 = (long)plVar6;
        FUN_00429244(plVar6 + 3);
        *(undefined4 *)(plVar6 + 5) = param_3;
        return;
      }
      goto LAB_00423364;
    }
    plVar6 = (long *)*plVar6;
  } while( true );
}

