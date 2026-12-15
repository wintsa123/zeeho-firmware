// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0041b170
// address: 0x41b170
// body: available
// range: 0x41b170-0x41b187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0041b170(undefined8 param_1)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  bool bVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  plVar7 = (long *)FUN_0041b020(param_1,&PTR_DAT_00525230,1);
  do {
    bVar6 = DAT_00527468 != 0;
    if (bVar6) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x527468,0x10);
    if (bVar2) {
      DAT_00527468 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (bVar6) {
    FUN_00463408();
  }
  plVar12 = (long *)*plVar7;
  plVar11 = plVar12;
  plVar8 = (long *)0x0;
  if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("l != ((void *)0)","cxa_atexit.c",100,"__new_exitfn");
  }
  do {
    lVar9 = plVar11[1];
    if (lVar9 != 0) {
      if (plVar11[(lVar9 + -1) * 4 + 2] != 0) {
LAB_0041b234:
        if (lVar9 != 0x20) {
          plVar11[1] = lVar9 + 1;
          plVar11 = plVar11 + lVar9 * 4 + 2;
          goto LAB_0041b250;
        }
        if (plVar8 == (long *)0x0) {
          plVar8 = (long *)FUN_00438368(1,0x410);
          if (plVar8 == (long *)0x0) {
            plVar11 = (long *)0x0;
            goto LAB_0041b270;
          }
          *plVar8 = (long)plVar12;
          *plVar7 = (long)plVar8;
        }
LAB_0041b2b8:
        plVar11 = plVar8 + 2;
        plVar8[1] = 1;
LAB_0041b250:
        *plVar11 = 1;
        DAT_00529c50 = DAT_00529c50 + 1;
LAB_0041b270:
        do {
          iVar4 = DAT_00527468;
          cVar1 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(0x527468,0x10);
          if (bVar6) {
            DAT_00527468 = 0;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar4 < 2) {
          auVar13._8_4_ = iVar4;
          auVar13._0_8_ = plVar11;
          auVar13._12_4_ = 0;
          return auVar13;
        }
        CallSupervisor(0);
        auVar14._8_8_ = 0x81;
        auVar14._0_8_ = plVar11;
        return auVar14;
      }
      lVar5 = lVar9 + -1;
      plVar3 = plVar11 + lVar9 * 4 + -6;
      while (lVar9 = lVar5, lVar9 != 0) {
        lVar10 = *plVar3;
        lVar5 = lVar9 + -1;
        plVar3 = plVar3 + -4;
        if (lVar10 != 0) goto LAB_0041b234;
      }
    }
    plVar11[1] = 0;
    plVar8 = plVar11;
    if ((long *)*plVar11 == (long *)0x0) goto LAB_0041b2b8;
    plVar11 = (long *)*plVar11;
  } while( true );
}

