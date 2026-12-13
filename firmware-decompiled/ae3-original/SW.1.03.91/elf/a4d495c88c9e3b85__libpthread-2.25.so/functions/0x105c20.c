// 功能：创建 thread。
// rea decompile_all
// name: create_thread
// address: 0x105c20
// body: available
// range: 0x105c20-0x105dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x126f88 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x105db0 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x105dd0 to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int create_thread(long param_1,long param_2,char *param_3,undefined8 param_4,undefined1 *param_5)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  if ((param_2 == 0) ||
     ((*(long *)(param_2 + 0x28) == 0 && ((*(uint *)(param_2 + 8) >> 1 & 1) == 0)))) {
    *(char *)(param_1 + 0x413) = *param_3;
    cVar2 = *param_3;
  }
  else {
    *param_3 = '\x01';
    *(undefined1 *)(param_1 + 0x413) = 1;
    cVar2 = *param_3;
  }
  if (cVar2 != '\0') {
    piVar1 = (int *)(param_1 + 0x418);
    do {
      iVar6 = *piVar1;
      if (iVar6 != 0) break;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 != 0) {
      __lll_lock_wait_private();
    }
  }
  iVar6 = __clone(start_thread,param_4,0x3d0f00,param_1,param_1 + 0xd0,param_1 + 0x6f0);
  if (iVar6 == -1) {
    puVar5 = PTR_00126f88;
    lVar8 = tpidr_el0;
    return *(int *)(puVar5 + lVar8);
  }
  *param_5 = 1;
  if (param_2 != 0) {
    lVar8 = *(long *)(param_2 + 0x28);
    if (lVar8 != 0) {
      if (*param_3 == '\0') {
                    /* WARNING: Subroutine does not return */
        __assert_fail("*stopped_start","../sysdeps/unix/sysv/linux/createthread.c",0x76,
                      "create_thread");
      }
      uVar9 = 0x7a;
      uVar3 = *(uint *)(param_1 + 0xd0);
      lVar7 = *(long *)(param_2 + 0x30);
      CallSupervisor(0);
      if (0xfffff000 < uVar3) goto LAB_00105d50;
    }
    if ((*(uint *)(param_2 + 8) >> 1 & 1) != 0) {
      if (*param_3 == '\0') {
                    /* WARNING: Subroutine does not return */
        __assert_fail("*stopped_start","../sysdeps/unix/sysv/linux/createthread.c",0x8d,
                      "create_thread");
      }
      lVar8 = param_1 + 0x430;
      uVar9 = 0x77;
      uVar3 = *(uint *)(param_1 + 0xd0);
      lVar7 = (long)*(int *)(param_1 + 0x434);
      CallSupervisor(0);
      if (0xfffff000 < uVar3) {
LAB_00105d50:
        __getpid(uVar9,(long)(int)uVar3,lVar7,lVar8);
        CallSupervisor(0);
        return -uVar3;
      }
    }
  }
  return 0;
}

