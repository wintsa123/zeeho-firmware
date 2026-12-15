// 功能：功能未能确认；可见对 __gmpz_realloc、__gmpn_mul_1 的调用。
// rea decompile_all
// name: FUN_0011202c
// address: 0x11202c
// body: available
// range: 0x11202c-0x11218b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011202c(int *param_1,long param_2,ulong param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 local_140 [2];
  undefined1 *local_138;
  undefined1 auStack_130 [304];
  
  uVar6 = param_3 >> 1;
  if (uVar6 < 0x1a) {
    FUN_00111e68();
  }
  else {
    FUN_0011202c(param_1,param_2,uVar6);
  }
  uVar7 = param_2 - uVar6;
  param_3 = param_3 - uVar6;
  if (uVar7 < 0x44) {
    lVar5 = (long)param_1[1];
    if (param_1[1] < *param_1) {
      lVar2 = *(long *)(param_1 + 2);
    }
    else {
      lVar2 = __gmpz_realloc(param_1,lVar5 + 1);
    }
    uVar3 = FUN_00111dfc(uVar7 & 0xffffffff,param_3 & 0xffffffff);
    lVar4 = __gmpn_mul_1(lVar2,lVar2,lVar5,uVar3);
    *(long *)(lVar2 + lVar5 * 8) = lVar4;
    if (lVar4 != 0) {
      lVar5 = lVar5 + 1;
    }
  }
  else {
    local_140[0] = 0x26;
    local_138 = auStack_130;
    if (param_3 < 0x1a) {
      FUN_00111e68();
    }
    else {
      FUN_0011202c(local_140,uVar7,param_3);
    }
    __gmpz_mul(param_1,param_1,local_140);
    lVar5 = (long)param_1[1];
    lVar2 = *(long *)(param_1 + 2);
  }
  lVar4 = lVar5 + -1;
  __gmpn_pi1_bdiv_q_1(lVar2,lVar2,lVar5,*(undefined8 *)(&DAT_00149818 + (param_3 - 0xd) * 8),
                      *(undefined8 *)(&DAT_00149760 + (param_3 - 0xd) * 8),
                      (uint)(byte)(&UNK_0014973b)[param_3] - (uint)(uVar6 != param_3));
  do {
    iVar1 = (int)lVar4;
    lVar4 = lVar4 + -1;
  } while (*(long *)(lVar2 + lVar4 * 8 + 8) == 0);
  param_1[1] = iVar1 + 1;
  return;
}

