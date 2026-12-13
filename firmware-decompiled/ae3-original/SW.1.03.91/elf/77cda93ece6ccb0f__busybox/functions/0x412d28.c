// 功能：功能未能确认；检查 uVar7 与掩码 0x1f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00412d28
// address: 0x412d28
// body: available
// range: 0x412d28-0x412e8b inclusive
// range: 0x412e90-0x413127 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00412d28(undefined1 param_1 [16],double param_2,int *param_3,double *param_4,int param_5)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  double dVar9;
  double dVar10;
  long lStack_28;
  long local_20 [4];
  
  iVar2 = *param_3;
  if (iVar2 < -0x29) {
    if (iVar2 == -0x2a) {
      uVar7 = *(ulong *)(param_3 + 4);
      if (0x3ff < (long)uVar7) goto LAB_00412d38;
      if (param_5 == 1) {
        dVar10 = 0.0;
        dVar9 = (double)(long)(uVar7 + 0x400);
      }
      else {
LAB_00412ee8:
        if (param_5 == 2) {
          if (iVar2 == -0x2a) {
            dVar9 = (double)(long)(uVar7 + 0x400);
            dVar10 = ((double)*(long *)(param_3 + 6) + 0.0) * 5.9604644775390625e-08;
          }
          else {
            if (iVar2 == -0x2b) {
              dVar10 = (double)(long)uVar7;
              uVar7 = *(ulong *)(param_3 + 6);
              goto LAB_004130d4;
            }
LAB_00413078:
            if ((uVar7 & 0x1f) == 0) {
              dVar9 = 1024.0;
              lVar4 = 2;
              dVar10 = 0.0;
              lVar3 = 2;
              goto LAB_00412fe4;
            }
            dVar9 = 1024.0;
            dVar10 = ((double)(long)uVar7 * 5.9604644775390625e-08 + 0.0) * 5.9604644775390625e-08;
          }
        }
        else {
          if (iVar2 == -0x2a) {
            uVar5 = *(ulong *)(param_3 + 8);
            lVar4 = 3;
            dVar9 = (double)(long)(uVar7 + 0x400);
            dVar10 = (double)*(long *)(param_3 + 6);
          }
          else {
            uVar5 = uVar7;
            if (iVar2 != -0x2b) goto LAB_00412f00;
            dVar9 = 1024.0;
            dVar10 = (double)(long)uVar7;
            lVar4 = 2;
            uVar5 = *(ulong *)(param_3 + 6);
          }
LAB_00412f14:
          lVar3 = (long)param_5;
          uVar7 = uVar5;
          if (((uVar5 & 0x1f) != 0) || (lVar4 = lVar4 + 1, lVar3 < lVar4)) goto LAB_00412f1c;
LAB_00412fe4:
          if (*(long *)(param_3 + lVar4 * 2 + 2) == 0) {
            plVar8 = (long *)(param_3 + (lVar4 + 2) * 2);
            do {
              lVar4 = lVar4 + 1;
              if (lVar3 < lVar4) goto LAB_00412f1c;
              lVar6 = *plVar8;
              plVar8 = plVar8 + 1;
            } while (lVar6 == 0);
          }
          dVar10 = (dVar10 + (double)(long)(uVar7 + 1) * 5.9604644775390625e-08) *
                   5.9604644775390625e-08;
        }
      }
    }
    else {
      if (iVar2 < -0x2c) {
LAB_00412fd0:
        *param_4 = 0.0;
        return;
      }
      if (iVar2 == -0x2c) {
        uVar7 = *(ulong *)(param_3 + 4);
        if ((long)uVar7 < 0x20) goto LAB_00412fd0;
        if (param_5 != 1) {
          if (param_5 == 2) goto LAB_00413078;
          uVar5 = uVar7;
LAB_00412f00:
          dVar9 = 1024.0;
          dVar10 = 0.0;
          lVar4 = 1;
          goto LAB_00412f14;
        }
        dVar10 = 0.0;
LAB_004130d4:
        dVar9 = 1024.0;
LAB_00412f1c:
        dVar10 = (dVar10 + (double)(long)uVar7 * 5.9604644775390625e-08) * 5.9604644775390625e-08;
      }
      else {
        uVar7 = *(ulong *)(param_3 + 4);
        if (param_5 != 1) goto LAB_00412ee8;
        dVar9 = 1024.0;
        dVar10 = ((double)(long)uVar7 + 0.0) * 5.9604644775390625e-08;
      }
    }
    param_2 = (double)*(long *)(param_3 + 2) * ((dVar9 + dVar10) - 1024.0) * 2.17292368994844e-311;
  }
  else {
LAB_00412d38:
    if (param_5 < 5) {
      if (param_5 == 1) {
        param_2 = (double)*(long *)(param_3 + 4);
      }
      else if (param_5 == 2) {
        param_2 = (double)*(long *)(param_3 + 4) +
                  (double)*(long *)(param_3 + 6) * 5.9604644775390625e-08;
      }
      else if (param_5 == 3) {
        param_2 = (double)*(long *)(param_3 + 4) +
                  ((double)*(long *)(param_3 + 6) +
                  (double)*(long *)(param_3 + 8) * 5.9604644775390625e-08) * 5.9604644775390625e-08;
      }
      else if (param_5 == 4) {
        param_2 = (double)*(long *)(param_3 + 4) +
                  (double)*(long *)(param_3 + 6) * 5.9604644775390625e-08 +
                  ((double)*(long *)(param_3 + 8) +
                  (double)*(long *)(param_3 + 10) * 5.9604644775390625e-08) * 3.552713678800501e-15;
      }
    }
    else {
      local_20[0] = *(long *)(param_3 + 4);
      if (local_20[0] < 0x800000) {
        lVar4 = 1;
        do {
          local_20[0] = local_20[0] * 2;
          lVar4 = lVar4 << 1;
        } while (local_20[0] < 0x800000);
        param_2 = (double)lVar4;
      }
      else {
        param_2 = 1.0;
        lVar4 = 1;
      }
      plVar8 = &lStack_28;
      lVar3 = 3;
      do {
        lVar6 = *(long *)(param_3 + lVar3 * 2);
        lVar3 = lVar3 + 1;
        plVar1 = plVar8 + 1;
        plVar8[2] = lVar4 * lVar6 & 0xffffff;
        plVar8 = plVar8 + 1;
        *plVar8 = *plVar1 + (lVar4 * lVar6 >> 0x18);
      } while (lVar3 != 6);
      if ((local_20[2] & 0x7ffffU) == 0x40000) {
        if ((local_20[3] == 0) && (*(long *)(param_3 + 0xc) == 0)) {
          lVar4 = 5;
          plVar8 = (long *)(param_3 + 0xe);
          do {
            lVar4 = lVar4 + 1;
            if (param_5 < lVar4) goto LAB_00412e00;
            lVar3 = *plVar8;
            plVar8 = plVar8 + 1;
          } while (lVar3 == 0);
        }
        local_20[2] = local_20[2] + 1;
      }
LAB_00412e00:
      param_2 = ((double)local_20[0] +
                ((double)local_20[1] + (double)local_20[2] * 5.9604644775390625e-08) *
                5.9604644775390625e-08) / param_2;
    }
    lVar4 = (long)iVar2;
    param_2 = (double)*(long *)(param_3 + 2) * param_2;
    if (lVar4 < 2) {
      if (lVar4 < 1) {
        lVar3 = 1;
        do {
          lVar3 = lVar3 + -1;
          param_2 = param_2 * 5.9604644775390625e-08;
        } while (lVar3 != lVar4);
      }
    }
    else {
      lVar3 = 1;
      do {
        lVar3 = lVar3 + 1;
        param_2 = param_2 * 16777216.0;
      } while (lVar3 != lVar4);
    }
  }
  *param_4 = param_2;
  return;
}

