// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtSdUtilDLTrim 的调用。
// rea decompile_all
// name: CsrBtSdUtilDLAdd
// address: 0x3e5198
// body: available
// range: 0x3e5198-0x3e532f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long CsrBtSdUtilDLAdd(long param_1,undefined8 *param_2,ushort param_3,char param_4,
                     undefined1 *param_5,char param_6)

{
  int iVar1;
  long local_8;
  
  local_8 = CsrCmnListSearch(param_1 + 0x20,CsrBtSdUtilCompareBdaddr,param_2);
  *param_5 = 0;
  if (local_8 == 0) {
    local_8 = FUN_003e3dfc(param_1,param_3,param_6);
    *(undefined8 *)(local_8 + 0x10) = *param_2;
    iVar1 = *(int *)(param_1 + 0x5c);
    *(int *)(param_1 + 0x5c) = iVar1 + 1;
    *(int *)(local_8 + 0x34) = iVar1;
    *(undefined4 *)(local_8 + 0x18) = 0;
    *(undefined4 *)(local_8 + 0x20) = 0;
    *(ushort *)(local_8 + 0xe8) = param_3;
    *(undefined2 *)(local_8 + 0xde) = 0;
    *(undefined8 *)(local_8 + 0xe0) = 0;
    *(undefined1 *)(local_8 + 0x1c) = 0x80;
    *(long *)(local_8 + 0xf0) = local_8 + 0xf8;
    *(undefined8 *)(local_8 + 0x3a) = 0;
    *(undefined8 *)(local_8 + 0x42) = 0;
    *(undefined8 *)(local_8 + 0x4a) = 0;
    *(undefined8 *)(local_8 + 0x52) = 0;
    *(undefined8 *)(local_8 + 0x5a) = 0;
    *(undefined8 *)(local_8 + 0x62) = 0;
    *(undefined8 *)(local_8 + 0x6a) = 0;
    *(undefined4 *)(local_8 + 0x72) = 0;
    *(undefined2 *)(local_8 + 0x76) = 0;
    *(undefined8 *)(local_8 + 0x7a) = 0;
    *(undefined8 *)(local_8 + 0x82) = 0;
    *(undefined8 *)(local_8 + 0x8a) = 0;
    *(undefined8 *)(local_8 + 0x92) = 0;
    *(undefined8 *)(local_8 + 0x9a) = 0;
    *(undefined8 *)(local_8 + 0xa2) = 0;
    *(undefined8 *)(local_8 + 0xaa) = 0;
    *(undefined4 *)(local_8 + 0xb2) = 0;
    *(undefined2 *)(local_8 + 0xb6) = 0;
    *(undefined2 *)(local_8 + 0x38) = 0;
    *(undefined2 *)(local_8 + 0x78) = 0;
    *(undefined1 *)(local_8 + 0xb8) = 0x80;
    *(undefined4 *)(local_8 + 0xbc) = 0;
    *(undefined4 *)(local_8 + 0xc0) = 0;
    *(undefined2 *)(local_8 + 0xc4) = 0;
    *(undefined2 *)(local_8 + 0xc6) = 0;
    *(undefined2 *)(local_8 + 200) = 0;
    *(undefined8 *)(local_8 + 0xd0) = 0;
    *(undefined1 *)(local_8 + 0xd8) = 0;
    *(undefined4 *)(local_8 + 0x24) = 0;
    *(undefined4 *)(local_8 + 0x28) = 0;
    *(undefined4 *)(local_8 + 0x2c) = 0;
    *(undefined4 *)(local_8 + 0x30) = 0;
    if (param_6 != '\0') {
      *(undefined4 *)(local_8 + 0x20) = 2;
    }
    *param_5 = 1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x5c);
    *(int *)(param_1 + 0x5c) = iVar1 + 1;
    *(int *)(local_8 + 0x34) = iVar1;
    if ((param_4 == '\0') &&
       (((*(uint *)(local_8 + 0x20) & 3) != 1 ||
        ((*(ushort *)(local_8 + 0xe8) != param_3 && (4 < param_3)))))) {
      FUN_003e3f48(param_1,&local_8,param_3,0);
      *param_5 = 1;
    }
  }
  CsrBtSdUtilDLTrim(param_1);
  return local_8;
}

