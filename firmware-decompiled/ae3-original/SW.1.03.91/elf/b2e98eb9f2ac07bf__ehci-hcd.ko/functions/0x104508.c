// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_00104508
// address: 0x104508
// body: available
// range: 0x104508-0x104583 inclusive
// range: 0x104588-0x1045f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104508(long param_1,long param_2,ulong param_3,uint param_4,int param_5)

{
  uint uVar1;
  ulong uVar2;
  undefined4 *puVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  
  _mcount();
  *(uint *)(param_1 + 0xc) = (uint)param_2;
  uVar1 = 0x1000 - ((uint)param_2 & 0xfff);
  *(int *)(param_1 + 0x20) = (int)((ulong)param_2 >> 0x20);
  uVar2 = (ulong)uVar1;
  uVar6 = (uint)param_3;
  if (param_3 < uVar2) {
    uVar1 = uVar6;
  }
  else {
    uVar5 = param_2 + 0x1000U & 0xfffffffffffff000;
    if (uVar2 < param_3) {
      puVar3 = (undefined4 *)(param_1 + 0x10);
      iVar4 = 1;
      do {
        uVar1 = uVar1 + 0x1000;
        *puVar3 = (int)uVar5;
        iVar4 = iVar4 + 1;
        puVar3[5] = (int)(uVar5 >> 0x20);
        uVar5 = uVar5 + 0x1000;
        puVar3 = puVar3 + 1;
        uVar2 = (long)(int)uVar1;
        if (param_3 <= (ulong)(long)(int)uVar1) {
          uVar2 = (long)(int)uVar6;
          uVar1 = uVar6;
        }
      } while ((iVar4 != 5 && uVar2 <= param_3) && (iVar4 == 5 || param_3 != uVar2));
    }
    if (param_3 != uVar2) {
      iVar4 = 0;
      if (param_5 != 0) {
        iVar4 = (int)uVar1 / param_5;
      }
      uVar1 = iVar4 * param_5;
    }
  }
  *(uint *)(param_1 + 8) = param_4 | uVar1 << 0x10;
  *(long *)(param_1 + 0x58) = (long)(int)uVar1;
  return;
}

