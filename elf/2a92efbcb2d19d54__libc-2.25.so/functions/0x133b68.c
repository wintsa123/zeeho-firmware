// 功能：功能未能确认；可见对 __assert_fail、calloc 的调用。
// rea decompile_all
// name: FUN_00133b68
// address: 0x133b68
// body: available
// range: 0x133b68-0x133cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x133ce4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00133b68(undefined8 *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  void *pvVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  void *pvVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  do {
    iVar5 = DAT_00248a20;
    if (DAT_00248a20 != 0) break;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x248a20,0x10);
    if (bVar3) {
      DAT_00248a20 = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar5 != 0) {
    FUN_001d5870();
  }
  pvVar10 = (void *)*param_1;
  puVar9 = pvVar10;
  puVar7 = (void *)0x0;
  if (pvVar10 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("l != NULL","cxa_atexit.c",100,"__new_exitfn");
  }
  do {
    lVar8 = puVar9[1];
    if (lVar8 != 0) {
      if (puVar9[(lVar8 + -1) * 4 + 2] != 0) {
LAB_00133c08:
        if (lVar8 != 0x20) {
          puVar7 = puVar9 + lVar8 * 4;
          puVar9[1] = lVar8 + 1;
          goto LAB_00133c20;
        }
        if (puVar7 == (void *)0x0) {
          puVar7 = calloc(1,0x410);
          puVar9 = (undefined8 *)0x0;
          if (puVar7 == (void *)0x0) goto LAB_00133c40;
          *puVar7 = pvVar10;
          *param_1 = puVar7;
        }
LAB_00133c88:
        *(undefined8 *)((long)puVar7 + 8) = 1;
LAB_00133c20:
        puVar9 = (undefined8 *)((long)puVar7 + 0x10);
        *puVar9 = 1;
        DAT_0024bda8 = DAT_0024bda8 + 1;
LAB_00133c40:
        do {
          iVar5 = DAT_00248a20;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(0x248a20,0x10);
          if (bVar3) {
            DAT_00248a20 = 0;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar5 < 2) {
          auVar11._8_4_ = iVar5;
          auVar11._0_8_ = puVar9;
          auVar11._12_4_ = 0;
          return auVar11;
        }
        CallSupervisor(0);
        auVar12._8_8_ = 0x81;
        auVar12._0_8_ = puVar9;
        return auVar12;
      }
      lVar6 = lVar8 + -1;
      pvVar4 = puVar9 + lVar8 * 4;
      while (lVar8 = lVar6, lVar8 != 0) {
        plVar1 = (long *)((long)pvVar4 + -0x30);
        lVar6 = lVar8 + -1;
        pvVar4 = (void *)((long)pvVar4 + -0x20);
        if (*plVar1 != 0) goto LAB_00133c08;
      }
    }
    puVar9[1] = 0;
    puVar7 = puVar9;
    if ((void *)*puVar9 == (void *)0x0) goto LAB_00133c88;
    puVar9 = (void *)*puVar9;
  } while( true );
}

