// 功能：功能未能确认；可见对 CallSupervisor、__libc_fatal 的调用。
// rea decompile_all
// name: FUN_00103750
// address: 0x103750
// body: available
// range: 0x103750-0x103857 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a64b02825ea64ce625ada609c518fa827545952b269e1c1fe72bbee202d02b17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x115fb0 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00103750(long param_1)

{
  int *piVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 0x28);
  iVar5 = FUN_00103670(lVar7 + 0x20);
  if (iVar5 != 0) {
    puVar3 = PTR_00115fb0;
    lVar2 = tpidr_el0;
    *(undefined8 *)(lVar7 + 0x78) = 0xffffffffffffffff;
    *(undefined4 *)(lVar7 + 0x70) = *(undefined4 *)(puVar3 + lVar2);
  }
  plVar6 = *(long **)(param_1 + 0x30);
joined_r0x00103794:
  do {
    plVar4 = plVar6;
    if (plVar4 == (long *)0x0) {
      return;
    }
    piVar1 = (int *)plVar4[2];
    plVar6 = (long *)*plVar4;
    if (plVar4[3] != 0) goto LAB_001037a0;
    if (((undefined4 *)plVar4[1] != (undefined4 *)0x0) && (*(long *)(lVar7 + 0x78) == -1)) {
      *(undefined4 *)plVar4[1] = 0xffffffff;
    }
  } while ((((*piVar1 == 0) || (iVar5 = *piVar1, *piVar1 = iVar5 + -1, iVar5 + -1 != 0)) ||
           (CallSupervisor(0), piVar1 < (int *)0xfffffffffffff001)) ||
          (((int)piVar1 == -0x16 || ((int)piVar1 == -0xe))));
  __libc_fatal(0x62,"The futex facility returned an unexpected error code.",0x81,1,0);
  goto LAB_00103830;
LAB_001037a0:
  iVar5 = *piVar1;
  *piVar1 = iVar5 + -1;
  if (iVar5 + -1 == 0) {
LAB_00103830:
    FUN_00103670();
    free((void *)plVar4[2]);
  }
  goto joined_r0x00103794;
}

