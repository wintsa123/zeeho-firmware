// 功能：功能未能确认；可见对 strcmp、FT_Done_Face 的调用。
// rea decompile_all
// name: FT_Done_Library
// address: 0x131998
// body: available
// range: 0x131998-0x131a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FT_Done_Library(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  char *local_10 [2];
  
  if (param_1 == (undefined8 *)0x0) {
    return 0x21;
  }
  iVar1 = *(int *)(param_1 + 0x2b);
  *(int *)(param_1 + 0x2b) = iVar1 + -1;
  if (0 < iVar1 + -1) {
    return 0;
  }
  local_10[0] = "type42";
  local_10[1] = (char *)0x0;
  uVar5 = *param_1;
  lVar4 = 0;
  while( true ) {
    for (lVar3 = 0; (uint)lVar3 < *(uint *)((long)param_1 + 0x14); lVar3 = lVar3 + 1) {
      puVar6 = (undefined8 *)param_1[lVar3 + 3];
      puVar7 = (ulong *)*puVar6;
      if (((local_10[lVar4] == (char *)0x0) ||
          (iVar1 = strcmp((char *)puVar7[2],local_10[lVar4]), iVar1 == 0)) && ((*puVar7 & 1) != 0))
      {
        while (lVar2 = puVar6[4], lVar2 != 0) {
          FT_Done_Face(*(undefined8 *)(lVar2 + 0x10));
        }
      }
    }
    if (lVar4 != 0) break;
    lVar4 = 1;
  }
  while (*(int *)((long)param_1 + 0x14) != 0) {
    FT_Remove_Module(param_1,param_1[(ulong)(*(int *)((long)param_1 + 0x14) - 1) + 3]);
  }
  FUN_0012d9b8(uVar5,param_1);
  return 0;
}

