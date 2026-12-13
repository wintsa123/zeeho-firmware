// 功能：功能未能确认；函数体调用了 FUN_00182fa8。
// rea decompile_all
// name: FUN_001830d4
// address: 0x1830d4
// body: available
// range: 0x1830d4-0x1832cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1832cc to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001830d4(double param_1,undefined8 param_2,long param_3,undefined2 *param_4,uint *param_5,
                 short *param_6,ushort param_7,undefined2 param_8,ushort param_9,undefined8 param_10
                 ,undefined8 param_11,undefined1 param_12)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  undefined2 uVar9;
  undefined2 *puVar10;
  
  lVar4 = ___stack_chk_guard;
  uVar9 = 0x8000;
  if (param_1 * 256.0 <= 256.0) {
    uVar9 = (undefined2)(int)(param_1 * 256.0 * 128.0 + 0.5);
  }
  uVar8 = *param_5;
  uVar2 = uVar8 >> 0xf;
  puVar10 = param_4;
  uVar3 = uVar2;
  if ((ulong)param_7 == 0) {
    param_7 = 0;
    sVar7 = 0;
  }
  else {
    while( true ) {
      lVar1 = param_3 + (ulong)uVar3 * 2;
      iVar5 = FUN_00182fa8(param_2,param_10,param_11,param_8,param_12,lVar1,uVar8 & 0x7fff,
                           0xffffffff,uVar9);
      iVar6 = FUN_00182fa8(param_2,param_10,param_11,param_8,param_12,lVar1 + 2,
                           (*param_5 ^ 0x7fff) + 1 & 0x7fff,1,uVar9);
      uVar8 = (int)((1.0 / param_1) * 32768.0 + 0.5) + *param_5;
      iVar5 = (int)((iVar5 + iVar6 >> 2) * (uint)param_9 + 0x1000) >> 0xd;
      if (iVar5 < -0x8000) {
        iVar5 = -0x8000;
      }
      if (0x7fff < iVar5) {
        iVar5 = 0x7fff;
      }
      *puVar10 = (short)iVar5;
      *param_5 = uVar8;
      if ((ulong)param_7 == (long)(puVar10 + 1) - (long)param_4 >> 1) break;
      puVar10 = puVar10 + 1;
      uVar3 = uVar8 >> 0xf;
    }
    sVar7 = (short)(uVar8 >> 0xf) - (short)uVar2;
  }
  *param_6 = sVar7;
  if (lVar4 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_7);
  }
  return;
}

