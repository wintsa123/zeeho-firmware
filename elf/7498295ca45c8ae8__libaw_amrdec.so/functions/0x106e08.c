// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00106e08
// address: 0x106e08
// body: available
// range: 0x106e08-0x106f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00106e08(int *param_1,int *param_2,void *param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  void *pvVar4;
  int *piVar6;
  int *piVar5;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined8 local_a8;
  undefined1 local_a0 [156];
  int iStack_4;
  
  iVar3 = *param_1;
  piVar9 = (int *)((long)&local_a8 + 4);
  local_a8 = param_4[4];
  do {
    iVar8 = iVar3 * *param_2;
    piVar5 = piVar9;
    piVar7 = param_1;
    do {
      piVar7 = piVar7 + 1;
      piVar6 = piVar5 + -1;
      iVar8 = iVar8 - *piVar7 * *piVar5;
      if (iVar8 < -0x40000000) {
        iVar8 = -0x40000000;
      }
      if (0x3fffffff < iVar8) {
        iVar8 = 0x3fffffff;
      }
      piVar5 = piVar6;
    } while (piVar9 + -10 != piVar6);
    iVar1 = -iVar8;
    if (-1 < iVar8) {
      iVar1 = iVar8;
    }
    if (iVar1 < 0x7ffe800) {
      piVar9[1] = (int)((long)iVar8 + 0x800 >> 0xc);
    }
    else if (iVar8 < 1) {
      piVar9[1] = -0x8000;
    }
    else {
      piVar9[1] = 0x7fff;
    }
    piVar9 = piVar9 + 1;
    param_2 = param_2 + 1;
  } while (piVar9 != &iStack_4);
  pvVar4 = memcpy(param_3,local_a0,0xa0);
  uVar2 = *(undefined8 *)((long)pvVar4 + 0x80);
  *param_4 = *(undefined8 *)((long)pvVar4 + 0x78);
  param_4[1] = uVar2;
  uVar2 = *(undefined8 *)((long)pvVar4 + 0x90);
  param_4[2] = *(undefined8 *)((long)pvVar4 + 0x88);
  param_4[3] = uVar2;
  param_4[4] = *(undefined8 *)((long)pvVar4 + 0x98);
  return;
}

