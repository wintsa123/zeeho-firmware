// 功能：功能未能确认；函数体调用了 FUN_004a9598、FUN_004abd00。
// rea decompile_all
// name: FUN_004b35f8
// address: 0x4b35f8
// body: available
// range: 0x4b35f8-0x4b378b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004b35f8(void)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined4 uVar8;
  long local_10 [2];
  
  iVar1 = FUN_004a9598("r");
  if (iVar1 == 0) {
    uVar8 = 0;
    if (*DAT_00526d78 == 0) {
      for (plVar6 = DAT_00526e78; plVar6 < DAT_00526e78 + 0x1f; plVar6 = plVar6 + 1) {
        for (plVar5 = (long *)*plVar6; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
          if (*(int *)(plVar5 + 2) == 0) {
            iVar1 = *(int *)(plVar5 + 1);
            local_10[0] = *(long *)(DAT_00529378 + 0x1d0) + 5;
            do {
              uVar2 = FUN_004abd00(local_10,(long)plVar5 + 0x15);
              FUN_004a76f8();
              iVar1 = iVar1 + -1;
            } while (-1 < iVar1);
            puVar4 = &DAT_0050e4dd;
            if (*(char *)((long)plVar5 + 0x14) == '\0') {
              puVar4 = (undefined *)(DAT_00529370 + 0x54);
            }
            FUN_004a9fa8("%s%s\n",uVar2,puVar4);
          }
        }
      }
    }
    else {
      uVar8 = 0;
      for (; lVar7 = *DAT_00526d78, lVar7 != 0; DAT_00526d78 = DAT_00526d78 + 1) {
        lVar3 = FUN_004a7e30(lVar7,0);
        if ((lVar3 != 0) &&
           ((*(int *)(lVar3 + 0x10) == 0 || ((*(int *)(lVar3 + 0x10) == 2 && (-1 < DAT_00526cc0)))))
           ) {
          FUN_004a8850();
        }
        FUN_004b2e00(lVar7,local_10,1,*(long *)(DAT_00529378 + 0x1d0) + 5);
        if ((int)local_10[0] == -1) {
          uVar8 = 1;
        }
      }
    }
  }
  else {
    uVar8 = 0;
    FUN_004a83a8(0);
  }
  return uVar8;
}

