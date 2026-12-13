// 功能：功能未能确认；函数体调用了 FUN_0023e0bc、FUN_00303d30。
// rea decompile_all
// name: FUN_0030dda4
// address: 0x30dda4
// body: available
// range: 0x30dda4-0x30de8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030dda4(long param_1,int param_2,int param_3,int param_4,int param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int extraout_w8;
  undefined2 local_10;
  undefined1 local_e;
  undefined2 local_8;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined4 uStack_4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uStack_4 = FUN_0023e0bc(param_6);
  (**(code **)(&DAT_0049c600 + (-(ulong)(uVar1 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar1 << 6)))
            (&local_10,&uStack_4,0,1,0,0);
  uVar1 = *(uint *)(param_1 + 0x28);
  local_8 = local_10;
  uStack_6 = local_e;
  lVar3 = (long)(int)uVar1;
  lVar2 = *(long *)(param_1 + 0x30) + (long)(int)uVar1 * (long)param_3 + (long)param_2 * 3;
  if ((long)param_4 * 3 == (ulong)uVar1) {
    FUN_00303d30(lVar2,CONCAT44(uStack_4,CONCAT13(uStack_5,CONCAT12(local_e,local_10))),
                 param_4 * param_5);
  }
  else {
    iVar4 = 0;
    while (iVar4 < param_5) {
      FUN_00303d30(lVar2,CONCAT44(uStack_4,CONCAT13(uStack_5,CONCAT12(uStack_6,local_8))),param_4);
      lVar2 = lVar2 + lVar3;
      iVar4 = extraout_w8 + 1;
    }
  }
  return;
}

