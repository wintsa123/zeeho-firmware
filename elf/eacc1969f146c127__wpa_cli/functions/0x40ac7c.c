// 功能：功能未能确认；可见对 __assert_fail、realloc 的调用。
// rea decompile_all
// name: FUN_0040ac7c
// address: 0x40ac7c
// body: available
// range: 0x40ac7c-0x40ad87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40acb8 to 0x4026f0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0040ac7c(int param_1,uint param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  ulong uVar4;
  uint *puVar5;
  
  if (param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("sock >= 0","../src/utils/eloop.c",0x2ea,"eloop_register_sock");
  }
  if (param_2 < 3) {
    puVar5 = (uint *)(&PTR_DAT_00413c88)[param_2];
  }
  else {
    puVar5 = (uint *)0x0;
  }
  iVar1 = DAT_00425530;
  if (DAT_00425530 < param_1) {
    iVar1 = param_1;
  }
  if (puVar5 != (uint *)0x0) {
    if (((ulong)(long)(int)(*puVar5 + 1) >> 0x3b == 0) &&
       (pvVar3 = realloc(*(void **)(puVar5 + 2),(long)(int)(*puVar5 + 1) << 5),
       pvVar3 != (void *)0x0)) {
      uVar2 = *puVar5;
      uVar4 = -(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5;
      *(int *)((long)pvVar3 + uVar4) = param_1;
      *(undefined8 *)((long)pvVar3 + uVar4 + 8) = param_4;
      *(undefined8 *)((long)pvVar3 + uVar4 + 0x10) = param_5;
      *(undefined8 *)((long)pvVar3 + uVar4 + 0x18) = param_3;
      *puVar5 = uVar2 + 1;
      *(void **)(puVar5 + 2) = pvVar3;
      DAT_00425534 = DAT_00425534 + 1;
      DAT_00425530 = iVar1;
      puVar5[5] = 1;
      return 0;
    }
  }
  return 0xffffffff;
}

