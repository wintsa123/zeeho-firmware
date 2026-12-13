// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00464938
// address: 0x464938
// body: available
// range: 0x464938-0x4649e3 inclusive
// range: 0x4649e8-0x464a2b inclusive
// range: 0x464a30-0x464abb inclusive
// range: 0x464ac0-0x464b43 inclusive
// range: 0x464b48-0x464be3 inclusive
// range: 0x464be8-0x464c6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00464938(void)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined1 *puVar15;
  undefined1 auVar16 [16];
  undefined1 auStack_480 [1040];
  undefined4 local_30;
  int local_2c;
  undefined8 *local_28;
  uint local_20 [8];
  
  uVar12 = (ulong)DAT_00529318;
  if (DAT_00529318 != 0) goto LAB_0046495c;
  local_20[0] = 0;
  do {
    uVar4 = DAT_0052931c;
    bVar8 = DAT_0052931c != 0;
    if (bVar8) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x52931c,0x10);
    if (bVar2) {
      DAT_0052931c = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (bVar8) {
    local_20[0] = uVar4;
    FUN_00463408();
    bVar8 = DAT_00529318 == 0;
  }
  else {
    bVar8 = true;
  }
  if (bVar8) {
    lVar10 = tpidr_el0;
    DAT_00529318 = 1;
    lVar14 = 0x400;
    puVar15 = auStack_480;
    while( true ) {
      iVar9 = FUN_0048d740("localhost",local_20,puVar15,lVar14,&local_28,&local_2c);
      lVar13 = lVar14 * 2;
      if (iVar9 == 0) break;
      if ((local_2c != -1) || (*(int *)((undefined *)0x80 + lVar10) != 0x22)) break;
      lVar14 = lVar14 * 3;
      if (puVar15 != puVar15 + lVar13 + -(lVar13 + 0x10)) {
        lVar14 = lVar13;
      }
      puVar15 = puVar15 + -(lVar13 + 0x10);
    }
    if ((local_28 == (undefined8 *)0x0) || (lVar10 = FUN_00401f70(*local_28,0x2e), lVar10 == 0)) {
      while( true ) {
        iVar9 = FUN_0048d130(puVar15,lVar14);
        lVar10 = lVar14 * 2;
        if (iVar9 == 0) break;
        lVar14 = lVar14 * 3;
        if (puVar15 != puVar15 + lVar10 + -(lVar10 + 0x10)) {
          lVar14 = lVar10;
        }
        puVar15 = puVar15 + -(lVar10 + 0x10);
      }
      lVar10 = FUN_00401f70(puVar15,0x2e);
      if (lVar10 == 0) {
        lVar10 = FUN_00401240(puVar15);
        lVar13 = -(lVar10 + 0x1fU & 0xfffffffffffffff0);
        uVar11 = FUN_00401d00((long)puVar15 + lVar13,puVar15,lVar10 + 1);
        lVar10 = tpidr_el0;
        puVar7 = puVar15 + lVar13;
        while( true ) {
          iVar9 = FUN_0048d740(uVar11,local_20,puVar15,lVar14,&local_28,&local_2c);
          lVar13 = lVar14 * 2;
          if (iVar9 == 0) break;
          if ((local_2c != -1) || (*(int *)((undefined *)0x80 + lVar10) != 0x22)) break;
          lVar3 = -(lVar13 + 0x10);
          puVar5 = puVar7 + lVar3;
          lVar14 = lVar14 * 3;
          if (puVar15 != puVar7 + lVar13 + lVar3) {
            lVar14 = lVar13;
          }
          puVar7 = puVar7 + lVar3;
          puVar15 = puVar5;
        }
        if ((local_28 == (undefined8 *)0x0) || (lVar10 = FUN_00401f70(*local_28,0x2e), lVar10 == 0))
        {
          lVar10 = tpidr_el0;
          local_30 = 0x100007f;
          while( true ) {
            iVar9 = FUN_0048d3a0(&local_30,4,2,local_20,puVar15,lVar14,&local_28,&local_2c);
            lVar13 = lVar14 * 2;
            if (iVar9 == 0) break;
            if ((local_2c != -1) || (*(int *)((undefined *)0x80 + lVar10) != 0x22)) break;
            lVar3 = -(lVar13 + 0x10);
            puVar6 = puVar7 + lVar3;
            lVar14 = lVar14 * 3;
            if (puVar15 != puVar7 + lVar13 + lVar3) {
              lVar14 = lVar13;
            }
            puVar7 = puVar7 + lVar3;
            puVar15 = puVar6;
          }
          if ((local_28 == (undefined8 *)0x0) ||
             (lVar10 = FUN_00401f70(*local_28,0x2e), lVar10 == 0)) goto LAB_004649b8;
        }
      }
    }
    DAT_00529f90 = FUN_00439e78(lVar10 + 1);
  }
LAB_004649b8:
  do {
    uVar4 = DAT_0052931c;
    uVar12 = (ulong)DAT_0052931c;
    cVar1 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(0x52931c,0x10);
    if (bVar8) {
      DAT_0052931c = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (1 < (int)uVar4) {
    uVar12 = 0x81;
    CallSupervisor(0);
  }
LAB_0046495c:
  auVar16._8_8_ = uVar12;
  auVar16._0_8_ = DAT_00529f90;
  return auVar16;
}

