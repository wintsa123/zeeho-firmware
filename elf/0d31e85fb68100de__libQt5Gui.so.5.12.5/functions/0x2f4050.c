// 功能：功能未能确认；可见对 invalidate 的调用。
// rea decompile_all
// name: QColor::toRgb
// address: 0x2f4050
// body: available
// range: 0x2f4050-0x2f449f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QColor::toRgb() const */

void QColor::toRgb(void)

{
  long lVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint *in_x0;
  uint *in_x8;
  long lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined4 local_28;
  undefined2 local_24;
  ushort auStack_22 [5];
  double local_18 [3];
  
  if (*in_x0 < 2) {
    *in_x8 = *in_x0;
    *(undefined8 *)(in_x8 + 1) = *(undefined8 *)(in_x0 + 1);
    auStack_22[3] = (ushort)in_x0[3];
    goto LAB_002f411c;
  }
  invalidate((QColor *)&local_28);
  local_28 = 1;
  local_24 = (undefined2)in_x0[1];
  auStack_22[3] = 0;
  uVar4 = *in_x0;
  if (uVar4 == 3) {
    uVar4 = in_x0[2];
    uVar3 = *(ushort *)((long)in_x0 + 10);
    dVar9 = (double)(ushort)in_x0[3] / 65535.0;
    dVar6 = 1.0 - dVar9;
    auStack_22[0] =
         FUN_001fa1e0((1.0 - (dVar9 + ((double)*(ushort *)((long)in_x0 + 6) / 65535.0) * dVar6)) *
                      65535.0);
    auStack_22[1] =
         FUN_001fa1e0((1.0 - (dVar9 + ((double)(ushort)uVar4 / 65535.0) * dVar6)) * 65535.0);
    dVar9 = (1.0 - (dVar9 + ((double)uVar3 / 65535.0) * dVar6)) * 65535.0;
LAB_002f41d8:
    auStack_22[2] = FUN_001fa1e0(dVar9);
LAB_002f43f8:
  }
  else if (uVar4 == 4) {
    uVar3 = *(ushort *)((long)in_x0 + 10);
    if (((ushort)in_x0[2] == 0) || (uVar2 = *(ushort *)((long)in_x0 + 6), uVar2 == 0xffff)) {
      auStack_22[0] = uVar3;
      auStack_22[1] = uVar3;
      auStack_22[2] = uVar3;
    }
    else {
      if (uVar3 != 0) {
        if (uVar2 == 36000) {
          local_18[1] = 0.0;
        }
        else {
          local_18[1] = (double)uVar2 / 36000.0;
        }
        dVar9 = (double)uVar3 / 65535.0;
        dVar6 = (double)(ushort)in_x0[2] / 65535.0;
        if (0.5 <= dVar9) {
          dVar6 = (dVar6 + dVar9) - dVar9 * dVar6;
        }
        else {
          dVar6 = (dVar6 + 1.0) * dVar9;
        }
        dVar9 = dVar9 * 2.0 - dVar6;
        local_18[0] = local_18[1] + 0.3333333333333333;
        local_18[2] = local_18[1] - 0.3333333333333333;
        lVar5 = 0;
        do {
          dVar8 = local_18[lVar5];
          if (0.0 <= dVar8) {
            if (1.0 < dVar8) {
              dVar8 = dVar8 - 1.0;
              goto LAB_002f4358;
            }
          }
          else {
            dVar8 = dVar8 + 1.0;
LAB_002f4358:
            local_18[lVar5] = dVar8;
          }
          dVar8 = local_18[lVar5];
          if (1.0 <= dVar8 * 6.0) {
            if (1.0 <= dVar8 + dVar8) {
              if (dVar8 * 3.0 < 2.0) {
                dVar8 = (dVar6 - dVar9) * (0.6666666666666666 - dVar8) * 6.0;
                goto LAB_002f4378;
              }
              dVar8 = dVar9 * 65535.0;
            }
            else {
              dVar8 = dVar6 * 65535.0;
            }
          }
          else {
            dVar8 = dVar8 * 6.0 * (dVar6 - dVar9);
LAB_002f4378:
            dVar8 = (dVar9 + dVar8) * 65535.0;
          }
          uVar3 = FUN_001fa1e0(dVar8);
          lVar1 = lVar5 + 1;
          auStack_22[lVar5] = uVar3;
          lVar5 = lVar1;
        } while (lVar1 != 3);
        if (auStack_22[0] == 1) {
          auStack_22[0] = 0;
        }
        if (auStack_22[1] == 1) {
          auStack_22[1] = 0;
        }
        if (auStack_22[2] == 1) {
          auStack_22[2] = 0;
        }
        goto LAB_002f43f8;
      }
      auStack_22[0] = 0;
      auStack_22[1] = 0;
      auStack_22[2] = 0;
    }
  }
  else if (uVar4 == 2) {
    uVar3 = *(ushort *)((long)in_x0 + 10);
    if (((ushort)in_x0[2] == 0) || (uVar2 = *(ushort *)((long)in_x0 + 6), uVar2 == 0xffff)) {
      auStack_22[0] = uVar3;
      auStack_22[1] = uVar3;
      auStack_22[2] = uVar3;
    }
    else {
      if (uVar2 == 36000) {
        dVar6 = 0.0;
      }
      else {
        dVar6 = (double)uVar2 / 6000.0;
      }
      uVar4 = (uint)dVar6;
      dVar7 = (double)(ushort)in_x0[2] / 65535.0;
      dVar8 = (double)uVar3 / 65535.0;
      dVar9 = (1.0 - dVar7) * dVar8;
      if ((uVar4 & 1) == 0) {
        dVar6 = (1.0 - dVar7 * (1.0 - (dVar6 - (double)(int)uVar4))) * dVar8;
        if (uVar4 == 2) {
          auStack_22[0] = FUN_001fa1e0(dVar9 * 65535.0);
LAB_002f4218:
          auStack_22[1] = FUN_001fa1e0(dVar8 * 65535.0);
          dVar9 = dVar6 * 65535.0;
          goto LAB_002f41d8;
        }
        if (uVar4 == 4) {
          auStack_22[0] = FUN_001fa1e0(dVar6 * 65535.0);
          goto LAB_002f41f8;
        }
        if (uVar4 == 0) {
          auStack_22[0] = FUN_001fa1e0(dVar8 * 65535.0);
          goto LAB_002f41cc;
        }
      }
      else {
        dVar6 = (1.0 - (dVar6 - (double)(int)uVar4) * dVar7) * dVar8;
        if (uVar4 == 3) {
          auStack_22[0] = FUN_001fa1e0(dVar9 * 65535.0);
          dVar9 = dVar6;
LAB_002f41f8:
          auStack_22[1] = FUN_001fa1e0(dVar9 * 65535.0);
          dVar9 = dVar8 * 65535.0;
          goto LAB_002f41d8;
        }
        if (uVar4 == 5) {
          auStack_22[0] = FUN_001fa1e0(dVar8 * 65535.0);
          dVar8 = dVar9;
          goto LAB_002f4218;
        }
        if (uVar4 == 1) {
          auStack_22[0] = FUN_001fa1e0(dVar6 * 65535.0);
          dVar6 = dVar8;
LAB_002f41cc:
          auStack_22[1] = FUN_001fa1e0(dVar6 * 65535.0);
          dVar9 = dVar9 * 65535.0;
          goto LAB_002f41d8;
        }
      }
    }
  }
  *in_x8 = 1;
  *(ulong *)(in_x8 + 1) =
       CONCAT26(auStack_22[2],CONCAT24(auStack_22[1],CONCAT22(auStack_22[0],local_24)));
LAB_002f411c:
  *(ushort *)(in_x8 + 3) = auStack_22[3];
  return;
}

