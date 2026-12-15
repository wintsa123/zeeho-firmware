// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00438e10
// address: 0x438e10
// body: available
// range: 0x438e10-0x439103 inclusive
// range: 0x439108-0x43916b inclusive
// range: 0x439170-0x439183 inclusive
// range: 0x439188-0x43919b inclusive
// range: 0x4391a0-0x4391b3 inclusive
// range: 0x4391b8-0x4391cb inclusive
// range: 0x4391d0-0x439213 inclusive
// range: 0x439218-0x4392d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4392d0 to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00438e10(long *param_1)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  uint local_4;
  
  DAT_00527a94 = 1;
  if (DAT_005261e0 < 0) {
    FUN_00438960();
    lVar9 = *param_1;
  }
  else {
    lVar9 = *param_1;
  }
  if (lVar9 != 0x444c4541) {
    auVar17._8_8_ = lVar9;
    auVar17._0_8_ = 0xffffffff;
    return auVar17;
  }
  if (0 < (long)(param_1[1] & 0xffffffffffffff00U)) {
    auVar16._8_8_ = 0x444c4541;
    auVar16._0_8_ = 0xfffffffe;
    return auVar16;
  }
  do {
    bVar7 = DAT_00525958 != 0;
    if (bVar7) break;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0x525958,0x10);
    if (bVar3) {
      DAT_00525958 = 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (bVar7) {
    FUN_00463408();
  }
  do {
    uVar5 = DAT_0052595c;
    uVar1 = DAT_0052595c | 1;
    local_4 = DAT_0052595c;
    do {
      uVar6 = DAT_0052595c;
      bVar7 = DAT_0052595c != uVar5;
      if (bVar7) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x52595c,0x10);
      if (bVar3) {
        cVar2 = ExclusiveMonitorsStatus();
        DAT_0052595c = uVar1;
      }
    } while (cVar2 != '\0');
    if (bVar7) {
      local_4 = uVar6;
    }
  } while (uVar5 != local_4);
  lVar9 = param_1[1];
  if (lVar9 < 4) {
    DAT_00527a38 = 0x40;
  }
  else {
    DAT_00527a38 = 0x10;
    if (param_1[0x111] != 0) {
      DAT_00527a38 = param_1[0x111] + 8U & 0xfffffffffffffff0;
    }
  }
  puVar8 = (undefined8 *)&DAT_00525958;
  do {
    puVar8 = puVar8 + 1;
    *puVar8 = 0;
  } while (puVar8 != (undefined8 *)0x5259a8);
  DAT_005259b0 = param_1[4];
  puVar8 = &DAT_005259b0;
  uVar10 = 1;
  plVar11 = param_1 + 7;
  DAT_005259b8 = 0;
  DAT_005261b0 = 0;
  DAT_005261b4 = 0;
  DAT_005261b8 = 0;
  DAT_005261bc = 0;
  do {
    while (puVar12 = (undefined8 *)plVar11[-1], puVar12 == (undefined8 *)0x0) {
      if (*plVar11 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00433858("ms->av[2 * i + 3] == 0","hooks.c",0x233,"__malloc_set_state");
      }
      puVar8[2] = puVar8;
      puVar8[3] = puVar8;
LAB_00438f64:
      uVar10 = uVar10 + 1;
      puVar8 = puVar8 + 2;
      plVar11 = plVar11 + 2;
      if (uVar10 == 0x80) goto LAB_00438fbc;
    }
    if (lVar9 < 3) {
      lVar13 = *plVar11;
    }
    else {
      if (uVar10 < 0x40) {
        lVar13 = *plVar11;
LAB_00438f34:
        puVar8[2] = puVar12;
        puVar8[3] = lVar13;
        puVar12[3] = puVar8;
        lVar13 = ((uVar10 >> 5) + 0x214) * 4;
        uVar1 = *(uint *)((long)&DAT_00525960 + lVar13);
        *(undefined8 **)(puVar8[3] + 0x10) = puVar8;
        *(uint *)((long)&DAT_00525960 + lVar13) = 1 << (ulong)((uint)uVar10 & 0x1f) | uVar1;
        goto LAB_00438f64;
      }
      uVar15 = puVar12[1];
      if (uVar15 >> 6 < 0x31) {
        uVar14 = (uVar15 >> 6) + 0x30;
      }
      else if (uVar15 >> 9 < 0x15) {
        uVar14 = (uVar15 >> 9) + 0x5b;
      }
      else if (uVar15 >> 0xc < 0xb) {
        uVar14 = (uVar15 >> 0xc) + 0x6e;
      }
      else if (uVar15 >> 0xf < 5) {
        uVar14 = (uVar15 >> 0xf) + 0x77;
      }
      else {
        uVar14 = (uVar15 >> 0x12) + 0x7c;
        if (2 < uVar15 >> 0x12) {
          uVar14 = 0x7e;
        }
      }
      lVar13 = *plVar11;
      if (uVar14 == uVar10) {
        uVar15 = *(ulong *)(lVar13 + 8);
        if (uVar15 >> 6 < 0x31) {
          uVar14 = (uVar15 >> 6) + 0x30;
        }
        else if (uVar15 >> 9 < 0x15) {
          uVar14 = (uVar15 >> 9) + 0x5b;
        }
        else if (uVar15 >> 0xc < 0xb) {
          uVar14 = (uVar15 >> 0xc) + 0x6e;
        }
        else if (uVar15 >> 0xf < 5) {
          uVar14 = (uVar15 >> 0xf) + 0x77;
        }
        else {
          uVar14 = (uVar15 >> 0x12) + 0x7c;
          if (2 < uVar15 >> 0x12) {
            uVar14 = 0x7e;
          }
        }
        if (uVar14 == uVar10) goto LAB_00438f34;
      }
    }
    puVar8[2] = puVar8;
    puVar8[3] = puVar8;
    uVar10 = uVar10 + 1;
    puVar12[3] = &DAT_005259b0;
    puVar8 = puVar8 + 2;
    plVar11 = plVar11 + 2;
    *(undefined8 **)(lVar13 + 0x10) = DAT_005259c0;
    DAT_005259c0[3] = lVar13;
    DAT_005259c0 = puVar12;
  } while (uVar10 != 0x80);
LAB_00438fbc:
  puVar8 = DAT_005259c0;
  if (lVar9 < 3) {
    for (; puVar8 != &DAT_005259b0; puVar8 = (undefined8 *)puVar8[2]) {
      if (0x3ff < (puVar8[1] & 0xfffffffffffffff8)) {
        puVar8[4] = 0;
        puVar8[5] = 0;
      }
    }
  }
  DAT_005261d0 = (long)(int)param_1[0x105];
  DAT_00526214 = (undefined4)param_1[0x108];
  DAT_00526238 = param_1[0x104];
  DAT_005261e8 = param_1[0x106];
  DAT_005261f0 = param_1[0x107];
  DAT_00526248 = (undefined4)param_1[0x10a];
  DAT_005261f8 = param_1[0x109];
  DAT_005261d8 = param_1[0x10b];
  DAT_00526210 = (undefined4)param_1[0x10d];
  DAT_00526218 = *(undefined4 *)((long)param_1 + 0x86c);
  DAT_00526220 = param_1[0x10e];
  DAT_00526228 = param_1[0x10f];
  if (0 < lVar9) {
    if ((int)param_1[0x110] == 0) {
      if (DAT_00527a90 != 0) {
        PTR_FUN_00526268 = (undefined *)0x0;
        DAT_00527ad0 = 0;
        PTR_FUN_00526260 = (undefined *)0x0;
        PTR_FUN_00526258 = (undefined *)0x0;
        DAT_00527a90 = 0;
      }
    }
    else if ((DAT_00527a90 == 0) && (DAT_00527a94 == 0)) {
      FUN_004377e0();
      lVar9 = param_1[1];
    }
    if (3 < lVar9) {
      DAT_00526200 = param_1[0x112];
      DAT_00526208 = param_1[0x113];
      DAT_00526250 = param_1[0x114];
    }
  }
  do {
    uVar1 = DAT_00525958;
    uVar10 = (ulong)DAT_00525958;
    cVar2 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(0x525958,0x10);
    if (bVar7) {
      DAT_00525958 = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (1 < (int)uVar1) {
    uVar10 = 0x81;
    CallSupervisor(0);
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar10;
  return auVar4 << 0x40;
}

