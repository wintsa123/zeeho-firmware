// 功能：功能未能确认；函数体调用了 FUN_0030ad18、FUN_0023e0bc。
// rea decompile_all
// name: FUN_0030d9f4
// address: 0x30d9f4
// body: available
// range: 0x30d9f4-0x30daf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030d9f4(int param_1,short *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_2090 [8];
  code *local_2088;
  code *local_2080;
  code *local_2070;
  undefined1 auStack_2000 [8192];
  
  FUN_0030ad18(auStack_2090,param_3,param_2,param_1);
  uVar1 = FUN_0023e0bc(param_3 + 0x13);
  while (param_1 = param_1 + -1, param_1 != -1) {
    iVar4 = (int)*param_2;
    for (uVar3 = (uint)(ushort)param_2[1]; uVar3 != 0; uVar3 = uVar3 - uVar5) {
      uVar5 = uVar3;
      if (0x800 < (int)uVar3) {
        uVar5 = 0x800;
      }
      uVar2 = (*local_2088)(auStack_2000,*param_3,iVar4,(long)param_2[2],uVar5);
      (*local_2070)(uVar2,uVar5,uVar1,(char)param_2[3]);
      if (local_2080 != (code *)0x0) {
        (*local_2080)(*param_3,iVar4,(long)param_2[2],uVar2,uVar5);
      }
      iVar4 = iVar4 + uVar5;
    }
    param_2 = param_2 + 4;
  }
  return;
}

