// 功能：功能未能确认；可见对 FT_Select_Size 的调用。
// rea decompile_all
// name: FUN_00137638
// address: 0x137638
// body: available
// range: 0x137638-0x137877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00137638(long *param_1,long param_2,int *param_3,int *param_4,undefined1 *param_5,
                 int *param_6)

{
  uint uVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  double dVar15;
  
  dVar15 = *(double *)(param_2 + 0x20) * 64.0;
  if (dVar15 < 0.0) {
    iVar12 = (int)((dVar15 - (double)(int)(dVar15 - 1.0)) + 0.5) + (int)(dVar15 - 1.0);
  }
  else {
    iVar12 = (int)(dVar15 + 0.5);
  }
  uVar2 = *(ushort *)(param_2 + 0x2c);
  *param_4 = iVar12;
  *param_3 = (int)((uVar2 >> 2 & 0xfff) * iVar12) / 100;
  *param_6 = 0x40;
  lVar13 = *param_1;
  *param_5 = 0;
  if ((*(ulong *)(lVar13 + 0x10) & 1) != 0) {
    if (*param_3 < 0x1001) {
      bVar7 = 0x1000 < *param_4;
    }
    else {
      bVar7 = true;
    }
    *param_5 = bVar7;
    return;
  }
  cVar6 = FUN_001375d4();
  if (cVar6 == '\0') {
    lVar10 = 0x20;
    uVar14 = 0;
    for (uVar8 = 1; (int)uVar8 < *(int *)(lVar13 + 0x38); uVar8 = uVar8 + 1) {
      lVar9 = *(long *)(lVar13 + 0x40) + lVar10;
      lVar11 = *(long *)(lVar13 + 0x40) + (-(uVar14 >> 0x1f) & 0xffffffe000000000 | uVar14 << 5);
      lVar3 = (long)*param_4 - *(long *)(lVar9 + 0x18);
      lVar5 = -lVar3;
      if (-1 < lVar3) {
        lVar5 = lVar3;
      }
      lVar4 = (long)*param_4 - *(long *)(lVar11 + 0x18);
      lVar3 = -lVar4;
      if (-1 < lVar4) {
        lVar3 = lVar4;
      }
      if (lVar5 < lVar3) {
        uVar14 = (ulong)uVar8;
      }
      else if (lVar5 == lVar3) {
        lVar5 = (long)*param_3 - *(long *)(lVar11 + 0x10);
        lVar11 = -lVar5;
        if (-1 < lVar5) {
          lVar11 = lVar5;
        }
        lVar5 = (long)*param_3 - *(long *)(lVar9 + 0x10);
        lVar9 = -lVar5;
        if (-1 < lVar5) {
          lVar9 = lVar5;
        }
        uVar1 = (uint)uVar14;
        if (lVar9 < lVar11) {
          uVar1 = uVar8;
        }
        uVar14 = (ulong)uVar1;
      }
      lVar10 = lVar10 + 0x20;
    }
  }
  else {
    lVar10 = 0x20;
    uVar14 = 0;
    for (uVar8 = 1; (int)uVar8 < *(int *)(lVar13 + 0x38); uVar8 = uVar8 + 1) {
      lVar11 = *(long *)(*(long *)(lVar13 + 0x40) + lVar10 + 0x18);
      lVar9 = *(long *)(*(long *)(lVar13 + 0x40) +
                        (-(uVar14 >> 0x1f) & 0xffffffe000000000 | uVar14 << 5) + 0x18);
      if (lVar11 < *param_4) {
        uVar1 = (uint)uVar14;
        if (lVar9 < lVar11) {
          uVar1 = uVar8;
        }
        uVar14 = (ulong)uVar1;
      }
      else if (lVar9 < *param_4) {
        uVar14 = (ulong)uVar8;
      }
      else {
        uVar1 = (uint)uVar14;
        if (lVar11 < lVar9) {
          uVar1 = uVar8;
        }
        uVar14 = (ulong)uVar1;
      }
      lVar10 = lVar10 + 0x20;
    }
  }
  iVar12 = FT_Select_Size(lVar13,uVar14);
  if (iVar12 == 0) {
    cVar6 = FUN_001375d4(param_1);
    uVar14 = -(uVar14 >> 0x1f) & 0xffffffe000000000 | uVar14 << 5;
    lVar13 = *(long *)(*param_1 + 0x40) + uVar14;
    if (cVar6 != '\0') {
      *param_6 = (int)((*(double *)(param_2 + 0x20) /
                       (double)(int)*(short *)(*(long *)(*param_1 + 0x40) + uVar14)) * 64.0);
    }
    *param_3 = (int)*(undefined8 *)(lVar13 + 0x10);
    *param_4 = (int)*(undefined8 *)(lVar13 + 0x18);
  }
  else {
    *param_4 = 0;
    *param_3 = 0;
  }
  return;
}

