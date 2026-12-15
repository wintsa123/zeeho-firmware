// 功能：功能未能确认；通过 param_1 + 0xf0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00110b70
// address: 0x110b70
// body: available
// range: 0x110b70-0x110c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110b70(long param_1,int param_2,int param_3,int param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  
  iVar4 = *(int *)(param_1 + 0xb8);
  lVar8 = *(long *)(param_1 + 0xa8);
  for (lVar7 = 0; (int)lVar7 < param_4; lVar7 = lVar7 + 1) {
    uVar1 = param_2 + (int)lVar7;
    pcVar3 = *(code **)(param_1 + 0xf8);
    uVar6 = (int)uVar1 >> 5;
    uVar5 = 1 << (ulong)(uVar1 & 0x1f);
    uVar1 = uVar5;
    if (-1 < *(int *)(param_5 + lVar7 * 4)) {
      uVar1 = 0;
    }
    lVar2 = lVar8 + (-(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2) +
                    (long)(param_3 * iVar4) * 4;
    uVar6 = (**(code **)(param_1 + 0xf0))(lVar2,4);
    (*pcVar3)(lVar2,uVar6 & (uVar5 ^ 0xffffffff) | uVar1,4);
  }
  return;
}

