// 功能：功能未能确认；可见将 0x34 写入 puVar7 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00114268
// address: 0x114268
// body: available
// range: 0x114268-0x114403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114268(long *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  
  lVar9 = param_1[0x46];
  if (param_2 == 0) {
    *(code **)(lVar9 + 8) = FUN_0010bcf4;
    pcVar6 = FUN_0010bc60;
  }
  else {
    *(code **)(lVar9 + 8) = FUN_0010b950;
    pcVar6 = FUN_001146b4;
  }
  *(code **)(lVar9 + 0x10) = pcVar6;
  uVar5 = FUN_0012ca04();
  *(undefined4 *)(lVar9 + 0xc0) = uVar5;
  for (lVar10 = 0; (int)lVar10 < (int)param_1[0x2e]; lVar10 = lVar10 + 1) {
    uVar3 = *(uint *)(param_1[lVar10 + 0x2f] + 0x14);
    uVar4 = *(uint *)(param_1[lVar10 + 0x2f] + 0x18);
    if (param_2 == 0) {
      FUN_00114040(param_1,1,uVar3,lVar9 + ((long)(int)uVar3 + 8) * 8);
      FUN_00114040(param_1,0,uVar4,lVar9 + ((long)(int)uVar4 + 0xc) * 8);
    }
    else {
      if (3 < uVar3) {
        puVar7 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar7 + 5) = 0x34;
        *(uint *)((long)puVar7 + 0x2c) = uVar3;
        (*(code *)*puVar7)(param_1);
      }
      if (3 < uVar4) {
        puVar7 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar7 + 5) = 0x34;
        *(uint *)((long)puVar7 + 0x2c) = uVar4;
        (*(code *)*puVar7)(param_1);
      }
      lVar1 = lVar9 + (long)(int)uVar3 * 8;
      if (*(long *)(lVar1 + 0x80) == 0) {
        uVar8 = (**(code **)param_1[1])(param_1,1,0x808);
        *(undefined8 *)(lVar1 + 0x80) = uVar8;
      }
      lVar2 = lVar9 + (long)(int)uVar4 * 8;
      memset(*(void **)(lVar1 + 0x80),0,0x808);
      if (*(long *)(lVar2 + 0xa0) == 0) {
        uVar8 = (**(code **)param_1[1])(param_1,1,0x808);
        *(undefined8 *)(lVar2 + 0xa0) = uVar8;
      }
      memset(*(void **)(lVar2 + 0xa0),0,0x808);
    }
    *(undefined4 *)(lVar9 + lVar10 * 4 + 0x24) = 0;
  }
  uVar5 = *(undefined4 *)((long)param_1 + 0x13c);
  *(undefined8 *)(lVar9 + 0x18) = 0;
  *(undefined4 *)(lVar9 + 0x20) = 0;
  *(undefined4 *)(lVar9 + 0x38) = uVar5;
  *(undefined4 *)(lVar9 + 0x3c) = 0;
  return;
}

