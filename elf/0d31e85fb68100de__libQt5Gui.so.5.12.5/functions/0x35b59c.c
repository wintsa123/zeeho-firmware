// 功能：功能未能确认；函数体调用了 FUN_0035bda4、FUN_0035bf18。
// rea decompile_all
// name: QPolygon::putPoints
// address: 0x35b59c
// body: available
// range: 0x35b59c-0x35b6db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPolygon::putPoints(int, int, int, int, ...) */

void __thiscall
QPolygon::putPoints(QPolygon *this,int param_1,int param_2,int param_3,int param_4,...)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined1 uStack0000000000000000;
  undefined4 *puVar7;
  int local_28;
  
  if (*(int *)(*(long *)this + 4) < param_1 + param_2) {
    FUN_0035bda4();
  }
  if (0 < param_2) {
    lVar6 = (long)param_1 * 8;
    lVar4 = FUN_0035bf18(this);
    *(int *)(lVar4 + lVar6) = param_3;
    *(int *)(lVar4 + lVar6 + 4) = param_4;
    local_28 = -0x18;
    puVar7 = (undefined4 *)register0x00000008;
    while (lVar6 = lVar6 + 8, lVar6 != ((long)param_1 + 1 + (ulong)(param_2 - 1)) * 8) {
      iVar1 = local_28;
      if ((local_28 < 0) && (iVar1 = local_28 + 8, iVar1 < 1)) {
        puVar5 = (undefined4 *)(&uStack0000000000000000 + local_28);
        local_28 = iVar1;
      }
      else {
        local_28 = iVar1;
        puVar5 = puVar7;
        puVar7 = puVar7 + 2;
      }
      uVar2 = *puVar5;
      iVar1 = local_28;
      if ((local_28 < 0) && (iVar1 = local_28 + 8, iVar1 < 1)) {
        puVar5 = (undefined4 *)(&uStack0000000000000000 + local_28);
        local_28 = iVar1;
      }
      else {
        local_28 = iVar1;
        puVar5 = puVar7;
        puVar7 = puVar7 + 2;
      }
      uVar3 = *puVar5;
      lVar4 = FUN_0035bf18(this);
      *(undefined4 *)(lVar4 + lVar6) = uVar2;
      *(undefined4 *)(lVar4 + lVar6 + 4) = uVar3;
    }
  }
  return;
}

