// 功能：功能未能确认；可见对 CsrBtUtilSdrGetServiceUuid32AndResult、CsrBtUtilSdrGetStringAttributeFromAttributeUuid 的调用。
// rea decompile_all
// name: FUN_0037b5d4
// address: 0x37b5d4
// body: available
// range: 0x37b5d4-0x37b77b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_0037b5d4(undefined8 param_1,undefined2 param_2,undefined8 *param_3,undefined1 *param_4,
            undefined1 *param_5,undefined4 *param_6)

{
  char cVar1;
  undefined1 uVar2;
  size_t __n;
  short local_18;
  undefined1 auStack_16 [2];
  undefined1 auStack_14 [2];
  ushort local_12;
  int local_10;
  undefined4 local_c;
  void *local_8;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  *(undefined2 *)(param_3 + 6) = 0;
  *(undefined1 *)((long)param_3 + 0x32) = 0;
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  local_10 = 0;
  cVar1 = CsrBtUtilSdrGetServiceUuid32AndResult
                    (param_1,param_2,&local_10,&local_18,auStack_16,auStack_14);
  uVar2 = 0;
  if (((cVar1 != '\0') && (local_18 == 0)) && (uVar2 = 0, local_10 == 0x1132)) {
    cVar1 = CsrBtUtilSdrGetStringAttributeFromAttributeUuid
                      (param_1,param_2,0x100,&local_8,&local_12);
    if (cVar1 == '\x01') {
      if (local_12 < 0x33) {
        __n = (size_t)local_12;
      }
      else {
        __n = 0x32;
        local_12 = 0x32;
      }
      memcpy(param_3,local_8,__n);
      CsrUtf8StrTruncate(param_3,__n);
    }
    cVar1 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid(param_1,param_2,0x315,&local_c);
    if (cVar1 == '\x01') {
      *param_4 = (char)local_c;
    }
    cVar1 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid(param_1,param_2,0x316,&local_c);
    if (cVar1 == '\x01') {
      *param_5 = (char)local_c;
    }
    cVar1 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid(param_1,param_2,0x317,&local_c);
    if (cVar1 == '\x01') {
      *param_6 = local_c;
      uVar2 = 1;
    }
    else {
      uVar2 = 1;
      *param_6 = 0x1f;
    }
  }
  return uVar2;
}

