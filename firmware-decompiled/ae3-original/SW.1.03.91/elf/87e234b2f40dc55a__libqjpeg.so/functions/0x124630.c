// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00124630
// address: 0x124630
// body: available
// range: 0x124630-0x12485f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124630(long param_1)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  puVar6 = (undefined8 *)(*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x58);
  *(undefined8 **)(param_1 + 0x278) = puVar6;
  iVar5 = *(int *)(param_1 + 0x90);
  *puVar6 = &LAB_00122b68;
  iVar4 = *(int *)(param_1 + 0x88);
  *(undefined4 *)(puVar6 + 2) = 0;
  *(int *)((long)puVar6 + 0x4c) = iVar4 * iVar5;
  if (*(int *)(param_1 + 0x19c) == 2) {
    puVar6[1] = FUN_00123a98;
    iVar5 = FUN_0012c944();
    if (iVar5 == 0) {
      puVar7 = &LAB_00122bcc;
    }
    else {
      puVar7 = &DAT_0012c954;
    }
    puVar6[3] = puVar7;
    if (*(int *)(param_1 + 0x40) == 0x10) {
      pcVar1 = FUN_001237a4;
      if (*(int *)(param_1 + 0x70) == 0) {
        pcVar1 = FUN_00123568;
      }
      puVar6[3] = pcVar1;
    }
    uVar8 = (**(code **)(*(long *)(param_1 + 8) + 8))
                      (param_1,1,*(undefined4 *)((long)puVar6 + 0x4c));
    puVar6[8] = uVar8;
  }
  else {
    puVar6[1] = FUN_00122b7c;
    iVar5 = FUN_0012c94c();
    if (iVar5 == 0) {
      puVar7 = &LAB_00123cb8;
    }
    else {
      puVar7 = &DAT_0012c958;
    }
    puVar6[3] = puVar7;
    if (*(int *)(param_1 + 0x40) == 0x10) {
      pcVar1 = FUN_00124468;
      if (*(int *)(param_1 + 0x70) == 0) {
        pcVar1 = FUN_00124300;
      }
      puVar6[3] = pcVar1;
    }
    puVar6[8] = 0;
  }
  lVar11 = *(long *)(param_1 + 0x278);
  uVar8 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x400);
  *(undefined8 *)(lVar11 + 0x20) = uVar8;
  uVar8 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x400);
  *(undefined8 *)(lVar11 + 0x28) = uVar8;
  uVar8 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x800);
  *(undefined8 *)(lVar11 + 0x30) = uVar8;
  lVar9 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x800);
  *(long *)(lVar11 + 0x38) = lVar9;
  lVar2 = *(long *)(lVar11 + 0x20);
  lVar3 = *(long *)(lVar11 + 0x28);
  lVar10 = *(long *)(lVar11 + 0x30);
  lVar11 = 0;
  do {
    *(int *)(lVar2 + lVar11 * 4) = (int)((ulong)(lVar11 * 0x166e9 + -0xb2f480) >> 0x10);
    *(int *)(lVar3 + lVar11 * 4) = (int)((ulong)(lVar11 * 0x1c5a2 + -0xe25100) >> 0x10);
    *(long *)(lVar10 + lVar11 * 8) = lVar11 * -0xb6d2 + 0x5b6900;
    *(long *)(lVar9 + lVar11 * 8) = lVar11 * -0x581a + 0x2c8d00;
    lVar11 = lVar11 + 1;
  } while (lVar11 != 0x100);
  return;
}

