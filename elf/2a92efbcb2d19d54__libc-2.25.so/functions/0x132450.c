// 功能：异常终止进程。
// rea decompile_all
// name: abort
// address: 0x132450
// body: available
// range: 0x132450-0x1324f3 inclusive
// range: 0x1324fc-0x132523 inclusive
// range: 0x13252c-0x1326bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  code *pcVar4;
  sigaction *__act;
  ulong *puVar6;
  ulong *puVar5;
  undefined4 *puVar7;
  long lVar8;
  sigset_t local_118;
  undefined1 auStack_98 [136];
  undefined4 local_10;
  
  puVar7 = (undefined4 *)&DAT_00248000;
  lVar8 = tpidr_el0;
  lVar8 = lVar8 + -0x6f0;
  if (DAT_002489e0 != lVar8) {
    do {
      iVar3 = DAT_002489d8;
      if (DAT_002489d8 != 0) break;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x2489d8,0x10);
      if (bVar2) {
        DAT_002489d8 = 1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 != 0) {
      FUN_001d5870();
    }
    DAT_002489e0 = lVar8;
  }
  DAT_002489dc = DAT_002489dc + 1;
  if (DAT_002489e8 == 0) {
    DAT_002489e8 = 1;
    memset(local_118.__val + 1,0,0x78);
    local_118.__val[0] = 0x20;
    sigprocmask(1,&local_118,(sigset_t *)0x0);
  }
  if (DAT_002489e8 == 1) {
    DAT_002489e8 = 2;
    FUN_0016e2c0(0);
  }
  if (DAT_002489e8 == 2) {
    DAT_002489e8 = 0;
    DAT_002489dc = DAT_002489dc + -1;
    if (DAT_002489dc == 0) {
      DAT_002489e0 = 0;
      do {
        iVar3 = DAT_002489d8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x2489d8,0x10);
        if (bVar2) {
          cVar1 = ExclusiveMonitorsStatus();
          DAT_002489d8 = 0;
        }
      } while (cVar1 != '\0');
      if (1 < iVar3) {
        CallSupervisor(0);
      }
    }
    raise(6);
    if (DAT_002489e0 != lVar8) {
      do {
        iVar3 = DAT_002489d8;
        if (DAT_002489d8 != 0) break;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x2489d8,0x10);
        if (bVar2) {
          DAT_002489d8 = 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar3 != 0) {
        FUN_001d5870();
      }
      DAT_002489e0 = lVar8;
    }
    DAT_002489dc = DAT_002489dc + 1;
  }
  else if (DAT_002489e8 != 3) goto LAB_001324d0;
  DAT_002489e8 = 4;
  __act = memset(auStack_98,0,0x98);
  puVar5 = (__act->sa_mask).__val + 0xf;
  do {
    puVar6 = puVar5 + -1;
    *puVar5 = 0xffffffffffffffff;
    puVar5 = puVar6;
  } while (__act != (sigaction *)puVar6);
  local_10 = 0;
  sigaction(6,__act,(sigaction *)0x0);
LAB_001324d0:
  if (DAT_002489e8 == 4) {
    DAT_002489e8 = 5;
    fcloseall();
  }
  if (DAT_002489e8 == 5) {
    DAT_002489e8 = 6;
    raise(6);
  }
  if (DAT_002489e8 != 6) {
    if (DAT_002489e8 != 7) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x1324f4);
      (*pcVar4)();
    }
    puVar7 = &DAT_002489d8;
    DAT_002489e8 = 8;
    _Exit(0x7f);
  }
  puVar7[0x27a] = 7;
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1000,0x132524);
  (*pcVar4)();
}

