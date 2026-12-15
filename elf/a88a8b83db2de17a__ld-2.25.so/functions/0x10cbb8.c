// 功能：功能未能确认；可见对 __assert_fail、DataMemoryBarrier 的调用。
// rea decompile_all
// name: _dl_fixup
// address: 0x10cbb8
// body: available
// range: 0x10cbb8-0x10cd7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10cd78 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * _dl_fixup(long *param_1,ulong param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  int *piVar6;
  ulong uVar7;
  ulong uVar8;
  code *pcVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint *local_8;
  
  lVar12 = *(long *)(param_1[0xd] + 8);
  lVar13 = *(long *)(*(long *)(param_1[0x1f] + 8) + (param_2 & 0xffffffff));
  uVar7 = *(ulong *)(*(long *)(param_1[0x1f] + 8) + (param_2 & 0xffffffff) + 8);
  lVar14 = *param_1;
  uVar8 = uVar7 >> 0x20;
  local_8 = (uint *)(*(long *)(param_1[0xe] + 8) + uVar8 * 0x18);
  if ((int)uVar7 != 0x402) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ELFW(R_TYPE)(reloc->r_info) == ELF_MACHINE_JMP_SLOT","dl-runtime.c",0x4f,
                  "_dl_fixup");
  }
  if ((*(byte *)((long)local_8 + 5) & 3) == 0) {
    lVar10 = 0;
    if ((param_1[0x39] != 0) &&
       (lVar10 = param_1[0x5c] +
                 (ulong)(*(ushort *)(*(long *)(param_1[0x39] + 8) + uVar8 * 2) & 0x7fff) * 0x18,
       *(int *)(lVar10 + 8) == 0)) {
      lVar10 = 0;
    }
    lVar4 = tpidr_el0;
    uVar11 = 1;
    if (*(int *)(lVar4 + -0x6f0) != 0) {
      *(undefined4 *)(lVar4 + -0x6ec) = 1;
      uVar11 = 5;
      DataMemoryBarrier(2,3);
    }
    plVar5 = (long *)_dl_lookup_symbol_x(lVar12 + (ulong)*local_8,param_1,&local_8,param_1[0x70],
                                         lVar10,1,uVar11,0);
    if (*(int *)(lVar4 + -0x6f0) != 0) {
      piVar6 = (int *)(lVar4 + -0x6ec);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 == 2) {
        CallSupervisor(0);
      }
    }
    pcVar9 = (code *)0x0;
    if (local_8 == (uint *)0x0) goto LAB_0010ccbc;
    if (plVar5 != (long *)0x0) {
      pcVar9 = (code *)*plVar5;
    }
    pcVar9 = pcVar9 + *(long *)(local_8 + 2);
  }
  else {
    pcVar9 = (code *)(lVar14 + *(long *)(local_8 + 2));
  }
  if ((local_8[1] & 0xf) == 10) {
    pcVar9 = (code *)(*pcVar9)(DAT_0012bd20);
  }
LAB_0010ccbc:
  if (DAT_0012bd10 == 0) {
    *(code **)(lVar14 + lVar13) = pcVar9;
  }
  return pcVar9;
}

