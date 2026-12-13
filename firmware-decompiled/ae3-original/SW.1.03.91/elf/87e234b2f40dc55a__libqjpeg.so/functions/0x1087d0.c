// 功能：功能未能确认；可见将 0x31 写入 puVar5 偏移 5 处的操作。
// rea decompile_all
// name: FUN_001087d0
// address: 0x1087d0
// body: available
// range: 0x1087d0-0x108993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001087d0(long *param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar7 = param_1[0x46];
  if (param_2 != 0) {
    puVar5 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar5 + 5) = 0x31;
    (*(code *)*puVar5)();
  }
  if ((int)param_1[0x2b] == 0) {
    pcVar3 = FUN_00108a7c;
  }
  else {
    if (*(int *)((long)param_1 + 0x1d4) == 0) {
      pcVar3 = FUN_001093f8;
      pcVar6 = FUN_00109160;
    }
    else {
      pcVar3 = FUN_001090b0;
      pcVar6 = FUN_00108e80;
    }
    if (*(int *)((long)param_1 + 0x1cc) != 0) {
      pcVar3 = pcVar6;
    }
  }
  *(code **)(lVar7 + 8) = pcVar3;
  for (lVar8 = 0; (int)lVar8 < (int)param_1[0x2e]; lVar8 = lVar8 + 1) {
    lVar9 = param_1[lVar8 + 0x2f];
    if (((int)param_1[0x2b] == 0) ||
       ((*(int *)((long)param_1 + 0x1cc) == 0 && (*(int *)((long)param_1 + 0x1d4) == 0)))) {
      uVar2 = *(uint *)(lVar9 + 0x14);
      if (0xf < uVar2) {
        puVar5 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar5 + 5) = 0x32;
        *(uint *)((long)puVar5 + 0x2c) = uVar2;
        (*(code *)*puVar5)(param_1);
      }
      lVar1 = lVar7 + (long)(int)uVar2 * 8;
      if (*(long *)(lVar1 + 0x68) == 0) {
        uVar4 = (**(code **)param_1[1])(param_1,1,0x40);
        *(undefined8 *)(lVar1 + 0x68) = uVar4;
      }
      puVar5 = *(undefined8 **)(lVar1 + 0x68);
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      puVar5[5] = 0;
      puVar5[6] = 0;
      puVar5[7] = 0;
      lVar1 = lVar7 + lVar8 * 4;
      *(undefined4 *)(lVar1 + 0x40) = 0;
      *(undefined4 *)(lVar1 + 0x50) = 0;
    }
    if (((int)param_1[0x2b] == 0) || ((int)param_1[0x3a] != 0)) {
      uVar2 = *(uint *)(lVar9 + 0x18);
      if (0xf < uVar2) {
        puVar5 = (undefined8 *)*param_1;
        *(undefined4 *)(puVar5 + 5) = 0x32;
        *(uint *)((long)puVar5 + 0x2c) = uVar2;
        (*(code *)*puVar5)(param_1);
      }
      lVar9 = lVar7 + (long)(int)uVar2 * 8;
      if (*(long *)(lVar9 + 0xe8) == 0) {
        uVar4 = (**(code **)param_1[1])(param_1,1,0x100);
        *(undefined8 *)(lVar9 + 0xe8) = uVar4;
      }
      memset(*(void **)(lVar9 + 0xe8),0,0x100);
    }
  }
  *(undefined8 *)(lVar7 + 0x18) = 0;
  *(undefined8 *)(lVar7 + 0x20) = 0x10000;
  *(undefined8 *)(lVar7 + 0x28) = 0;
  *(undefined8 *)(lVar7 + 0x30) = 0;
  *(undefined8 *)(lVar7 + 0x38) = 0xffffffff0000000b;
  *(undefined4 *)(lVar7 + 0x60) = *(undefined4 *)((long)param_1 + 0x13c);
  *(undefined4 *)(lVar7 + 100) = 0;
  return;
}

