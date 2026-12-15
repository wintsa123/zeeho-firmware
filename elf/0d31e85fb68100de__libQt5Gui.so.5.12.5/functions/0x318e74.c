// 功能：功能未能确认；可见对 operator_new__ 的调用。
// rea decompile_all
// name: FUN_00318e74
// address: 0x318e74
// body: available
// range: 0x318e74-0x318fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00318e74(uint param_1,int param_2,int param_3)

{
  ulong uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  ulong uVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  undefined4 *puVar12;
  
  bVar2 = param_2 < 0;
  if (bVar2) {
    param_2 = -param_2;
  }
  uVar11 = (ulong)param_2;
  uVar5 = uVar11 << 2;
  if (0x1ffffffffffffffe < uVar11) {
    uVar5 = 0xffffffffffffffff;
  }
  pvVar6 = operator_new__(uVar5);
  lVar10 = 0;
  if (uVar11 != 0) {
    lVar10 = (long)(-(ulong)(param_1 >> 0x1f) & 0xffff000000000000 | (ulong)param_1 << 0x10) /
             (long)uVar11;
  }
  if (param_3 == 0) {
    lVar8 = 0;
    uVar5 = 0;
    iVar9 = 0;
    if (param_1 != 0) {
      iVar9 = (int)(param_1 + param_2 * 0x4000 + -1) / (int)param_1;
    }
    for (; (int)lVar8 < param_2; lVar8 = lVar8 + 1) {
      uVar1 = uVar5 & 0xffff;
      uVar5 = uVar5 + lVar10;
      *(uint *)((long)pvVar6 + lVar8 * 4) =
           iVar9 << 0x10 | (uint)((0x10000 - uVar1) * (long)iVar9 >> 0x10);
    }
  }
  else {
    lVar8 = 0;
    iVar9 = 0;
    if (param_2 != 0) {
      iVar9 = (int)(param_1 << 0xf) / param_2;
    }
    lVar7 = (long)(iVar9 + -0x8000);
    for (; (int)lVar8 < param_2; lVar8 = lVar8 + 1) {
      iVar9 = (int)((ulong)lVar7 >> 0x10);
      if (iVar9 < 0) {
        *(undefined4 *)((long)pvVar6 + lVar8 * 4) = 0;
      }
      else {
        uVar3 = 0;
        if (iVar9 < (int)(param_1 - 1)) {
          uVar3 = (uint)lVar7 >> 8 & 0xff;
        }
        *(uint *)((long)pvVar6 + lVar8 * 4) = uVar3;
      }
      lVar7 = lVar7 + lVar10;
    }
  }
  if (bVar2) {
    lVar10 = (long)(param_2 >> 1);
    puVar12 = (undefined4 *)((long)pvVar6 + (uVar11 - lVar10) * 4);
    while (lVar10 = lVar10 + -1, -1 < (int)lVar10) {
      uVar4 = *(undefined4 *)((long)pvVar6 + lVar10 * 4);
      *(undefined4 *)((long)pvVar6 + lVar10 * 4) = *puVar12;
      *puVar12 = uVar4;
      puVar12 = puVar12 + 1;
    }
  }
  return;
}

