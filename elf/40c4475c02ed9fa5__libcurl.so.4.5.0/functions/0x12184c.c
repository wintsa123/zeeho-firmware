// 功能：功能未能确认；可见对 curl_url_get、strlen 的调用。
// rea decompile_all
// name: FUN_0012184c
// address: 0x12184c
// body: available
// range: 0x12184c-0x121a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012184c(long param_1)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  
  if ((*(long *)(param_1 + 0xf28) == 0) && (*(long *)(param_1 + 0xf08) == 0)) {
LAB_00121870:
    FUN_00113d60(param_1,"No URL set!");
    return 3;
  }
  if ((*(byte *)(param_1 + 0xf48) & 1) != 0) {
    (*(code *)PTR_free_00161b20)();
    *(undefined8 *)(param_1 + 0xf28) = 0;
    *(byte *)(param_1 + 0xf48) = *(byte *)(param_1 + 0xf48) & 0xfe;
  }
  if (((*(long *)(param_1 + 0xf28) == 0) && (*(long *)(param_1 + 0xf08) != 0)) &&
     (iVar1 = curl_url_get(*(long *)(param_1 + 0xf08),0,param_1 + 0xd00,0), iVar1 != 0))
  goto LAB_00121870;
  *(undefined8 *)(param_1 + 0xf28) = *(undefined8 *)(param_1 + 0xd00);
  iVar1 = FUN_0014821c(param_1,*(undefined8 *)(param_1 + 0xbb0));
  if (iVar1 != 0) {
    return iVar1;
  }
  *(undefined8 *)(param_1 + 0x6c8) = 0;
  *(undefined4 *)(param_1 + 0x14d0) = 0;
  *(byte *)(param_1 + 0x1594) =
       *(byte *)(param_1 + 0x1594) & 0x55 | (*(byte *)(param_1 + 0xf25) >> 3) << 7;
  *(undefined8 *)(param_1 + 0x1230) = *(undefined8 *)(param_1 + 0x6b0);
  *(undefined8 *)(param_1 + 0x1250) = *(undefined8 *)(param_1 + 0x6b8);
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0x1630));
  *(undefined8 *)(param_1 + 0x1630) = 0;
  iVar1 = *(int *)(param_1 + 0xa30);
  if (iVar1 == 5) {
    sVar3 = *(size_t *)(param_1 + 2000);
  }
  else {
    if (iVar1 == 1 || iVar1 == 6) {
      *(undefined8 *)(param_1 + 0x1508) = 0;
      goto LAB_00121968;
    }
    *(long *)(param_1 + 0x1508) = *(long *)(param_1 + 0x6f0);
    if ((*(char **)(param_1 + 0x6e0) == (char *)0x0) || (*(long *)(param_1 + 0x6f0) != -1))
    goto LAB_00121968;
    sVar3 = strlen(*(char **)(param_1 + 0x6e0));
  }
  *(size_t *)(param_1 + 0x1508) = sVar3;
LAB_00121968:
  if (*(long *)(param_1 + 0xf38) != 0) {
    FUN_0010f478(param_1);
  }
  if ((*(long *)(param_1 + 0xf40) != 0) && (iVar1 = FUN_0010bafc(param_1), iVar1 != 0)) {
    return iVar1;
  }
  *(byte *)(param_1 + 0x1594) = *(byte *)(param_1 + 0x1594) | 0x10;
  FUN_0011fdf4(param_1);
  FUN_0010c240(param_1);
  FUN_0010c474(param_1);
  *(ulong *)(param_1 + 0x1238) = *(ulong *)(param_1 + 0x1238) & *(ulong *)(param_1 + 0x1230);
  *(ulong *)(param_1 + 0x1258) = *(ulong *)(param_1 + 0x1258) & *(ulong *)(param_1 + 0x1250);
  if (-1 < *(char *)(param_1 + 0x1594)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x1598) != 0) {
    return 0;
  }
  iVar2 = FUN_00123a7c(param_1 + 0x1598);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = 0x1b;
  }
  return iVar1;
}

