// 功能：功能未能确认；可见将 0 写入 puVar2 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_004a9468
// address: 0x4a9468
// body: available
// range: 0x4a9468-0x4a956b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004a9468(undefined8 param_1,uint param_2)

{
  long *plVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  puVar3 = DAT_00529370;
  *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
  uVar5 = FUN_0045eb20(param_1,0x80000);
  uVar7 = uVar5 & 0xffffffff;
  if ((int)uVar5 < 0) {
    if ((param_2 >> 1 & 1) != 0) goto LAB_004a9554;
    *puVar3 = 0x7f;
    uVar5 = FUN_004a8ccc("can\'t open \'%s\': %m",param_1);
  }
  uVar4 = (uint)uVar5;
  if ((int)uVar4 < 10) {
    uVar4 = FUN_0045ef30(uVar5,0x406,10);
    if ((int)uVar4 < 0) {
      if (*DAT_00529350 == 9) goto LAB_004a9510;
      if (*DAT_00529350 != 0) {
        FUN_004a8ccc("%d: %m",uVar7);
      }
    }
    FUN_004024f0(uVar7);
  }
LAB_004a9510:
  if ((param_2 & 1) != 0) {
    FUN_004a79e8();
    *(undefined8 *)(PTR_DAT_00525218 + 0x20) = 0;
  }
  puVar2 = PTR_DAT_00525218;
  plVar1 = (long *)(PTR_DAT_00525218 + 0x20);
  *(uint *)(PTR_DAT_00525218 + 0xc) = uVar4;
  if (*plVar1 == 0) {
    uVar6 = FUN_004a593c(0x400);
    *(undefined8 *)(puVar2 + 0x20) = uVar6;
  }
  puVar2 = PTR_DAT_00525218;
  uVar7 = (ulong)uVar4;
  *(undefined4 *)(PTR_DAT_00525218 + 8) = 1;
  *(undefined4 *)(puVar2 + 0x10) = 0;
  *(undefined4 *)(puVar2 + 0x14) = 0;
LAB_004a9554:
  FUN_004a8358();
  return uVar7;
}

