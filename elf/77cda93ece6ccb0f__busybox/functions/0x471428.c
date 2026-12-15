// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00471428
// address: 0x471428
// body: available
// range: 0x471428-0x471513 inclusive
// range: 0x471518-0x471523 inclusive
// range: 0x471528-0x47161b inclusive
// range: 0x471620-0x47173f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00471460) */

uint FUN_00471428(undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4,
                 uint param_5)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 local_10;
  
  if (DAT_00528d78 == 0) {
    FUN_00472090();
    DAT_00528d78 = DAT_00528d78 | 2;
  }
  uVar4 = local_10._4_4_;
  local_10 = (ulong)local_10._4_4_ << 0x20;
  do {
    iVar5 = DAT_00529e78;
    bVar3 = DAT_00529e78 != 0;
    if (bVar3) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x529e78,0x10);
    if (bVar2) {
      DAT_00529e78 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (bVar3) {
    local_10 = CONCAT44(uVar4,iVar5);
    FUN_00463408();
  }
  uVar4 = FUN_004780e0(param_1,param_2,param_3,param_4,param_5);
  if (uVar4 == 2) {
    if (DAT_00529e68 == 0) {
      do {
        iVar5 = DAT_00529e78;
        cVar1 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(0x529e78,0x10);
        if (bVar3) {
          DAT_00529e78 = 0;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar5 < 2) {
        uVar4 = 1;
      }
      else {
        CallSupervisor(0);
        uVar4 = 1;
      }
    }
    else {
      local_10 = param_2;
      plVar6 = (long *)FUN_00461ba0(&local_10,&DAT_00529e70,&LAB_00470960);
      if (plVar6 == (long *)0x0) {
        lVar8 = 0;
      }
      else {
        lVar8 = *(long *)(*plVar6 + 8);
      }
      local_10 = param_1;
      plVar6 = (long *)FUN_00461ba0(&local_10,&DAT_00529e70,&LAB_00470960);
      if (plVar6 == (long *)0x0) {
        lVar7 = 0;
      }
      else {
        lVar7 = *(long *)(*plVar6 + 8);
      }
      if (((param_5 & 1) == 0) ||
         (((iVar5 = FUN_00400fc0(param_1,param_2), iVar5 != 0 &&
           ((lVar7 == 0 || (iVar5 = FUN_00400fc0(lVar7,param_2), iVar5 != 0)))) &&
          ((lVar8 == 0 ||
           ((iVar5 = FUN_00400fc0(param_1,lVar8), iVar5 != 0 &&
            ((lVar7 == 0 || (iVar5 = FUN_00400fc0(lVar7,lVar8), iVar5 != 0)))))))))) {
        uVar4 = FUN_00470a68(param_1,lVar7,param_2,lVar8,param_3,param_4);
        do {
          iVar5 = DAT_00529e78;
          cVar1 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(0x529e78,0x10);
          if (bVar3) {
            DAT_00529e78 = 0;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (1 < iVar5) {
          CallSupervisor(0);
        }
        if (uVar4 == 0) {
          return (uint)(*param_3 == 0);
        }
      }
      else {
        do {
          iVar5 = DAT_00529e78;
          cVar1 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(0x529e78,0x10);
          if (bVar3) {
            DAT_00529e78 = 0;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (1 < iVar5) {
          CallSupervisor(0);
          return 0xffffffff;
        }
        uVar4 = 0xffffffff;
      }
    }
  }
  else {
    do {
      iVar5 = DAT_00529e78;
      cVar1 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x529e78,0x10);
      if (bVar3) {
        DAT_00529e78 = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar5 < 2) {
      return uVar4;
    }
    CallSupervisor(0);
  }
  return uVar4;
}

