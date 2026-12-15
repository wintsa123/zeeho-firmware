// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0032e2a0
// address: 0x32e2a0
// body: available
// range: 0x32e2a0-0x32e3c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0032e2a0(char *param_1,long *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  size_t sVar4;
  long local_10;
  undefined8 local_8;
  
  local_10 = 0;
  local_8 = 0;
  if (param_1 == (char *)0x0) {
    if (param_2 == (long *)0x0) {
      iVar3 = 0;
      goto LAB_0032e32c;
    }
LAB_0032e30c:
    iVar3 = 0;
  }
  else {
    sVar4 = strlen(param_1);
    plVar1 = &local_10;
    if (param_2 == (long *)0x0) {
      plVar1 = (long *)0x0;
    }
    puVar2 = &local_8;
    if (param_3 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    iVar3 = FUN_0033e848(param_1,sVar4,plVar1,puVar2,0);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (param_2 == (long *)0x0) {
      iVar3 = 0;
      goto LAB_0032e32c;
    }
    if (((local_10 != 0) || (*param_1 != ':')) ||
       (local_10 = (*(code *)PTR_strdup_004f1848)(""), local_10 != 0)) goto LAB_0032e30c;
    iVar3 = 0x1b;
  }
  (*(code *)PTR_free_004f1838)(*param_2);
  *param_2 = local_10;
LAB_0032e32c:
  if (param_3 == (undefined8 *)0x0) {
    return iVar3;
  }
  (*(code *)PTR_free_004f1838)(*param_3);
  *param_3 = local_8;
  return iVar3;
}

