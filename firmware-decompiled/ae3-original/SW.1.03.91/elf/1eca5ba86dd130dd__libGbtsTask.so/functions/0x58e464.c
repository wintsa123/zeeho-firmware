// 功能：功能未能确认；可见对 CsrBtGattUtilCreateDbEntryFromUuid16、CsrBtGattUtilCreateDbEntryFromUuid128 的调用。
// rea decompile_all
// name: CsrBtGattUtilCreateCharacDefinitionWith128BitUuid
// address: 0x58e464
// body: available
// range: 0x58e464-0x58e52f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattUtilCreateCharacDefinitionWith128BitUuid
               (undefined8 param_1,ushort *param_2,undefined1 param_3,undefined8 *param_4,
               undefined2 param_5,undefined2 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined8 local_15;
  undefined8 uStack_d;
  
  uVar1 = FUN_00589d80(param_3);
  local_15 = *param_4;
  uStack_d = param_4[1];
  local_17 = (undefined1)(*param_2 + 1);
  local_16 = (undefined1)(*param_2 + 1 >> 8);
  local_18 = param_3;
  uVar2 = CsrBtGattUtilCreateDbEntryFromUuid16(param_1,param_2,0x2803,2,0,0x13,&local_18,param_8);
  CsrBtGattUtilCreateDbEntryFromUuid128(uVar2,param_2,param_4,uVar1,param_5,param_6,param_7,param_8)
  ;
  return;
}

