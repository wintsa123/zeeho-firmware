// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0041a9e0
// address: 0x41a9e0
// body: available
// range: 0x41a9e0-0x41aa6b inclusive
// range: 0x41aa70-0x41ab4b inclusive
// range: 0x41ab50-0x41ab7b inclusive
// range: 0x41ab80-0x41ad53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0041a9e0(undefined8 param_1,long param_2,long param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_100 [128];
  long local_20;
  
  lVar6 = FUN_00401240();
  if (param_2 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_00401240(param_2);
    local_20 = local_20 + 1;
  }
  do {
    bVar4 = DAT_00527450 != 0;
    if (bVar4) break;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x527450,0x10);
    if (bVar3) {
      DAT_00527450 = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (bVar4) {
    FUN_00463408();
    if (DAT_00527ed0 != (long *)0x0) goto LAB_0041aa5c;
LAB_0041ab64:
    lVar12 = 0x10;
    lVar9 = 0;
  }
  else {
    if (DAT_00527ed0 == (long *)0x0) goto LAB_0041ab64;
LAB_0041aa5c:
    lVar12 = *DAT_00527ed0;
    if (lVar12 == 0) goto LAB_0041ab64;
    lVar9 = 0;
    plVar13 = DAT_00527ed0;
    while( true ) {
      iVar5 = FUN_0040141c(lVar12,param_1,lVar6);
      if ((iVar5 == 0) && (*(char *)(lVar12 + lVar6) == '=')) {
        lVar12 = *plVar13;
        if (lVar12 != 0) goto LAB_0041aaf8;
        lVar12 = (lVar9 + 2) * 8;
        goto LAB_0041aaa8;
      }
      plVar13 = plVar13 + 1;
      lVar12 = *plVar13;
      if (lVar12 == 0) break;
      lVar9 = lVar9 + 1;
    }
    lVar12 = (lVar9 + 3) * 8;
    lVar9 = lVar9 + 1;
  }
LAB_0041aaa8:
  plVar13 = DAT_00527458;
  plVar7 = (long *)FUN_00438090(DAT_00527458,lVar12);
  if (plVar7 == (long *)0x0) {
    uVar10 = 0;
    do {
      uVar1 = DAT_00527450;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x527450,0x10);
      if (bVar4) {
        DAT_00527450 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)uVar1 < 2) {
      uVar11 = 0xffffffff;
      goto LAB_0041ab28;
    }
LAB_0041ac84:
    uVar10 = 0x81;
    CallSupervisor(0);
    uVar11 = 0xffffffff;
  }
  else {
    if (plVar13 != DAT_00527ed0) {
      FUN_00401d00(plVar7,DAT_00527ed0,lVar9 * 8);
    }
    plVar7[lVar9] = 0;
    plVar13 = plVar7 + lVar9;
    plVar7[lVar9 + 1] = 0;
    lVar12 = plVar7[lVar9];
    DAT_00527458 = plVar7;
    DAT_00527ed0 = plVar7;
LAB_0041aaf8:
    if (param_4 != 0 || lVar12 == 0) {
      if (param_3 == 0) {
        uVar10 = lVar6 + 1 + local_20;
        if ((uVar10 < 0x8001) || (iVar5 = FUN_004633d8(uVar10), iVar5 != 0)) {
          lVar12 = -(uVar10 + 0x1e & 0xfffffffffffffff0);
          pcVar8 = (char *)FUN_0043b060(auStack_100 + lVar12 + 0x80,param_1,lVar6);
          *pcVar8 = '=';
          FUN_00401d00(pcVar8 + 1,param_2,local_20);
          plVar7 = (long *)FUN_00461ba0(auStack_100 + lVar12 + 0x80,&DAT_00527460,FUN_00400fc0);
          if ((plVar7 != (long *)0x0) && (param_3 = *plVar7, param_3 != 0)) goto LAB_0041ab74;
          lVar9 = FUN_00437870(uVar10);
          if (lVar9 != 0) {
            FUN_00401d00(lVar9,auStack_100 + lVar12 + 0x80,uVar10);
            goto LAB_0041ac24;
          }
          do {
            uVar1 = DAT_00527450;
            cVar2 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(0x527450,0x10);
            if (bVar4) {
              DAT_00527450 = 0;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        else {
          lVar9 = FUN_00437870(uVar10);
          if (lVar9 != 0) {
            pcVar8 = (char *)FUN_0043b060(lVar9,param_1,lVar6);
            *pcVar8 = '=';
            FUN_00401d00(pcVar8 + 1,param_2,local_20);
            plVar7 = (long *)FUN_00461ba0(lVar9,&DAT_00527460,FUN_00400fc0);
            if ((plVar7 == (long *)0x0) || (lVar6 = *plVar7, lVar6 == 0)) {
LAB_0041ac24:
              FUN_004619f8(lVar9,&DAT_00527460,FUN_00400fc0);
              *plVar13 = lVar9;
            }
            else {
              FUN_00437fd0(lVar9);
              *plVar13 = lVar6;
            }
            goto LAB_0041ab10;
          }
          do {
            uVar1 = DAT_00527450;
            cVar2 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(0x527450,0x10);
            if (bVar4) {
              cVar2 = ExclusiveMonitorsStatus();
              DAT_00527450 = 0;
            }
          } while (cVar2 != '\0');
        }
        uVar10 = (ulong)uVar1;
        if ((int)uVar1 < 2) {
          uVar11 = 0xffffffff;
          goto LAB_0041ab28;
        }
        goto LAB_0041ac84;
      }
LAB_0041ab74:
      *plVar13 = param_3;
    }
LAB_0041ab10:
    do {
      uVar1 = DAT_00527450;
      uVar10 = (ulong)DAT_00527450;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x527450,0x10);
      if (bVar4) {
        DAT_00527450 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    uVar11 = 0;
    if (1 < (int)uVar1) {
      uVar10 = 0x81;
      CallSupervisor(0);
    }
  }
LAB_0041ab28:
  auVar14._8_8_ = uVar10;
  auVar14._0_8_ = uVar11;
  return auVar14;
}

