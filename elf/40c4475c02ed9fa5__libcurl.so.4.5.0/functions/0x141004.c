// 功能：功能未能确认；可见对 strlen、curl_maprintf 的调用。
// rea decompile_all
// name: FUN_00141004
// address: 0x141004
// body: available
// range: 0x141004-0x141177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00141004(undefined8 param_1,char *param_2,undefined8 param_3,char *param_4,undefined8 param_5,
            undefined8 param_6)

{
  undefined4 uVar1;
  size_t sVar2;
  long lVar3;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  if (param_2 == (char *)0x0) {
    sVar2 = 0;
  }
  else {
    sVar2 = strlen(param_2);
  }
  strlen(param_4);
  uVar1 = FUN_00133270();
  lVar3 = FUN_001332a4(&PTR_MD5_Init_00160bb8,param_4,uVar1);
  if (lVar3 != 0) {
    if (sVar2 != 0) {
      uVar1 = FUN_00133270(sVar2);
      FUN_0013342c(lVar3,param_2,uVar1);
    }
    FUN_0013344c(lVar3,&local_10);
    lVar3 = curl_maprintf("%s %02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x",
                          param_3,local_10,local_f,local_e,local_d,local_c,local_b,local_a,local_9,
                          local_8,local_7,local_6,local_5,local_4,local_3,local_2,local_1);
    if (lVar3 != 0) {
      uVar1 = FUN_0010b3f4(param_1,lVar3,0,param_5,param_6);
      (*(code *)PTR_free_00161b20)(lVar3);
      return uVar1;
    }
  }
  return 0x1b;
}

