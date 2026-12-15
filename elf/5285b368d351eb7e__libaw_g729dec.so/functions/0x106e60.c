// 功能：功能未能确认；可见对 AudioG729div_s、AudioG729L_mult 的调用。
// rea decompile_all
// name: Div_32
// address: 0x106e60
// body: available
// range: 0x106e60-0x106fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int Div_32(int param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = AudioG729div_s(0x3fff,(int)param_2);
  iVar6 = (int)(short)((uint)param_1 >> 0x10);
  uVar2 = AudioG729L_mult((int)param_2,uVar1);
  uVar3 = AudioG729mult((int)param_3,uVar1);
  uVar2 = AudioG729L_mac(uVar2,uVar3,1);
  iVar4 = AudioG729L_sub(0x7fffffff,uVar2);
  uVar2 = AudioG729L_mult(iVar4 >> 0x10,uVar1);
  uVar1 = AudioG729mult((iVar4 >> 1) + (iVar4 >> 0x10) * -0x8000,uVar1);
  iVar5 = AudioG729L_mac(uVar2,uVar1,1);
  iVar4 = (int)(short)((uint)iVar5 >> 0x10);
  uVar1 = AudioG729L_mult(iVar6,iVar4);
  uVar2 = AudioG729mult(iVar6,(iVar5 >> 1) + (iVar5 >> 0x10) * -0x8000);
  uVar1 = AudioG729L_mac(uVar1,uVar2,1);
  uVar2 = AudioG729mult((param_1 >> 1) + (param_1 >> 0x10) * -0x8000,iVar4);
  iVar6 = AudioG729L_mac(uVar1,uVar2,1);
  if (iVar6 == (iVar6 << 2) >> 2) {
    return iVar6 << 2;
  }
  return 0x7fffffff - (iVar6 >> 0x1f);
}

