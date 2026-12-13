// 功能：功能未能确认；可见对 EVP_CIPHER_nid 的调用。
// rea decompile_all
// name: FUN_00211688
// address: 0x211688
// body: available
// range: 0x211688-0x211763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00211688(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  long lVar1;
  int iVar2;
  EVP_CIPHER *pEVar3;
  undefined8 uVar4;
  
  if (param_2 == (undefined8 *)0x0) {
    if (DAT_0030eec0 == 0) {
      pEVar3 = (EVP_CIPHER *)FUN_002113f8();
      if (pEVar3 != (EVP_CIPHER *)0x0) {
        lVar1 = (long)DAT_0030eec4;
        DAT_0030eec4 = DAT_0030eec4 + 1;
        iVar2 = EVP_CIPHER_nid(pEVar3);
        *(int *)(&DAT_0030eec8 + lVar1 * 4) = iVar2;
      }
      pEVar3 = (EVP_CIPHER *)FUN_002114ac();
      if (pEVar3 != (EVP_CIPHER *)0x0) {
        lVar1 = (long)DAT_0030eec4;
        DAT_0030eec4 = DAT_0030eec4 + 1;
        iVar2 = EVP_CIPHER_nid(pEVar3);
        *(int *)(&DAT_0030eec8 + lVar1 * 4) = iVar2;
      }
      *(undefined4 *)(&DAT_0030eec8 + (long)DAT_0030eec4 * 4) = 0;
      DAT_0030eec0 = 1;
    }
    *param_3 = &DAT_0030eec8;
    iVar2 = DAT_0030eec4;
  }
  else {
    if (param_4 == 5) {
      uVar4 = FUN_002113f8();
    }
    else {
      if (param_4 != 0x61) {
        *param_2 = 0;
        return 0;
      }
      uVar4 = FUN_002114ac();
    }
    *param_2 = uVar4;
    iVar2 = 1;
  }
  return iVar2;
}

