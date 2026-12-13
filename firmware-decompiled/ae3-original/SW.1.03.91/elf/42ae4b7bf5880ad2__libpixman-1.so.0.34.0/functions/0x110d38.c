// 功能：功能未能确认；通过 param_1 + 0xf0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00110d38
// address: 0x110d38
// body: available
// range: 0x110d38-0x110e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110d38(long param_1,int param_2,int param_3,int param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  
  lVar8 = 0;
  iVar3 = *(int *)(param_1 + 0xb8);
  lVar9 = *(long *)(param_1 + 0xa8);
  while ((int)lVar8 < param_4) {
    uVar4 = *(uint *)(param_5 + lVar8 * 4);
    uVar1 = param_2 + (int)lVar8;
    lVar8 = lVar8 + 1;
    uVar6 = (int)uVar1 >> 5;
    uVar5 = 1 << (ulong)(uVar1 & 0x1f);
    lVar2 = lVar9 + (-(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2) +
                    (long)(param_3 * iVar3) * 4;
    pcVar7 = *(code **)(param_1 + 0xf8);
    uVar1 = uVar5;
    if ((*(byte *)(*(long *)(param_1 + 0x98) +
                   (ulong)((uVar4 >> 8 & 0xff) * 0x12d + (uVar4 >> 0x10 & 0xff) * 0x99 +
                           (uVar4 & 0xff) * 0x3a >> 2) + 0x404) & 1) == 0) {
      uVar1 = 0;
    }
    uVar6 = (**(code **)(param_1 + 0xf0))(lVar2,4);
    (*pcVar7)(lVar2,uVar6 & (uVar5 ^ 0xffffffff) | uVar1,4);
  }
  return;
}

