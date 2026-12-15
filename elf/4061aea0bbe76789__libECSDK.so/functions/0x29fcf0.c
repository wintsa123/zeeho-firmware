// 功能：功能未能确认；可见对 DNSTypeName、LogMsgWithLevel 的调用。
// rea decompile_all
// name: mDNSCoreRestartQueries
// address: 0x29fcf0
// body: available
// range: 0x29fcf0-0x29fe2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mDNSCoreRestartQueries(long param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x150);
  if (lVar6 != 0) {
    uVar3 = DNSTypeName(*(undefined2 *)(lVar6 + 0x2d0));
    LogMsgWithLevel(0,"mDNSCoreRestartQueries: ERROR m->CurrentQuestion already set: %##s (%s)",
                    lVar6 + 0x1d0,uVar3);
  }
  *(long *)(param_1 + 0x150) = *(long *)(param_1 + 0x140);
  plVar4 = (long *)*(long *)(param_1 + 0x140);
  while (plVar5 = plVar4, plVar5 != (long *)0x0) {
    plVar4 = (long *)*plVar5;
    *(long **)(param_1 + 0x150) = plVar4;
    if (((*(short *)((long)plVar5 + 0x1ce) != 0) && (0 < *(int *)((long)plVar5 + 0x14))) &&
       (plVar5[9] == 0)) {
      FUN_0029fab0(param_1,plVar5,1);
      plVar4 = (long *)*(long *)(param_1 + 0x150);
    }
  }
  plVar4 = *(long **)(param_1 + 0x140);
  if (plVar4 != (long *)0x0) {
    iVar2 = (mDNSPlatformOneSecond + 2) / 3;
    do {
      if (((*(short *)((long)plVar4 + 0x1ce) == 0) && (0 < *(int *)((long)plVar4 + 0x14))) &&
         (plVar4[9] == 0)) {
        *(int *)((long)plVar4 + 0x14) = iVar2;
        plVar5 = plVar4 + 0xb;
        *(undefined4 *)((long)plVar4 + 0x124) = 2;
        iVar1 = *(int *)(param_1 + 0xe8);
        *(undefined4 *)(plVar4 + 4) = 0;
        *(int *)(plVar4 + 2) = iVar1 - iVar2;
        iVar1 = *(int *)(param_1 + 0xe8);
        do {
          if ((int)*plVar5 - iVar1 < 0) {
            plVar5[1] = 0;
          }
          plVar5 = plVar5 + 3;
        } while (plVar5 != plVar4 + 0x23);
        *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xe8);
      }
      plVar4 = (long *)*plVar4;
    } while (plVar4 != (long *)0x0);
  }
  return;
}

