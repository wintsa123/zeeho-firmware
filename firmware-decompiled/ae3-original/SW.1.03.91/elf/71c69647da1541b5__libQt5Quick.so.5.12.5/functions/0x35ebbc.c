// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_0035ebbc
// address: 0x35ebbc
// body: available
// range: 0x35ebbc-0x35ee93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0035ebbc(double param_1,double param_2,long param_3)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  double dVar10;
  QDebug aQStack_38 [8];
  long local_30;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar1 = param_3 + 0x590;
  uVar9 = 0;
  iVar4 = 0;
  while( true ) {
    iVar3 = FUN_00229c8c(lVar1);
    if (iVar3 < 2) {
      return uVar9;
    }
    if (iVar3 <= iVar4) break;
    puVar6 = (undefined8 *)FUN_00229cc4(lVar1,iVar4);
    plVar8 = (long *)*puVar6;
    if (((plVar8 == (long *)0x0) ||
        (dVar10 = (double)(**(code **)(*plVar8 + 0x18))(plVar8), param_1 <= dVar10)) ||
       ((*(byte *)(plVar8[10] + 0x20) >> 1 & 1) != 0)) break;
    dVar10 = (double)(**(code **)(*plVar8 + 0x20))(plVar8);
    if (dVar10 <= 0.0) {
      iVar4 = iVar4 + 1;
    }
    else {
      lVar7 = FUN_0034f594();
      cVar2 = FUN_0026c2a4(lVar7 + 0x10);
      if (cVar2 != '\0') {
        lVar7 = FUN_0034f594();
        uStack_8 = *(undefined8 *)(lVar7 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug();
        uVar9 = FUN_00229d88(aQStack_28,"refill: remove first");
        uVar9 = FUN_00252eb0(uVar9,*(undefined4 *)(param_3 + 0x598));
        uVar9 = FUN_00229d88(uVar9,"top end pos");
        (**(code **)(*plVar8 + 0x18))(plVar8);
        FUN_0022d534(uVar9);
        QDebug::~QDebug(aQStack_28);
      }
      do {
        if ((int)plVar8[2] != -1) {
          *(int *)(param_3 + 0x598) = *(int *)(param_3 + 0x598) + 1;
        }
        FUN_0035eb74(lVar1,iVar4);
        FUN_0035d44c(param_3,plVar8);
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        puVar6 = (undefined8 *)FUN_00229cc4(lVar1,iVar4);
        plVar8 = (long *)*puVar6;
      } while (plVar8 != (long *)0x0);
      uVar9 = 1;
    }
  }
  while( true ) {
    iVar4 = FUN_00229c8c(lVar1);
    if (iVar4 < 2) {
      return uVar9;
    }
    puVar6 = (undefined8 *)FUN_0034e35c(lVar1);
    plVar8 = (long *)*puVar6;
    if (plVar8 == (long *)0x0) {
      return uVar9;
    }
    dVar10 = (double)(**(code **)(*plVar8 + 0x10))(plVar8);
    if (dVar10 <= param_2) {
      return uVar9;
    }
    if ((*(byte *)(plVar8[10] + 0x20) >> 1 & 1) != 0) break;
    lVar7 = FUN_0034f594();
    cVar2 = FUN_0026c2a4(lVar7 + 0x10);
    if (cVar2 != '\0') {
      lVar7 = FUN_0034f594();
      uStack_8 = *(undefined8 *)(lVar7 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      uVar9 = FUN_00229d88(aQStack_38,"refill: remove last");
      iVar4 = FUN_00229c8c(lVar1);
      uVar9 = FUN_00252eb0(uVar9,iVar4 + *(int *)(param_3 + 0x598) + -1);
      (**(code **)(*plVar8 + 0x10))(plVar8);
      plVar5 = (long *)FUN_0022d534(uVar9);
      local_30 = *plVar5;
      *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
      uVar9 = FUN_002375c8(plVar8 + 3);
      operator<<(aQStack_28,(QDebug *)&local_30,uVar9);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug((QDebug *)&local_30);
      QDebug::~QDebug(aQStack_38);
    }
    FUN_00362354(lVar1);
    uVar9 = 1;
    FUN_0035d44c(param_3,plVar8);
  }
  return uVar9;
}

