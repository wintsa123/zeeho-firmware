// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00437b64
// address: 0x437b64
// body: available
// range: 0x437b64-0x437d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00437b64(void)

{
  undefined8 *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  bool bVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  
  puVar17 = (undefined8 *)FUN_00437870(0x8a8);
  if (puVar17 == (undefined8 *)0x0) {
    puVar17 = (undefined8 *)0x0;
  }
  else {
    do {
      bVar16 = DAT_00525958 != 0;
      if (bVar16) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x525958,0x10);
      if (bVar3) {
        DAT_00525958 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (bVar16) {
      FUN_00463408();
    }
    FUN_00434198(&DAT_00525958);
    uVar5 = DAT_005259b0;
    *puVar17 = 0x444c4541;
    puVar17[1] = 4;
    puVar17[2] = 0;
    puVar17[3] = 0;
    puVar17[4] = uVar5;
    puVar17[5] = 0;
    puVar18 = &DAT_005259b0;
    puVar19 = puVar17 + 6;
    do {
      while (puVar18 != (undefined8 *)puVar18[2]) {
        *puVar19 = (undefined8 *)puVar18[2];
        puVar1 = puVar18 + 2;
        puVar19[1] = puVar18[3];
        puVar18 = puVar1;
        puVar19 = puVar19 + 2;
        if (puVar1 == (undefined8 *)0x5261a0) goto LAB_00437c24;
      }
      puVar18 = puVar18 + 2;
      *puVar19 = 0;
      puVar19[1] = 0;
      puVar19 = puVar19 + 2;
    } while (puVar18 != (undefined8 *)0x5261a0);
LAB_00437c24:
    uVar6 = DAT_00526238;
    uVar5 = DAT_005261d8;
    *(int *)(puVar17 + 0x105) = (int)DAT_005261d0;
    uVar15 = DAT_00527a90;
    uVar9 = DAT_00526214;
    puVar17[0x104] = uVar6;
    uVar14 = DAT_00527a38;
    uVar10 = DAT_00526218;
    uVar6 = DAT_005261f0;
    puVar17[0x10b] = uVar5;
    *(undefined4 *)(puVar17 + 0x108) = uVar9;
    uVar13 = DAT_00526248;
    uVar9 = DAT_00526210;
    uVar5 = DAT_005261e8;
    *(undefined4 *)((long)puVar17 + 0x86c) = uVar10;
    puVar17[0x107] = uVar6;
    uVar7 = DAT_00526200;
    *(undefined4 *)(puVar17 + 0x10d) = uVar9;
    uVar11 = DAT_00526220;
    uVar6 = DAT_005261f8;
    *(undefined4 *)(puVar17 + 0x10a) = uVar13;
    uVar12 = DAT_00526228;
    uVar8 = DAT_00526208;
    puVar17[0x106] = uVar5;
    puVar17[0x10c] = 0;
    *(undefined4 *)(puVar17 + 0x110) = uVar15;
    puVar17[0x111] = uVar14;
    puVar17[0x112] = uVar7;
    puVar17[0x109] = uVar6;
    puVar17[0x10e] = uVar11;
    puVar17[0x10f] = uVar12;
    puVar17[0x113] = uVar8;
    puVar17[0x114] = DAT_00526250;
    do {
      iVar4 = DAT_00525958;
      cVar2 = '\x01';
      bVar16 = (bool)ExclusiveMonitorPass(0x525958,0x10);
      if (bVar16) {
        DAT_00525958 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (1 < iVar4) {
      CallSupervisor(0);
      return puVar17;
    }
  }
  return puVar17;
}

