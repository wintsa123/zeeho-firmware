// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_004965c8
// address: 0x4965c8
// body: available
// range: 0x4965c8-0x49672b inclusive
// range: 0x496730-0x496733 inclusive
// range: 0x496738-0x4969b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004965c8(ulong param_1,long param_2)

{
  ulong *puVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  ushort uVar5;
  undefined2 uVar6;
  char cVar7;
  bool bVar8;
  long lVar9;
  long lVar10;
  uint *puVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  ulong uVar17;
  undefined8 *puVar18;
  ulong uVar19;
  uint uVar20;
  ulong *puVar21;
  ushort *puVar22;
  int local_40;
  uint local_2c;
  int local_18;
  uint local_4;
  
  if (DAT_00528f38 == 0) {
    return param_1;
  }
  param_1 = param_1 - DAT_00528f40;
  uVar17 = param_2 - DAT_00528f40;
  if (DAT_00528f48 <= param_1) {
    param_1 = 0;
  }
  if (DAT_00528f48 <= uVar17) {
    return param_1;
  }
  uVar19 = uVar17 >> ((ulong)DAT_00528f50 & 0x3f);
  puVar22 = (ushort *)(DAT_00528f68 + uVar19 * 2);
  uVar5 = *(ushort *)(DAT_00528f68 + uVar19 * 2);
  if (uVar5 != 0) {
    puVar18 = (undefined8 *)(DAT_00528f70 + (ulong)uVar5 * 0x10);
    goto LAB_00496744;
  }
LAB_00496628:
  uVar20 = DAT_00528f7c;
  lVar12 = DAT_00528f68;
  puVar11 = DAT_00528f58;
  if ((*DAT_00528f58 != DAT_00528f7c) && (DAT_00528f7c < DAT_00528f54)) {
    uVar19 = *(ulong *)(DAT_00528f60 + (ulong)DAT_00528f7c * 0x14 + 8) >> 2;
    do {
      iVar13 = DAT_00528f78;
      local_40 = DAT_00528f78;
      iVar2 = DAT_00528f78 + 1;
      do {
        iVar14 = DAT_00528f78;
        bVar16 = DAT_00528f78 != iVar13;
        if (bVar16) break;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(0x528f78,0x10);
        if (bVar8) {
          cVar7 = ExclusiveMonitorsStatus();
          DAT_00528f78 = iVar2;
        }
      } while (cVar7 != '\0');
      if (bVar16) {
        local_40 = iVar14;
      }
    } while (local_40 != iVar13);
    lVar9 = (ulong)(iVar13 + 1U) * 0x10;
    lVar3 = DAT_00528f70 + lVar9;
    uVar6 = *(undefined2 *)(DAT_00528f68 + uVar19 * 2);
    *(ulong *)(DAT_00528f70 + lVar9) = DAT_00528f60 + (ulong)DAT_00528f7c * 0x14;
    *(undefined2 *)(lVar3 + 8) = uVar6;
    *(short *)(lVar12 + uVar19 * 2) = (short)(iVar13 + 1U);
    do {
      do {
        uVar4 = DAT_00528f7c;
        bVar16 = DAT_00528f7c != uVar20;
        if (bVar16) break;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(0x528f7c,0x10);
        if (bVar8) {
          cVar7 = ExclusiveMonitorsStatus();
          DAT_00528f7c = uVar20 + 1;
        }
      } while (cVar7 != '\0');
      local_4 = uVar20;
      if (bVar16) {
        local_4 = uVar4;
      }
      if (local_4 == uVar20) goto LAB_00496628;
      uVar20 = DAT_00528f7c;
    } while( true );
  }
  if (*puVar22 == 0) goto LAB_004967b4;
  puVar18 = (undefined8 *)(DAT_00528f70 + (ulong)*puVar22 * 0x10);
LAB_00496744:
  puVar21 = (ulong *)*puVar18;
  if (param_1 != *puVar21) {
    uVar5 = *(ushort *)(puVar18 + 1);
    if (uVar5 != 0) {
      do {
        uVar19 = (ulong)uVar5;
        puVar18 = (undefined8 *)(DAT_00528f70 + uVar19 * 0x10);
        uVar5 = *(ushort *)(puVar18 + 1);
        if (uVar5 == 0) {
          puVar21 = (ulong *)*puVar18;
          break;
        }
        puVar21 = *(ulong **)(DAT_00528f70 + uVar19 * 0x10);
      } while (param_1 != *puVar21);
    }
    if (param_1 == *puVar21) goto LAB_00496914;
    puVar22 = (ushort *)(puVar18 + 1);
    goto LAB_00496628;
  }
LAB_00496914:
  puVar1 = puVar21 + 2;
  do {
    uVar20 = (uint)puVar21[2];
    do {
      uVar4 = (uint)*puVar1;
      if (uVar4 != uVar20) break;
      cVar7 = '\x01';
      bVar16 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar16) {
        *(uint *)puVar1 = uVar20 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    local_4 = uVar20;
    if (uVar4 != uVar20) {
      local_4 = uVar4;
    }
    if (local_4 == uVar20) {
      return (ulong)uVar20;
    }
  } while( true );
LAB_004967b4:
  do {
    uVar20 = *puVar11;
    do {
      uVar4 = *puVar11;
      if (uVar4 != uVar20) break;
      cVar7 = '\x01';
      bVar16 = (bool)ExclusiveMonitorPass(puVar11,0x10);
      if (bVar16) {
        *puVar11 = uVar20 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    lVar3 = DAT_00528f70;
    lVar12 = DAT_00528f60;
    local_2c = uVar20;
    if (uVar4 != uVar20) {
      local_2c = uVar4;
    }
  } while (local_2c != uVar20);
  if (DAT_00528f54 <= uVar20) {
    return param_1;
  }
  do {
    iVar13 = DAT_00528f78;
    local_18 = DAT_00528f78;
    iVar2 = DAT_00528f78 + 1;
    do {
      iVar14 = DAT_00528f78;
      bVar16 = DAT_00528f78 != iVar13;
      if (bVar16) break;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(0x528f78,0x10);
      if (bVar8) {
        cVar7 = ExclusiveMonitorsStatus();
        DAT_00528f78 = iVar2;
      }
    } while (cVar7 != '\0');
    if (bVar16) {
      local_18 = iVar14;
    }
  } while (local_18 != iVar13);
  *puVar22 = (short)iVar13 + 1;
  lVar9 = lVar12 + (ulong)uVar20 * 0x14;
  lVar10 = (ulong)*puVar22 * 0x10;
  *(long *)(lVar3 + lVar10) = lVar9;
  *(ulong *)(lVar12 + (ulong)uVar20 * 0x14) = param_1;
  *(ulong *)(lVar9 + 8) = uVar17;
  *(undefined4 *)(lVar9 + 0x10) = 0;
  *(undefined2 *)(lVar3 + lVar10 + 8) = 0;
  do {
    uVar4 = DAT_00528f7c;
    local_4 = DAT_00528f7c;
    uVar20 = DAT_00528f7c + 1;
    do {
      uVar15 = DAT_00528f7c;
      bVar16 = DAT_00528f7c != uVar4;
      if (bVar16) break;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(0x528f7c,0x10);
      if (bVar8) {
        cVar7 = ExclusiveMonitorsStatus();
        DAT_00528f7c = uVar20;
      }
    } while (cVar7 != '\0');
    if (bVar16) {
      local_4 = uVar15;
    }
  } while (uVar4 != local_4);
  puVar21 = *(ulong **)(lVar3 + lVar10);
  goto LAB_00496914;
}

