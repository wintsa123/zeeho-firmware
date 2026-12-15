// 功能：功能未能确认；可见对 curl_mvaprintf、strlen 的调用。
// rea decompile_all
// name: FUN_00114384
// address: 0x114384
// body: available
// range: 0x114384-0x1144b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00114384(undefined4 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  long lVar4;
  undefined1 *local_100;
  undefined1 *puStack_f8;
  undefined1 *local_f0;
  undefined8 uStack_e8;
  size_t local_d8;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_f0 = auStack_30;
  lVar4 = *param_2;
  uStack_e8 = 0xffffff80ffffffd8;
  local_100 = (undefined1 *)register0x00000008;
  puStack_f8 = (undefined1 *)register0x00000008;
  local_28 = param_4;
  uStack_20 = param_5;
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  __s = (char *)curl_mvaprintf(param_3,&local_100);
  if (__s == (char *)0x0) {
    iVar1 = 0x1b;
  }
  else {
    local_d8 = 0;
    sVar2 = strlen(__s);
    pcVar3 = __s;
    while( true ) {
      iVar1 = FUN_00113978(param_2,param_1,pcVar3,sVar2,&local_d8);
      if (iVar1 != 0) break;
      if ((*(byte *)(lVar4 + 0xf23) >> 2 & 1) != 0) {
        FUN_00113b88(lVar4,4,pcVar3,local_d8);
      }
      if (local_d8 == sVar2) break;
      sVar2 = sVar2 - local_d8;
      pcVar3 = pcVar3 + local_d8;
    }
    (*(code *)PTR_free_00161b20)(__s);
  }
  return iVar1;
}

