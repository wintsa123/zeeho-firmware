// 功能：功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0010fe38
// address: 0x10fe38
// body: available
// range: 0x10fe38-0x10ff37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010fe38(long param_1,int param_2,int param_3,int param_4,long param_5)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  
  iVar3 = *(int *)(param_1 + 0xb8);
  lVar6 = *(long *)(param_1 + 0xa8);
  for (lVar7 = 0; (int)lVar7 < param_4; lVar7 = lVar7 + 1) {
    uVar4 = *(uint *)(param_5 + lVar7 * 4);
    uVar5 = param_2 + (int)lVar7;
    pcVar2 = *(code **)(param_1 + 0xf8);
    uVar4 = *(byte *)(*(long *)(param_1 + 0x98) +
                      (ulong)((uVar4 >> 8 & 0xff) * 0x12d + (uVar4 >> 0x10 & 0xff) * 0x99 +
                              (uVar4 & 0xff) * 0x3a >> 2) + 0x404) & 0xf;
    lVar1 = lVar6 + (long)((int)(uVar5 * 4) >> 3) + (long)(param_3 * iVar3) * 4;
    if ((uVar5 & 1) == 0) {
      uVar5 = (**(code **)(param_1 + 0xf0))(lVar1,1);
      uVar4 = uVar5 & 0xf0 | uVar4;
    }
    else {
      uVar5 = (**(code **)(param_1 + 0xf0))();
      uVar4 = uVar5 & 0xf | uVar4 << 4;
    }
    (*pcVar2)(lVar1,uVar4,1);
  }
  return;
}

