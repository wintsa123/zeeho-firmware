// 功能：功能未能确认；可见对 fmod、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_0022c050
// address: 0x22c050
// body: available
// range: 0x22c050-0x22c36b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022c050(long param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  QVariant aQStack_10 [16];
  
  bVar1 = *(byte *)(param_1 + 0xe8);
  bVar4 = bVar1 >> 2 & 1;
  if ((bVar1 >> 2 & 1) != 0) {
    *(byte *)(param_1 + 0xe8) = bVar1 & 0xfb;
    return;
  }
  if (*(int *)(param_1 + 0xa0) == 0) goto LAB_0022c0a0;
  uVar2 = param_2 - *(int *)(param_1 + 0x98);
  if (uVar2 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xa0) == 2) {
    if ((int)uVar2 < 0x10) {
      return;
    }
    param_2 = param_2 - (uVar2 & 0xf);
  }
  *(int *)(param_1 + 0x98) = param_2;
  dVar10 = *(double *)(param_1 + 0x80);
  if ((bVar1 >> 1 & 1) != 0) {
    dVar6 = fmod(*(double *)(param_1 + 0x78),*(double *)(param_1 + 0xe0));
    *(double *)(param_1 + 0x78) = dVar6;
    dVar10 = fmod(dVar10,*(double *)(param_1 + 0xe0));
  }
  if (*(int *)(param_1 + 0xa0) == 2) {
    for (iVar5 = 0; dVar6 = *(double *)(param_1 + 0x78), iVar5 < (int)uVar2 / 0x10;
        iVar5 = iVar5 + 1) {
      dVar7 = dVar10 - dVar6;
      bVar1 = *(byte *)(param_1 + 0xe8) >> 1;
      if ((bVar1 & 1) != 0) {
        dVar8 = *(double *)(param_1 + 0xe0);
        dVar9 = -dVar7;
        if (0.0 <= dVar7) {
          dVar9 = dVar7;
        }
        if (dVar8 * 0.5 < dVar9) {
          if (0.0 <= dVar7) {
            dVar7 = dVar7 - dVar8;
          }
          else {
            dVar7 = dVar7 + dVar8;
          }
        }
      }
      dVar9 = *(double *)(param_1 + 0x88);
      dVar7 = dVar7 * *(double *)(param_1 + 200);
      dVar8 = dVar9 * *(double *)(param_1 + 0xd0);
      if ((*(byte *)(param_1 + 0xe8) & 1) == 0) {
        dVar9 = (dVar7 + dVar9) - dVar8;
      }
      else {
        dVar9 = (dVar7 - dVar8) / *(double *)(param_1 + 0xc0) + dVar9;
      }
      *(double *)(param_1 + 0x88) = dVar9;
      dVar7 = *(double *)(param_1 + 0xb8);
      if ((0.0 < dVar7) &&
         ((dVar7 < *(double *)(param_1 + 0x88) ||
          (dVar7 = -dVar7, *(double *)(param_1 + 0x88) < dVar7)))) {
        *(double *)(param_1 + 0x88) = dVar7;
      }
      dVar6 = (*(double *)(param_1 + 0x88) * 16.0) / 1000.0 + dVar6;
      *(double *)(param_1 + 0x78) = dVar6;
      if ((bVar1 & 1) != 0) {
        dVar6 = fmod(dVar6,*(double *)(param_1 + 0xe0));
        *(double *)(param_1 + 0x78) = dVar6;
        if (dVar6 < 0.0) {
          *(double *)(param_1 + 0x78) = *(double *)(param_1 + 0xe0) + dVar6;
        }
      }
    }
    dVar7 = *(double *)(param_1 + 0x88);
    if (dVar7 < 0.0) {
      dVar7 = -dVar7;
    }
    if (dVar7 < *(double *)(param_1 + 0xd8)) {
      dVar6 = dVar10 - dVar6;
      if (dVar6 < 0.0) {
        dVar6 = -dVar6;
      }
      if (dVar6 < *(double *)(param_1 + 0xd8)) {
        *(undefined8 *)(param_1 + 0x88) = 0;
        *(double *)(param_1 + 0x78) = dVar10;
        goto LAB_0022c250;
      }
    }
  }
  else {
    dVar7 = *(double *)(param_1 + 0x78);
    bVar1 = *(byte *)(param_1 + 0xe8) >> 1;
    dVar10 = dVar10 - dVar7;
    dVar6 = (double)(int)uVar2 * *(double *)(param_1 + 0xb0);
    if ((bVar1 & 1) == 0) {
      if (dVar10 <= 0.0) goto LAB_0022c344;
      dVar6 = dVar6 + dVar7;
LAB_0022c304:
      *(double *)(param_1 + 0x78) = dVar6;
    }
    else {
      dVar8 = *(double *)(param_1 + 0xe0);
      dVar9 = -dVar10;
      if (0.0 <= dVar10) {
        dVar9 = dVar10;
      }
      if (dVar8 * 0.5 < dVar9) {
        if (0.0 <= dVar10) {
          dVar10 = dVar10 - dVar8;
        }
        else {
          dVar10 = dVar10 + dVar8;
        }
      }
      if (0.0 < dVar10) {
        *(double *)(param_1 + 0x78) = dVar6 + dVar7;
        dVar6 = fmod(dVar6 + dVar7,dVar8);
        goto LAB_0022c304;
      }
LAB_0022c344:
      dVar7 = dVar7 - dVar6;
      *(double *)(param_1 + 0x78) = dVar7;
      if (((bVar1 & 1) != 0) && (dVar7 < 0.0)) {
        dVar6 = fmod(dVar7,*(double *)(param_1 + 0xe0));
        dVar6 = *(double *)(param_1 + 0xe0) + dVar6;
        goto LAB_0022c304;
      }
    }
    if (*(int *)(param_1 + 0x94) <= *(int *)(param_1 + 0x98) - *(int *)(param_1 + 0x90)) {
      *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x80);
LAB_0022c250:
      bVar4 = 1;
    }
  }
  dVar10 = *(double *)(param_1 + 0x80);
  QVariant::QVariant(aQStack_10,*(double *)(param_1 + 0x78));
  QQmlPropertyPrivate::write(param_1 + 0xa8,aQStack_10,3);
  QVariant::~QVariant(aQStack_10);
  if (bVar4 == 0) {
    return;
  }
  if (dVar10 != *(double *)(param_1 + 0x80)) {
    return;
  }
  if (*(long *)(param_1 + 0xf0) != 0) {
    uVar3 = QElapsedTimer::elapsed();
    *(undefined4 *)(param_1 + 0x9c) = uVar3;
  }
LAB_0022c0a0:
  QAbstractAnimationJob::stop();
  return;
}

