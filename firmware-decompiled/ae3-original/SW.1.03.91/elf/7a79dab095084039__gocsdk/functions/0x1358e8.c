// 功能：功能未能确认；可见对 gap_get_local_address、snprintf 的调用。
// rea decompile_all
// name: FUN_001358e8
// address: 0x1358e8
// body: available
// range: 0x1358e8-0x135a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x2563c0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x135a10 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001358e8(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  undefined1 auVar6 [16];
  char acStack_810 [2056];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  puVar2 = (undefined4 *)gap_get_local_address(&__stack_chk_guard,0);
  if (puVar2 == (undefined4 *)0x0) {
    lVar5 = tpidr_el0;
    pcVar1 = (code *)PTR_002563c0;
    auVar6 = (*pcVar1)(&PTR_002563c0,&LAB_002030e0);
    *(undefined4 *)(lVar5 + auVar6._0_8_) = *auVar6._8_8_;
    *(undefined4 *)(lVar5 + auVar6._0_8_ + 1) = *(undefined4 *)((long)auVar6._8_8_ + 1);
  }
  else {
    lVar5 = tpidr_el0;
    pcVar4 = "%04X%02X%06X";
    pcVar1 = (code *)PTR_002563c0;
    lVar3 = (*pcVar1)(&PTR_002563c0,pcVar1,&DAT_002030e8,*(undefined2 *)((long)puVar2 + 6),
                      *(undefined1 *)(puVar2 + 1),*puVar2);
    snprintf((char *)(lVar5 + lVar3),0x14,pcVar4);
  }
  pcVar4 = _DAT_00276400;
  if ((_DAT_00276400 != (char *)0x0) && (*_DAT_00276400 != '\0')) {
    memset(acStack_810,0,0x802);
    strcpy(acStack_810,pcVar4);
    pcVar1 = (code *)PTR_002563c0;
    lVar3 = (*pcVar1)(&PTR_002563c0);
    FUN_0012c4cc(acStack_810,&DAT_002024e8,lVar5 + lVar3);
    FUN_00127fb8(acStack_810);
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

