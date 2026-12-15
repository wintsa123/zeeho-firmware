// 功能：功能未能确认；函数体调用了 FUN_00139218、FUN_0010d7a0。
// rea decompile_all
// name: curl_formget
// address: 0x10da38
// body: available
// range: 0x10da38-0x10db27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int curl_formget(undefined8 param_1,undefined8 param_2,code *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined1 auStack_21c0 [448];
  undefined1 auStack_2000 [8192];
  
  FUN_00139218(auStack_21c0,0);
  iVar1 = FUN_0010d7a0(0,auStack_21c0,param_1,0);
  if (iVar1 == 0) {
    iVar1 = FUN_00139e30(auStack_21c0,"multipart/form-data",0,1);
    if (iVar1 == 0) {
      do {
        lVar2 = FUN_00139b80(auStack_2000,1,0x2000,auStack_21c0);
        if (lVar2 == 0) goto LAB_0010dafc;
      } while ((lVar2 - 0x10000000U < 2) ||
              (lVar3 = (*param_3)(param_2,auStack_2000,lVar2), lVar3 == lVar2));
      iVar1 = 0x1a;
    }
  }
LAB_0010dafc:
  FUN_00139244(auStack_21c0);
  return iVar1;
}

