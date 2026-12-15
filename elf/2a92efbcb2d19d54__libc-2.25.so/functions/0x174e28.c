// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: mallopt
// address: 0x174e28
// body: available
// range: 0x174e28-0x175037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 mallopt(int param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  
  uVar5 = (ulong)(int)param_2;
  if (DAT_00247134 < 0) {
    FUN_001754a0();
  }
  do {
    iVar3 = DAT_002479a0;
    if (DAT_002479a0 != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x2479a0,0x10);
    if (bVar2) {
      DAT_002479a0 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar3 == 0) {
    FUN_00170108(&DAT_002479a0);
  }
  else {
    FUN_001d5870();
    FUN_00170108(&DAT_002479a0);
  }
  if (param_1 == -4) {
    uVar4 = 1;
    DAT_00247104 = 1;
    DAT_002470fc = param_2;
    goto LAB_00174ee0;
  }
  if (param_1 < -3) {
    if (param_1 == -7) {
      uVar4 = 1;
      if (0 < (int)param_2) {
        DAT_002470e8 = uVar5;
      }
      goto LAB_00174ee0;
    }
    if (param_1 < -6) {
      if (param_1 == -8) {
        uVar4 = 1;
        if (0 < (int)param_2) {
          DAT_002470f0 = uVar5;
        }
        goto LAB_00174ee0;
      }
    }
    else {
      if (param_1 == -6) {
        uVar4 = 1;
        DAT_00249548 = param_2;
        goto LAB_00174ee0;
      }
      if (param_1 == -5) {
        uVar4 = 1;
        DAT_00247120 = param_2;
        goto LAB_00174ee0;
      }
    }
  }
  else {
    if (param_1 == -2) {
      uVar4 = 1;
      DAT_00247104 = 1;
      DAT_002470d8 = uVar5;
      goto LAB_00174ee0;
    }
    if (param_1 < -2) {
      uVar4 = 0;
      if (uVar5 < 0x2000001) {
        uVar4 = 1;
        DAT_00247104 = 1;
        DAT_002470e0 = uVar5;
      }
      goto LAB_00174ee0;
    }
    if (param_1 == -1) {
      uVar4 = 1;
      DAT_00247104 = 1;
      DAT_002470d0 = uVar5;
      goto LAB_00174ee0;
    }
    if (param_1 == 1) {
      uVar4 = 0;
      if (param_2 < 0xa1) {
        DAT_00249500 = (long)(int)param_2 + 8U & 0xfffffffffffffff0;
        if (param_2 == 0) {
          DAT_00249500 = 0x10;
        }
        uVar4 = 1;
      }
      goto LAB_00174ee0;
    }
  }
  uVar4 = 1;
LAB_00174ee0:
  do {
    iVar3 = DAT_002479a0;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x2479a0,0x10);
    if (bVar2) {
      DAT_002479a0 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar3 < 2) {
    return uVar4;
  }
  CallSupervisor(0);
  return uVar4;
}

