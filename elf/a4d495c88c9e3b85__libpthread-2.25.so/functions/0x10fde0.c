// 功能：功能未能确认；可见对 _Unwind_GetCFA、__libc_longjmp 的调用。
// rea decompile_all
// name: unwind_stop
// address: 0x10fde0
// body: available
// range: 0x10fde0-0x10ff27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
unwind_stop(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4,ulong param_5,
           long param_6)

{
  long lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  
  lVar4 = tpidr_el0;
  uVar7 = param_2 & 0x10;
  puVar6 = *(undefined8 **)(lVar4 + -0x5f8);
  lVar1 = *(long *)(lVar4 + -0x260) + *(long *)(lVar4 + -600);
  if (((param_2 & 0x10) == 0) &&
     (lVar5 = _Unwind_GetCFA(param_5),
     (ulong)(lVar5 - lVar1) < (*(ulong *)(param_6 + 0x68) ^ ___pointer_chk_guard) - lVar1)) {
    if (puVar6 != (undefined8 *)0x0) goto LAB_0010fef8;
    return 0;
  }
  if (puVar6 == (undefined8 *)0x0) goto LAB_0010feec;
  puVar8 = *(undefined8 **)(param_6 + 0xc0);
  lVar5 = _Unwind_GetCFA(param_5);
  uVar7 = 1;
  if (puVar6 == puVar8) goto LAB_0010feec;
  while( true ) {
    param_5 = lVar5 - lVar1;
    while( true ) {
      pcVar2 = (code *)*puVar6;
      puVar3 = puVar6 + 1;
      puVar6 = (undefined8 *)puVar6[3];
      (*pcVar2)(*puVar3);
      if (puVar8 == puVar6) break;
      if ((uVar7 == 0) && (param_5 < (ulong)((long)puVar6 - lVar1))) {
        *(undefined8 **)(lVar4 + -0x5f8) = puVar6;
        return 0;
      }
    }
    *(undefined8 **)(lVar4 + -0x5f8) = puVar8;
    if (uVar7 == 0) {
      return 0;
    }
LAB_0010feec:
    __libc_longjmp(param_6,1);
LAB_0010fef8:
    puVar8 = *(undefined8 **)(param_6 + 0xc0);
    lVar5 = _Unwind_GetCFA(param_5);
    if (puVar6 == puVar8) break;
    if ((ulong)(lVar5 - lVar1) < (ulong)((long)puVar6 - lVar1)) {
      return 0;
    }
  }
  return 0;
}

