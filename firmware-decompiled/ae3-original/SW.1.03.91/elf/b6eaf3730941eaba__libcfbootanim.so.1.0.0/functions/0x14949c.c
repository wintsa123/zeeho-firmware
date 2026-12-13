// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_0014949c
// address: 0x14949c
// body: available
// range: 0x14949c-0x149587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x198998 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x198988 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014949c(long param_1,undefined4 *param_2,undefined4 *param_3,int *param_4,int param_5)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  
  pcVar3 = (code *)PTR_00198998;
  lVar4 = (*pcVar3)(&PTR_00198998);
  lVar2 = tpidr_el0;
  if (*(int *)(lVar2 + lVar4) == 0) {
    iVar1 = DAT_00198aac;
  }
  else {
    pcVar3 = (code *)PTR_00198988;
    lVar4 = (*pcVar3)(&PTR_00198988);
    lVar2 = tpidr_el0;
    iVar1 = *(int *)(lVar2 + lVar4);
  }
  if ((iVar1 != 0) && (param_1 != 0)) {
    if (param_5 == 0) {
      param_5 = *param_4;
    }
    FUN_00148f84(param_1,*param_2,*param_3,param_5 << 2);
  }
  return;
}

