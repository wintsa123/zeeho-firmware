// 功能：功能未能确认；可见对 calloc、plist_dict_get_item 的调用。
// rea decompile_all
// name: FUN_001a80d4
// address: 0x1a80d4
// body: available
// range: 0x1a80d4-0x1a80d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001a80d4(undefined8 param_1)

{
  char *__ptr;
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined8 uStack_10;
  char *pcStack_8;
  
  uStack_10 = 0;
  pcStack_8 = (char *)0x0;
  puVar2 = calloc(0x10c,1);
  if (puVar2 != (undefined4 *)0x0) {
    lVar3 = plist_dict_get_item(param_1,"DeviceID");
    if ((lVar3 != 0) && (iVar1 = plist_get_node_type(), iVar1 == 1)) {
      plist_get_uint_val(lVar3,&uStack_10);
      *puVar2 = (int)uStack_10;
    }
    lVar3 = plist_dict_get_item(param_1,"ProductID");
    if ((lVar3 != 0) && (iVar1 = plist_get_node_type(), iVar1 == 1)) {
      plist_get_uint_val(lVar3,&uStack_10);
      *(short *)(puVar2 + 1) = (short)uStack_10;
    }
    lVar3 = plist_dict_get_item(param_1,"SerialNumber");
    if (((lVar3 != 0) && (iVar1 = plist_get_node_type(), iVar1 == 3)) &&
       (plist_get_string_val(lVar3,&pcStack_8), __ptr = pcStack_8, pcStack_8 != (char *)0x0)) {
      strncpy((char *)((long)puVar2 + 6),pcStack_8,0xff);
      free(__ptr);
    }
    lVar3 = plist_dict_get_item(param_1,"LocationID");
    if ((lVar3 != 0) && (iVar1 = plist_get_node_type(), iVar1 == 1)) {
      plist_get_uint_val(lVar3,&uStack_10);
      puVar2[0x42] = (int)uStack_10;
      return puVar2;
    }
  }
  return puVar2;
}

