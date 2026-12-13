// 功能：功能未能确认；可见将 0x11 写入 puVar9 偏移 5 处的操作。
// rea decompile_all
// name: FUN_0012dd54
// address: 0x12dd54
// body: available
// range: 0x12dd54-0x12df7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012dd54(long *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  long lVar16;
  
  iVar2 = *(int *)((long)param_1 + 0x214);
  iVar7 = (int)param_1[0x43];
  lVar15 = param_1[0x4d];
  if (iVar2 == 0) {
    bVar8 = iVar7 != 0;
  }
  else {
    bVar8 = (int)param_1[0x37] != 1 || (iVar7 < iVar2 || 0x3f < iVar7);
  }
  iVar3 = *(int *)((long)param_1 + 0x21c);
  iVar4 = (int)param_1[0x44];
  if ((((iVar3 != 0) && (iVar3 + -1 != iVar4)) || (0xd < iVar4)) || (bVar8)) {
    puVar9 = (undefined8 *)*param_1;
    *(int *)(puVar9 + 6) = iVar7;
    *(int *)((long)puVar9 + 0x34) = iVar3;
    *(undefined4 *)(puVar9 + 5) = 0x11;
    *(int *)((long)puVar9 + 0x2c) = iVar2;
    *(int *)(puVar9 + 7) = iVar4;
    (*(code *)*puVar9)(param_1);
  }
  for (lVar16 = 0; (int)lVar16 < (int)param_1[0x37]; lVar16 = lVar16 + 1) {
    uVar5 = *(uint *)(param_1[lVar16 + 0x38] + 4);
    uVar10 = -(ulong)(uVar5 >> 0x1f) & 0xffffff0000000000 | (ulong)uVar5 << 8;
    lVar1 = param_1[0x18] + uVar10;
    if ((iVar2 != 0) && (*(int *)(param_1[0x18] + uVar10) < 0)) {
      lVar11 = *param_1;
      *(undefined4 *)(lVar11 + 0x28) = 0x76;
      *(uint *)(lVar11 + 0x2c) = uVar5;
      *(undefined4 *)(lVar11 + 0x30) = 0;
      (**(code **)(lVar11 + 8))(param_1,0xffffffff);
    }
    for (lVar11 = (long)*(int *)((long)param_1 + 0x214); (int)lVar11 <= (int)param_1[0x43];
        lVar11 = lVar11 + 1) {
      iVar7 = *(int *)(lVar1 + lVar11 * 4);
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      if (*(int *)((long)param_1 + 0x21c) != iVar7) {
        lVar13 = *param_1;
        *(undefined4 *)(lVar13 + 0x28) = 0x76;
        *(uint *)(lVar13 + 0x2c) = uVar5;
        *(int *)(lVar13 + 0x30) = (int)lVar11;
        (**(code **)(lVar13 + 8))(param_1,0xffffffff);
      }
      *(int *)(lVar1 + lVar11 * 4) = (int)param_1[0x44];
    }
  }
  if (*(int *)((long)param_1 + 0x21c) == 0) {
    pcVar12 = FUN_0012e6c4;
    pcVar14 = FUN_0012e470;
  }
  else {
    pcVar12 = FUN_0012df80;
    pcVar14 = FUN_0012e084;
  }
  if (iVar2 != 0) {
    pcVar12 = pcVar14;
  }
  *(code **)(lVar15 + 8) = pcVar12;
  for (lVar16 = 0; (int)lVar16 < (int)param_1[0x37]; lVar16 = lVar16 + 1) {
    if (iVar2 == 0) {
      if (*(int *)((long)param_1 + 0x21c) == 0) {
        iVar7 = *(int *)(param_1[lVar16 + 0x38] + 0x14);
        FUN_0011db18(param_1,1,iVar7,lVar15 + 0x40 + (long)iVar7 * 8);
      }
    }
    else {
      iVar7 = *(int *)(param_1[lVar16 + 0x38] + 0x18);
      FUN_0011db18(param_1,0,iVar7,lVar15 + 0x40 + (long)iVar7 * 8);
      *(undefined8 *)(lVar15 + 0x60) = *(undefined8 *)(lVar15 + ((long)iVar7 + 8) * 8);
    }
    *(undefined4 *)(lVar15 + lVar16 * 4 + 0x2c) = 0;
  }
  uVar6 = *(undefined4 *)((long)param_1 + 0x174);
  *(undefined4 *)(lVar15 + 0x10) = 0;
  *(undefined8 *)(lVar15 + 0x18) = 0;
  *(undefined4 *)(lVar15 + 0x20) = 0;
  *(undefined4 *)(lVar15 + 0x28) = 0;
  *(undefined4 *)(lVar15 + 0x3c) = uVar6;
  return;
}

