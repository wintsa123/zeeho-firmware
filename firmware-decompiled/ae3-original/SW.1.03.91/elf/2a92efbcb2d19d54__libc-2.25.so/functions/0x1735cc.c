// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_001735cc
// address: 0x1735cc
// body: available
// range: 0x1735cc-0x173743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17367c to 0x16f728 FUN_0016f728 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1736d8 to 0x1732d0 FUN_001732d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001735cc(ulong param_1,ulong param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  if (param_1 < 0x11) {
    uVar6 = FUN_001732d0(param_2,0);
    return uVar6;
  }
  if (param_1 < 0x20) {
    if (param_2 < 0xffffffffffffffc0) {
      uVar7 = 0x20;
LAB_00173610:
      do {
        iVar5 = DAT_002479a0;
        if (DAT_002479a0 != 0) break;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x2479a0,0x10);
        if (bVar2) {
          DAT_002479a0 = 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar5 != 0) {
        FUN_001d5870();
      }
      iVar5 = FUN_0016fe80();
      uVar6 = 0;
      if (-1 < iVar5) {
        uVar6 = FUN_00173398(&DAT_002479a0,uVar7,param_2 + 1);
      }
      do {
        iVar5 = DAT_002479a0;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(0x2479a0,0x10);
        if (bVar2) {
          DAT_002479a0 = 0;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (1 < iVar5) {
        CallSupervisor(0);
      }
      uVar6 = FUN_0016f728(uVar6,param_2,1 < iVar5,0);
      return uVar6;
    }
  }
  else {
    if (0x8000000000000000 < param_1) {
      puVar4 = PTR_00246e40;
      lVar3 = tpidr_el0;
      *(undefined4 *)(puVar4 + lVar3) = 0x16;
      return 0;
    }
    if (param_2 <= -param_1 - 0x21) {
      uVar7 = param_1;
      if (((param_1 - 1 & param_1) != 0) && (param_1 != 0x20)) {
        uVar7 = 0x20;
        do {
          uVar7 = uVar7 * 2;
        } while (uVar7 < param_1);
      }
      goto LAB_00173610;
    }
  }
  puVar4 = PTR_00246e40;
  lVar3 = tpidr_el0;
  *(undefined4 *)(puVar4 + lVar3) = 0xc;
  return 0;
}

