// 功能：功能未能确认；检查函数指针 DAT_00527ac8 是否为空。
// rea decompile_all
// name: FUN_00434020
// address: 0x434020
// body: available
// range: 0x434020-0x434143 inclusive
// range: 0x434148-0x434153 inclusive
// range: 0x434158-0x43418b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00434020(void)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  lVar2 = DAT_005262b8;
  if ((undefined8 **)DAT_005259b0 == &DAT_005259b0) {
    return 0;
  }
  uVar1 = DAT_005259b0[1];
  if (((((uint)uVar1 >> 1 & 1) == 0) && (0x1f < (uVar1 & 0xfffffffffffffff8))) && ((uVar1 & 1) != 0)
     ) {
    if ((DAT_0052595c >> 1 & 1) != 0) {
      return 0;
    }
    if ((long)DAT_005259b0 + (uVar1 & 0xfffffffffffffff8) == DAT_00526238 + DAT_005261d0) {
      return 0;
    }
  }
  FUN_00433f48(DAT_00526248,"malloc: top chunk is corrupt");
  uVar1 = (*(code *)PTR_FUN_00526240)(0);
  lVar5 = 0;
  if ((uVar1 & 0xf) != 0) {
    lVar5 = 0x10 - (uVar1 & 0xf);
  }
  lVar4 = DAT_005261f0 + 0x20 + lVar5;
  lVar4 = (lVar2 + lVar4) - (uVar1 + lVar4 & lVar2 - 1U);
  lVar2 = (*(code *)PTR_FUN_00526240)(lVar4);
  if (lVar2 == 0) {
    lVar2 = tpidr_el0;
    uVar3 = 0xffffffff;
    *(undefined4 *)((undefined *)0x80 + lVar2) = 0xc;
  }
  else {
    if (DAT_00527ac8 != (code *)0x0) {
      (*DAT_00527ac8)();
    }
    DAT_005259b0 = (undefined8 *)(uVar1 + lVar5);
    uVar3 = 0;
    DAT_005261d0 = (lVar2 - DAT_00526238) + lVar4;
    DAT_005259b0[1] = lVar4 - lVar5 | 1;
  }
  return uVar3;
}

