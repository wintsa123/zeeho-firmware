// 功能：功能未能确认；可见对 curl_maprintf 的调用。
// rea decompile_all
// name: FUN_00119d0c
// address: 0x119d0c
// body: available
// range: 0x119d0c-0x119e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00119d0c(long *param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  lVar3 = *param_1;
  FUN_0010c258(lVar3,3);
  if ((*(uint *)(param_1[0x78] + 0x84) >> 4 & 1) == 0) {
    *param_2 = 0;
    *(byte *)((long)param_1 + 0x39e) = *(byte *)((long)param_1 + 0x39e) & 0x7f;
    if (*(long *)(lVar3 + 0xd68) != 0) {
      (*(code *)PTR_free_00161b20)(param_1[0x80]);
      uVar1 = *(undefined8 *)(lVar3 + 0xd68);
      param_1[0x80] = 0;
      lVar2 = curl_maprintf("User-Agent: %s\r\n",uVar1);
      param_1[0x80] = lVar2;
      if (lVar2 == 0) {
        return 0x1b;
      }
    }
    *(undefined8 *)(lVar3 + 0x110) = 0;
    *(undefined8 *)(lVar3 + 0x14d8) = 0;
    auVar4 = FUN_0010af94();
    *(undefined1 (*) [16])(param_1 + 0x47) = auVar4;
    if ((int)param_1[0x4b] == -1) {
      *(undefined1 *)((long)param_1 + 0x39a) = 0;
      uVar1 = FUN_001250b0(param_1,param_1[0xd]);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    }
    else {
      FUN_0010c258(lVar3,4);
      FUN_0010c258(lVar3,5);
      lVar3 = param_1[0x4b];
      *(undefined1 *)((long)param_1 + 0x39a) = 1;
      *param_2 = 1;
      FUN_001241cc(param_1,(int)lVar3);
    }
    auVar4 = FUN_0010af94();
    *(undefined1 (*) [16])(param_1 + 0x47) = auVar4;
  }
  else {
    *param_2 = 1;
  }
  return 0;
}

