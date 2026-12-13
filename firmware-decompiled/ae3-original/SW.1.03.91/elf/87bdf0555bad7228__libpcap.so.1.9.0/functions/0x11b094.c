// 功能：功能未能确认；可见对 vsnprintf、strlen 的调用。
// rea decompile_all
// name: FUN_0011b094
// address: 0x11b094
// body: available
// range: 0x11b094-0x11b19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_0011b094(char *param_1,size_t param_2,uint param_3,char *param_4,undefined8 param_5,
                   undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  size_t sVar2;
  size_t sVar3;
  char *__format;
  size_t __maxlen;
  undefined1 *local_e0;
  undefined1 *puStack_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_d0 = &local_20;
  uStack_c8 = 0xffffff80ffffffe0;
  local_e0 = (undefined1 *)register0x00000008;
  puStack_d8 = (undefined1 *)register0x00000008;
  local_20 = param_5;
  uStack_18 = param_6;
  local_10 = param_7;
  uStack_8 = param_8;
  vsnprintf(param_1,param_2,param_4,&local_e0);
  sVar2 = strlen(param_1);
  if (sVar2 + 3 <= param_2) {
    (param_1 + sVar2)[0] = ':';
    (param_1 + sVar2)[1] = ' ';
    __maxlen = (param_2 - 2) - sVar2;
    param_1[sVar2 + 2] = '\0';
    sVar3 = __xpg_strerror_r(param_3,param_1 + sVar2 + 2,__maxlen);
    if ((int)sVar3 == 0x16) {
      __format = "Unknown error: %d";
    }
    else {
      if ((int)sVar3 != 0x22) {
        return sVar3;
      }
      __format = "Message for error %d is too long";
    }
    uVar1 = snprintf(param_1 + sVar2 + 2,__maxlen,__format,(ulong)param_3);
    sVar2 = (size_t)uVar1;
  }
  return sVar2;
}

