// 功能：功能未能确认；函数体调用了 FUN_00434160、FUN_004368e0。
// rea decompile_all
// name: FUN_0043dfc8
// address: 0x43dfc8
// body: available
// range: 0x43dfc8-0x43e14f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0043dfc8(void)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined4 uVar8;
  long local_10 [2];
  
  iVar1 = FUN_00434160(&DAT_004aac4f);
  if (iVar1 == 0) {
    uVar8 = 0;
    if (*DAT_004bddd0 == 0) {
      for (plVar7 = DAT_004bde70; plVar7 < DAT_004bde70 + 0x1f; plVar7 = plVar7 + 1) {
        for (plVar5 = (long *)*plVar7; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
          if (*(int *)(plVar5 + 2) == 0) {
            iVar1 = *(int *)(plVar5 + 1);
            local_10[0] = *(long *)(DAT_004be050 + 400) + 5;
            do {
              uVar3 = FUN_004368e0(local_10,(long)plVar5 + 0x15);
              FUN_00432294();
              iVar1 = iVar1 + -1;
            } while (-1 < iVar1);
            if (*(char *)((long)plVar5 + 0x14) == '\0') {
              puVar4 = (undefined *)(DAT_004be048 + 0x54);
            }
            else {
              puVar4 = &DAT_0049b8b8;
            }
            FUN_00434ba0("%s%s\n",uVar3,puVar4);
          }
        }
      }
    }
    else {
      for (; lVar6 = *DAT_004bddd0, lVar6 != 0; DAT_004bddd0 = DAT_004bddd0 + 1) {
        lVar2 = FUN_004329c8(lVar6,0);
        if ((lVar2 != 0) &&
           ((*(int *)(lVar2 + 0x10) == 0 || ((*(int *)(lVar2 + 0x10) == 2 && (-1 < DAT_004bdd4c)))))
           ) {
          FUN_004333ec();
        }
        FUN_0043d7c4(lVar6,local_10,1,*(long *)(DAT_004be050 + 400) + 5);
        if ((int)local_10[0] == -1) {
          uVar8 = 1;
        }
      }
    }
  }
  else {
    uVar8 = 0;
    FUN_00432f44(0);
  }
  return uVar8;
}

