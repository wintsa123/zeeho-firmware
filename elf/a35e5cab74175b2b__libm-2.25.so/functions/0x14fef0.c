// 功能：功能未能确认；检查 local_20[0] 与掩码 0x1f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0014fef0
// address: 0x14fef0
// body: available
// range: 0x14fef0-0x150377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014fef0(int *param_1,double *param_2,int param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  ulong local_20 [4];
  
  lVar4 = *(long *)(param_1 + 2);
  if (lVar4 == 0) goto LAB_0014ff98;
  iVar1 = *param_1;
  if (-0x2a < iVar1) {
    local_20[0] = *(ulong *)(param_1 + 4);
LAB_0014ff08:
    if (param_3 < 5) {
      dVar13 = (double)(long)local_20[0];
      if (param_3 != 1) {
        dVar11 = (double)*(long *)(param_1 + 6);
        if (param_3 == 2) {
          dVar13 = dVar13 + dVar11 * 5.9604644775390625e-08;
        }
        else if (param_3 == 3) {
          dVar13 = dVar13 + (dVar11 + (double)*(long *)(param_1 + 8) * 5.9604644775390625e-08) *
                            5.9604644775390625e-08;
        }
        else {
          dVar13 = dVar13 + dVar11 * 5.9604644775390625e-08 +
                   ((double)*(long *)(param_1 + 8) +
                   (double)*(long *)(param_1 + 10) * 5.9604644775390625e-08) * 3.552713678800501e-15
          ;
        }
      }
      lVar3 = (long)iVar1;
      dVar13 = (double)lVar4 * dVar13;
      if (lVar3 < 2) {
        if (lVar3 < 1) {
          lVar4 = 1;
          do {
            lVar4 = lVar4 + -1;
            dVar13 = dVar13 * 5.9604644775390625e-08;
          } while (lVar3 != lVar4);
          *param_2 = dVar13;
          return;
        }
      }
      else {
        lVar4 = 1;
        do {
          lVar4 = lVar4 + 1;
          dVar13 = dVar13 * 16777216.0;
        } while (lVar3 != lVar4);
      }
      *param_2 = dVar13;
      return;
    }
    if ((long)local_20[0] < 0x800000) {
      lVar3 = 1;
      do {
        local_20[0] = local_20[0] * 2;
        lVar3 = lVar3 << 1;
      } while ((long)local_20[0] < 0x800000);
      dVar13 = (double)lVar3;
    }
    else {
      dVar13 = 1.0;
      lVar3 = 1;
    }
    lVar8 = 3;
    puVar10 = local_20;
    do {
      lVar5 = *(long *)(param_1 + lVar8 * 2);
      lVar8 = lVar8 + 1;
      puVar10[1] = lVar3 * lVar5 & 0xffffff;
      *puVar10 = *puVar10 + (lVar3 * lVar5 >> 0x18);
      puVar10 = puVar10 + 1;
    } while (lVar8 != 6);
    if ((local_20[2] & 0x7ffff) == 0x40000) {
      if ((local_20[3] == 0) && (*(long *)(param_1 + 0xc) == 0)) {
        lVar3 = 5;
        plVar2 = (long *)(param_1 + 0xe);
        do {
          lVar3 = lVar3 + 1;
          if (lVar3 == (long)param_3 + 1) goto LAB_00150010;
          lVar8 = *plVar2;
          plVar2 = plVar2 + 1;
        } while (lVar8 == 0);
      }
      local_20[2] = local_20[2] + 1;
    }
LAB_00150010:
    lVar3 = (long)iVar1;
    dVar13 = (double)lVar4 *
             (((double)(long)local_20[0] +
              ((double)(long)local_20[1] + (double)(long)local_20[2] * 5.9604644775390625e-08) *
              5.9604644775390625e-08) / dVar13);
    if (lVar3 < 2) {
      if (lVar3 < 1) {
        lVar4 = 1;
        do {
          lVar4 = lVar4 + -1;
          dVar13 = dVar13 * 5.9604644775390625e-08;
        } while (lVar3 != lVar4);
        *param_2 = dVar13;
        return;
      }
    }
    else {
      lVar4 = 1;
      do {
        lVar4 = lVar4 + 1;
        dVar13 = dVar13 * 16777216.0;
      } while (lVar3 != lVar4);
    }
    *param_2 = dVar13;
    return;
  }
  if (iVar1 == -0x2a) {
    local_20[0] = *(ulong *)(param_1 + 4);
    if (0x3ff < (long)local_20[0]) goto LAB_0014ff08;
    if (param_3 == 1) {
      lVar3 = local_20[0] + 0x400;
      local_20[0] = 0;
    }
    else {
      if (param_3 != 2) {
LAB_001500d8:
        lVar3 = local_20[0] + 0x400;
        lVar8 = 3;
        dVar11 = (double)lVar3;
        dVar13 = (double)(long)*(ulong *)(param_1 + 6);
        uVar6 = *(ulong *)(param_1 + 8);
        uVar9 = *(ulong *)(param_1 + 6);
LAB_001500ec:
        local_20[0] = uVar6 & 0xffffffffffffffe0;
        if (local_20[0] == uVar6) {
          lVar8 = lVar8 + 1;
          uVar7 = local_20[0];
          if (lVar8 <= param_3) {
            do {
              if (*(long *)(param_1 + lVar8 * 2 + 2) != 0) goto LAB_001502e4;
              lVar8 = lVar8 + 1;
            } while (lVar8 <= param_3);
            goto LAB_00150314;
          }
          goto LAB_0015022c;
        }
        goto LAB_001500f8;
      }
LAB_00150258:
      lVar3 = local_20[0] + 0x400;
      local_20[0] = *(ulong *)(param_1 + 6);
    }
LAB_00150248:
    dVar11 = (double)lVar3;
    dVar13 = (double)(long)local_20[0];
    dVar12 = 0.0;
  }
  else {
    if (iVar1 < -0x2c) {
LAB_0014ff98:
      *param_2 = 0.0;
      return;
    }
    local_20[0] = *(ulong *)(param_1 + 4);
    if (iVar1 == -0x2c) {
      if ((long)local_20[0] < 0x20) goto LAB_0014ff98;
      if (param_3 != 1) {
        if (param_3 != 2) goto LAB_0015017c;
LAB_00150264:
        if ((local_20[0] & 0x1f) != 0) {
          dVar13 = 0.0;
          dVar11 = 1024.0;
          dVar12 = (double)(long)local_20[0] * 5.9604644775390625e-08;
          goto LAB_00150108;
        }
        if (*(long *)(param_1 + 6) != 0) {
          lVar3 = 0x400;
          uVar9 = 0;
LAB_001502e4:
          dVar11 = (double)lVar3;
          dVar13 = (double)(long)uVar9;
          dVar12 = (double)(long)(local_20[0] + 1) * 5.9604644775390625e-08;
          goto LAB_00150108;
        }
        lVar3 = 0x400;
        uVar9 = 0;
LAB_00150314:
        dVar11 = (double)lVar3;
        dVar13 = (double)(long)uVar9;
        dVar12 = (double)(long)local_20[0] * 5.9604644775390625e-08;
        goto LAB_00150108;
      }
      dVar13 = 0.0;
    }
    else {
      if (param_3 == 1) {
        lVar3 = 0x400;
        goto LAB_00150248;
      }
      if (param_3 != 2) {
        if (iVar1 == -0x2a) goto LAB_001500d8;
        if (iVar1 == -0x2b) {
          dVar13 = (double)(long)local_20[0];
          lVar3 = 0x400;
          dVar11 = 1024.0;
          lVar8 = 2;
          uVar6 = *(ulong *)(param_1 + 6);
          uVar9 = local_20[0];
          goto LAB_001500ec;
        }
LAB_0015017c:
        dVar13 = 0.0;
        dVar11 = 1024.0;
        lVar3 = 0x400;
        lVar8 = 1;
        uVar6 = local_20[0];
        uVar9 = 0;
        goto LAB_001500ec;
      }
      if (iVar1 == -0x2a) goto LAB_00150258;
      if (iVar1 != -0x2b) goto LAB_00150264;
      dVar13 = (double)(long)local_20[0];
      local_20[0] = *(ulong *)(param_1 + 6);
    }
    uVar7 = local_20[0] & 0xffffffffffffffe0;
    dVar11 = 1024.0;
    uVar6 = local_20[0];
    if (uVar7 == local_20[0]) {
LAB_0015022c:
      dVar12 = (double)(long)uVar7 * 5.9604644775390625e-08;
      goto LAB_00150108;
    }
LAB_001500f8:
    dVar12 = (double)(long)uVar6 * 5.9604644775390625e-08;
  }
LAB_00150108:
  *param_2 = ((dVar11 + (dVar12 + dVar13) * 5.9604644775390625e-08) - 1024.0) * (double)lVar4 *
             2.17292368994844e-311;
  return;
}

