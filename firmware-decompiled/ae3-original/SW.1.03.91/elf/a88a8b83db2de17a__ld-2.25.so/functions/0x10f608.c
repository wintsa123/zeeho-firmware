// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: _dl_mcount
// address: 0x10f608
// body: available
// range: 0x10f608-0x10f9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _dl_mcount(ulong param_1,long param_2)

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
  uint *puVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  ulong uVar16;
  long lVar17;
  undefined8 *puVar18;
  long lVar19;
  ulong *puVar20;
  uint uVar21;
  ushort *puVar22;
  int local_40;
  uint local_2c;
  int local_18;
  uint local_4;
  
  if (running == 0) {
    return param_1;
  }
  param_1 = param_1 - lowpc;
  uVar16 = param_2 - lowpc;
  if (textsize <= param_1) {
    param_1 = 0;
  }
  if (textsize <= uVar16) {
    return param_1;
  }
  lVar17 = (uVar16 >> ((ulong)log_hashfraction & 0x3f)) * 2;
  puVar22 = (ushort *)(tos + lVar17);
  uVar5 = *(ushort *)(tos + lVar17);
  if (uVar5 != 0) {
    puVar18 = (undefined8 *)(froms + (ulong)uVar5 * 0x10);
    goto LAB_0010f774;
  }
LAB_0010f66c:
  do {
    uVar21 = narcs;
    lVar17 = tos;
    puVar10 = narcsp;
    if ((narcs != *narcsp) && (narcs < fromlimit)) {
      do {
        iVar12 = fromidx;
        local_40 = fromidx;
        iVar2 = fromidx + 1;
        do {
          iVar13 = fromidx;
          bVar15 = fromidx != iVar12;
          if (bVar15) break;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(0x12d0d8,0x10);
          if (bVar8) {
            cVar7 = ExclusiveMonitorsStatus();
            fromidx = iVar2;
          }
        } while (cVar7 != '\0');
        if (bVar15) {
          local_40 = iVar13;
        }
      } while (local_40 != iVar12);
      lVar19 = (*(ulong *)(data + (ulong)narcs * 0x14 + 8) >> 2) * 2;
      lVar9 = (ulong)(iVar12 + 1U) * 0x10;
      lVar3 = froms + lVar9;
      uVar6 = *(undefined2 *)(tos + lVar19);
      *(ulong *)(froms + lVar9) = data + (ulong)narcs * 0x14;
      *(undefined2 *)(lVar3 + 8) = uVar6;
      *(short *)(lVar17 + lVar19) = (short)(iVar12 + 1U);
      do {
        do {
          uVar4 = narcs;
          if (narcs != uVar21) break;
          cVar7 = '\x01';
          bVar15 = (bool)ExclusiveMonitorPass(0x12d0dc,0x10);
          if (bVar15) {
            cVar7 = ExclusiveMonitorsStatus();
            narcs = uVar21 + 1;
          }
        } while (cVar7 != '\0');
        if (uVar4 == uVar21) goto LAB_0010f66c;
        uVar21 = narcs;
      } while( true );
    }
    if (*puVar22 == 0) goto LAB_0010f858;
    puVar18 = (undefined8 *)(froms + (ulong)*puVar22 * 0x10);
LAB_0010f774:
    puVar20 = (ulong *)*puVar18;
    if (param_1 == *puVar20) break;
    uVar5 = *(ushort *)(puVar18 + 1);
    if (uVar5 != 0) {
      do {
        puVar18 = (undefined8 *)(froms + (ulong)uVar5 * 0x10);
        puVar20 = *(ulong **)(froms + (ulong)uVar5 * 0x10);
        uVar5 = *(ushort *)(puVar18 + 1);
        if (uVar5 == 0) break;
      } while (*puVar20 != param_1);
    }
    puVar22 = (ushort *)(puVar18 + 1);
  } while (param_1 != *puVar20);
LAB_0010f7c8:
  puVar1 = puVar20 + 2;
  do {
    uVar21 = (uint)puVar20[2];
    do {
      uVar4 = (uint)*puVar1;
      if (uVar4 != uVar21) break;
      cVar7 = '\x01';
      bVar15 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar15) {
        *(uint *)puVar1 = uVar21 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    local_4 = uVar21;
    if (uVar4 != uVar21) {
      local_4 = uVar4;
    }
    if (local_4 == uVar21) {
      return (ulong)uVar21;
    }
  } while( true );
LAB_0010f858:
  do {
    uVar21 = *puVar10;
    do {
      uVar4 = *puVar10;
      if (uVar4 != uVar21) break;
      cVar7 = '\x01';
      bVar15 = (bool)ExclusiveMonitorPass(puVar10,0x10);
      if (bVar15) {
        *puVar10 = uVar21 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    local_2c = uVar21;
    if (uVar4 != uVar21) {
      local_2c = uVar4;
    }
  } while (local_2c != uVar21);
  if (fromlimit <= uVar21) {
    return param_1;
  }
  do {
    iVar12 = fromidx;
    local_18 = fromidx;
    iVar2 = fromidx + 1;
    do {
      iVar13 = fromidx;
      bVar15 = fromidx != iVar12;
      if (bVar15) break;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(0x12d0d8,0x10);
      if (bVar8) {
        cVar7 = ExclusiveMonitorsStatus();
        fromidx = iVar2;
      }
    } while (cVar7 != '\0');
    if (bVar15) {
      local_18 = iVar13;
    }
  } while (local_18 != iVar12);
  *puVar22 = (short)iVar12 + 1;
  lVar11 = froms;
  lVar19 = data;
  lVar17 = data + (ulong)uVar21 * 0x14;
  lVar9 = (ulong)*puVar22 * 0x10;
  lVar3 = froms + lVar9;
  *(long *)(froms + lVar9) = lVar17;
  *(ulong *)(lVar19 + (ulong)uVar21 * 0x14) = param_1;
  *(ulong *)(lVar17 + 8) = uVar16;
  *(undefined4 *)(lVar17 + 0x10) = 0;
  *(undefined2 *)(lVar3 + 8) = 0;
  do {
    uVar4 = narcs;
    uVar21 = narcs + 1;
    do {
      uVar14 = narcs;
      if (narcs != uVar4) break;
      cVar7 = '\x01';
      bVar15 = (bool)ExclusiveMonitorPass(0x12d0dc,0x10);
      if (bVar15) {
        cVar7 = ExclusiveMonitorsStatus();
        narcs = uVar21;
      }
    } while (cVar7 != '\0');
  } while (uVar4 != uVar14);
  puVar20 = *(ulong **)(lVar11 + lVar9);
  goto LAB_0010f7c8;
}

