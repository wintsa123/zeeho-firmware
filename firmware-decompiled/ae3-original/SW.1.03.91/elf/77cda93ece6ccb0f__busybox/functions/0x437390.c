// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00437390
// address: 0x437390
// body: available
// range: 0x437390-0x437443 inclusive
// range: 0x437448-0x437463 inclusive
// range: 0x437468-0x4376eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00437390(long param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  int *piVar14;
  undefined1 auVar15 [16];
  ulong local_8;
  
  if (DAT_00527a80 == 0) {
    lVar10 = DAT_00526208;
    if (DAT_00526208 == 0) {
      if (DAT_00526200 < DAT_00526250) {
        iVar8 = FUN_00462328();
        if (iVar8 < 1) {
          lVar10 = 0x10;
          DAT_00527a80 = 0x10;
        }
        else {
          lVar10 = (long)(iVar8 << 3);
          DAT_00527a80 = lVar10;
        }
      }
    }
    else {
      DAT_00527a80 = DAT_00526208;
    }
  }
  else {
    lVar10 = DAT_00527a80;
  }
  while (uVar4 = DAT_00526250, DAT_00526250 <= lVar10 - 1U) {
    uVar12 = DAT_00526250 + 1;
    do {
      uVar5 = DAT_00526250;
      bVar7 = DAT_00526250 != uVar4;
      if (bVar7) break;
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(0x526250,0x10);
      if (bVar1) {
        cVar2 = ExclusiveMonitorsStatus();
        DAT_00526250 = uVar12;
      }
    } while (cVar2 != '\0');
    local_8 = uVar4;
    if (bVar7) {
      local_8 = uVar5;
    }
    if (local_8 == uVar4) {
      puVar9 = (undefined8 *)FUN_004338d8(param_1 + 0x8b8,DAT_005261f0);
      if ((puVar9 == (undefined8 *)0x0) &&
         (puVar9 = (undefined8 *)FUN_004338d8(0x8b8,DAT_005261f0), puVar9 == (undefined8 *)0x0))
      goto LAB_00437674;
      piVar14 = (int *)(puVar9 + 4);
      *puVar9 = piVar14;
      puVar13 = puVar9;
      FUN_00433360(piVar14);
      lVar10 = puVar13[2];
      puVar9[0x113] = lVar10;
      puVar9[0x114] = lVar10;
      puVar11 = puVar13 + 0x115;
      DAT_00527a78 = DAT_00527a78 + lVar10;
      if (((ulong)(puVar13 + 0x117) & 0xf) != 0) {
        puVar11 = (undefined8 *)((long)puVar11 + (0x10 - ((ulong)(puVar13 + 0x117) & 0xf)));
      }
      puVar9[0xf] = puVar11;
      lVar3 = tpidr_el0;
      puVar11[1] = (long)puVar13 + (lVar10 - (long)puVar11) | 1;
      *(undefined4 *)(puVar13 + 4) = 0;
      *(int **)(lVar3 + 0x40) = piVar14;
      goto LAB_004375e8;
    }
    lVar10 = DAT_00527a80;
  }
  piVar14 = DAT_00527a88;
  if (DAT_00527a88 == (int *)0x0) {
    DAT_00527a88 = &DAT_00525958;
    piVar14 = DAT_00527a88;
  }
LAB_004373f8:
  do {
    iVar8 = *piVar14;
    if (iVar8 == 0) {
      cVar2 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar7) {
        *piVar14 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
      if (cVar2 != '\0') goto LAB_004373f8;
    }
    if (iVar8 == 0) goto LAB_00437410;
    piVar14 = *(int **)(piVar14 + 0x21a);
  } while (piVar14 != DAT_00527a88);
  if (param_2 == piVar14) {
    piVar14 = *(int **)(piVar14 + 0x21a);
  }
  do {
    iVar8 = *piVar14;
    if (iVar8 != 0) break;
    cVar2 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar14,0x10);
    if (bVar7) {
      *piVar14 = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar8 != 0) {
    FUN_00463408(piVar14);
  }
LAB_00437410:
  puVar9 = (undefined8 *)tpidr_el0;
  DAT_00527a88 = *(int **)(piVar14 + 0x21a);
  puVar9[8] = piVar14;
LAB_0043742c:
  auVar15._8_8_ = puVar9;
  auVar15._0_8_ = piVar14;
  return auVar15;
  while( true ) {
    cVar2 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar14,0x10);
    if (bVar7) {
      *piVar14 = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
    if (cVar2 == '\0') break;
LAB_004375e8:
    iVar8 = *piVar14;
    if (iVar8 != 0) break;
  }
  if (iVar8 != 0) {
    FUN_00463408(piVar14);
  }
  do {
    bVar7 = DAT_00527a60 != 0;
    if (bVar7) break;
    cVar2 = '\x01';
    bVar1 = (bool)ExclusiveMonitorPass(0x527a60,0x10);
    if (bVar1) {
      DAT_00527a60 = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (bVar7) {
    FUN_00463408();
  }
  puVar9[0x111] = PTR_DAT_005261c0;
  DataMemoryBarrier(2,3);
  do {
    uVar6 = DAT_00527a60;
    puVar9 = (undefined8 *)(ulong)DAT_00527a60;
    cVar2 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(0x527a60,0x10);
    if (bVar7) {
      DAT_00527a60 = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (1 < (int)uVar6) {
    puVar9 = (undefined8 *)0x81;
    CallSupervisor(0);
  }
  PTR_DAT_005261c0 = (undefined *)piVar14;
  if (piVar14 == (int *)0x0) {
LAB_00437674:
    puVar9 = &DAT_00526250;
    do {
      uVar4 = DAT_00526250;
      uVar12 = DAT_00526250 - 1;
      local_8 = DAT_00526250;
      do {
        uVar5 = DAT_00526250;
        bVar7 = DAT_00526250 != uVar4;
        if (bVar7) break;
        cVar2 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(0x526250,0x10);
        if (bVar1) {
          cVar2 = ExclusiveMonitorsStatus();
          DAT_00526250 = uVar12;
        }
      } while (cVar2 != '\0');
      if (bVar7) {
        local_8 = uVar5;
      }
    } while (uVar4 != local_8);
    piVar14 = (int *)0x0;
  }
  goto LAB_0043742c;
}

