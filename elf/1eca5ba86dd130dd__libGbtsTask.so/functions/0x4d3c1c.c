// 功能：功能未能确认；可见对 find_service、CsrPmemAlloc 的调用。
// rea decompile_all
// name: FUN_004d3c1c
// address: 0x4d3c1c
// body: available
// range: 0x4d3c1c-0x4d3d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004d3c1c(uint *param_1,undefined8 *param_2,undefined2 param_3)

{
  short sVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined4 local_8;
  
  local_8 = *param_1;
  if (local_8 >> 0x10 == 0) {
    local_8 = CONCAT22(0xffff,(undefined2)local_8);
    do {
      plVar4 = (long *)find_service(&local_8,param_2);
      if (*plVar4 == 0) break;
      sVar1 = local_8._2_2_;
      local_8 = CONCAT22(local_8._2_2_ + -1,(undefined2)local_8);
    } while (sVar1 != 1);
  }
  puVar2 = (undefined8 *)find_service(&local_8,param_2);
  puVar3 = (undefined8 *)*puVar2;
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)CsrPmemAlloc(0x18);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(uint *)(puVar3 + 1) = local_8;
    if (param_2 == (undefined8 *)0x0) {
      *(undefined1 *)((long)puVar3 + 0xe) = 1;
      *puVar2 = puVar3;
      goto LAB_004d3ca4;
    }
  }
  else {
    if ((param_2 == (undefined8 *)0x0) || (*(char *)((long)puVar3 + 0xe) == '\0'))
    goto LAB_004d3ca4;
    puVar3 = (undefined8 *)CsrPmemAlloc(0x18);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(uint *)(puVar3 + 1) = local_8;
  }
  *puVar3 = dm_sm_service_db;
  puVar3[2] = *param_2;
  dm_sm_service_db = puVar3;
LAB_004d3ca4:
  *(undefined2 *)((long)puVar3 + 0xc) = param_3;
  return;
}

