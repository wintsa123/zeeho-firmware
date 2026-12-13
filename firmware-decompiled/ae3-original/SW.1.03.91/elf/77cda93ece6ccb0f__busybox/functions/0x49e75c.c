// 功能：功能未能确认；可见使用内存屏障、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_0049e75c
// address: 0x49e75c
// body: available
// range: 0x49e75c-0x49e75f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_0049e75c(long param_1,undefined8 param_2,ulong param_3,undefined8 param_4,uint param_5)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined4 uVar5;
  long *plVar6;
  long *plVar7;
  code *pcVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  int *piVar13;
  undefined1 auStack_110 [128];
  char cStack_49;
  long lStack_48;
  undefined8 uStack_40;
  long lStack_38;
  long *plStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  uint uStack_18;
  long *plStack_8;
  
  lStack_48 = 0;
  plVar6 = (long *)FUN_004976a8(param_3);
  plVar7 = (long *)PTR_DAT_005267d0;
  if (plVar6 != (long *)0x0) {
    plVar7 = plVar6;
  }
  if (param_1 == 0) {
    lVar12 = tpidr_el0;
    if (*(int *)(lVar12 + -0x6f0) == 0) {
      plVar7 = (long *)FUN_00492c00(param_2,plVar7,&lStack_48,plVar7[0x70],param_4,0,param_5 | 1,0);
    }
    else {
      uStack_18 = param_5 | 5;
      plStack_8 = &lStack_48;
      piVar13 = (int *)(lVar12 + -0x6ec);
      *piVar13 = 1;
      DataMemoryBarrier(2,3);
      lStack_38 = 0;
      plStack_30 = plVar7;
      uStack_28 = param_2;
      uStack_20 = param_4;
      uVar5 = FUN_00495570(&uStack_40,&lStack_38,&cStack_49,FUN_0049e718,&plStack_30);
      lVar12 = lStack_38;
      uVar11 = 0;
      do {
        iVar1 = *piVar13;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar3) {
          *piVar13 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 == 2) {
        uVar11 = 0x81;
        CallSupervisor(0);
      }
      if (lStack_38 != 0) {
        lVar9 = FUN_00401240(lStack_38,uVar11,iVar1 == 2);
        lVar4 = -(lVar9 + 0x1fU & 0xfffffffffffffff0);
        uVar11 = FUN_00401d00(auStack_110 + lVar4 + 0x80,lVar12,lVar9 + 1);
        lVar9 = FUN_00401240(uStack_40);
        uVar10 = FUN_00401d00(auStack_110 + (lVar4 - (lVar9 + 0x1fU & 0xfffffffffffffff0)) + 0x80,
                              uStack_40,lVar9 + 1);
        if (cStack_49 != '\0') {
          FUN_00437fd0(lVar12);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00495308(uVar5,uVar10,0,uVar11);
      }
      plVar7 = plStack_30;
    }
  }
  else if (param_1 == -1) {
    plVar6 = plVar7;
    if ((plVar7 == (long *)PTR_DAT_005267d0) &&
       (((plVar7 == (long *)0x0 || (param_3 < (ulong)plVar7[0x68])) ||
        ((ulong)plVar7[0x69] <= param_3)))) {
                    /* WARNING: Subroutine does not return */
      FUN_00495308(0,0,0,"RTLD_NEXT used in code not dynamically loaded");
    }
    while ((long *)plVar6[0x5b] != (long *)0x0) {
      plVar6 = (long *)plVar6[0x5b];
    }
    plVar7 = (long *)FUN_00492c00(param_2,plVar7,&lStack_48,plVar6 + 0x71,param_4,0,0,plVar7);
  }
  else {
    plVar7 = (long *)FUN_00492c00(param_2,param_1,&lStack_48,param_1 + 0x388,param_4,0,param_5,0);
  }
  if (lStack_48 == 0) {
    pcVar8 = (code *)0x0;
  }
  else {
    if (plVar7 == (long *)0x0) {
      lVar12 = 0;
    }
    else {
      lVar12 = *plVar7;
    }
    pcVar8 = (code *)(lVar12 + *(long *)(lStack_48 + 8));
    if ((*(byte *)(lStack_48 + 4) & 0xf) == 10) {
      pcVar8 = (code *)(*pcVar8)(DAT_00528d48);
    }
  }
  return pcVar8;
}

