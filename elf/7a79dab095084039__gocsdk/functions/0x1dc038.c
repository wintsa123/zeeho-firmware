// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x4370 处的操作。
// rea decompile_all
// name: FUN_001dc038
// address: 0x1dc038
// body: available
// range: 0x1dc038-0x1dc73b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dc038(long param_1,long param_2,short param_3,long param_4,short param_5,
                 undefined8 param_6)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar10;
  uint uVar9;
  short sVar11;
  uint uVar12;
  short sVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  
  if (param_5 != 0) {
    for (iVar16 = 0; iVar16 < 0x41; iVar16 = iVar16 + 1) {
      lVar17 = (long)iVar16;
      uVar5 = *(uint *)(*(long *)(param_1 + 0x3e90) + (long)iVar16 * 4);
      if (uVar5 == 0) {
        iVar4 = 0;
      }
      else {
        if ((uVar5 & 0xffff0000) == 0) {
          iVar4 = 0x10;
        }
        else {
          iVar4 = 0;
        }
        if ((uVar5 << iVar4 & 0xff000000) == 0) {
          iVar4 = (int)(short)((short)iVar4 + 8);
        }
        if ((uVar5 << iVar4 & 0xf0000000) == 0) {
          iVar4 = (int)(short)((short)iVar4 + 4);
        }
        if ((uVar5 << iVar4 & 0xc0000000) == 0) {
          iVar4 = (int)(short)((short)iVar4 + 2);
        }
        if (-1 < (int)(uVar5 << iVar4)) {
          iVar4 = (int)(short)((short)iVar4 + 1);
        }
      }
      uVar1 = *(ushort *)(param_2 + lVar17 * 2);
      uVar9 = (uint)uVar1;
      uVar10 = (uint)uVar1;
      if (uVar1 == 0) {
        uVar15 = 0;
      }
      else {
        uVar15 = 0x10;
        if ((uVar1 & 0xff00) == 0) {
          uVar15 = 0x18;
        }
        if ((uVar10 << (ulong)uVar15 & 0xf0000000) == 0) {
          uVar15 = (uint)(short)((short)uVar15 + 4);
        }
        if ((uVar10 << (ulong)uVar15 & 0xc0000000) == 0) {
          uVar15 = (uint)(short)((short)uVar15 + 2);
        }
        if (-1 < (int)(uVar9 << (ulong)uVar15)) {
          uVar15 = (uint)(short)((short)uVar15 + 1);
        }
      }
      sVar3 = (short)uVar15;
      if (iVar4 + uVar15 < 0x20) {
        sVar13 = (-sVar3 - (short)iVar4) + 0x20;
        uVar5 = (int)uVar5 >> ((int)sVar13 & 0x1fU);
      }
      else {
        sVar13 = 0;
      }
      uVar5 = uVar5 * uVar9;
      if (uVar5 == 0) {
        iVar4 = 0;
      }
      else {
        if ((uVar5 & 0xffff0000) == 0) {
          iVar4 = 0x10;
        }
        else {
          iVar4 = 0;
        }
        if ((uVar5 << iVar4 & 0xff000000) == 0) {
          iVar4 = (int)(short)((short)iVar4 + 8);
        }
        if ((uVar5 << iVar4 & 0xf0000000) == 0) {
          iVar4 = (int)(short)((short)iVar4 + 4);
        }
        if ((uVar5 << iVar4 & 0xc0000000) == 0) {
          iVar4 = (int)(short)((short)iVar4 + 2);
        }
        if (-1 < (int)(uVar5 << iVar4)) {
          iVar4 = (int)(short)((short)iVar4 + 1);
        }
      }
      uVar1 = *(ushort *)(param_4 + lVar17 * 2);
      if (uVar1 == 0) {
        sVar11 = 0x20;
      }
      else if (uVar1 == 0) {
        sVar11 = 0;
      }
      else {
        uVar12 = 0x10;
        uVar6 = (uint)uVar1;
        if ((uVar1 & 0xff00) == 0) {
          uVar12 = 0x18;
        }
        if ((uVar6 << (ulong)uVar12 & 0xf0000000) == 0) {
          uVar12 = (uint)(short)((short)uVar12 + 4);
        }
        if ((uVar6 << (ulong)uVar12 & 0xc0000000) == 0) {
          uVar12 = (uint)(short)((short)uVar12 + 2);
        }
        if (-1 < (int)(uVar6 << (ulong)uVar12)) {
          uVar12 = (uint)(short)((short)uVar12 + 1);
        }
        sVar11 = (short)uVar12;
      }
      uVar12 = (uint)(short)(sVar13 + ((*(short *)(param_1 + 0x36bc) + sVar11) - param_3) + -0x1e);
      if ((int)(uVar12 + 1) < iVar4) {
        sVar11 = sVar11 + -2;
      }
      else {
        sVar11 = (short)iVar4 + -2;
        uVar12 = (uint)sVar11;
        sVar11 = sVar11 + ((param_3 - *(short *)(param_1 + 0x36bc)) - sVar13) + 0x1c;
      }
      uVar6 = (uint)sVar11;
      if ((int)uVar12 < 0) {
        uVar5 = uVar5 >> (ulong)(-uVar12 & 0x1f);
      }
      else {
        uVar5 = uVar5 << (ulong)(uVar12 & 0x1f);
      }
      if ((int)uVar6 < 0) {
        uVar6 = (uint)(uVar1 >> (ulong)(-uVar6 & 0x1f));
      }
      else {
        uVar6 = (uint)uVar1 << (ulong)(uVar6 & 0x1f);
      }
      uVar6 = uVar6 - uVar5;
      if (uVar6 == 0) {
        uVar8 = 0;
      }
      else {
        if ((int)uVar6 < 0) {
          uVar5 = ~uVar6;
        }
        else {
          uVar5 = uVar6;
        }
        if ((uVar5 & 0xffff8000) == 0) {
          uVar8 = 0x10;
        }
        else {
          uVar8 = 0;
        }
        if ((uVar5 << uVar8 & 0xff800000) == 0) {
          uVar8 = (ulong)(uint)(int)(short)((short)uVar8 + 8);
        }
        if ((uVar5 << uVar8 & 0xf8000000) == 0) {
          uVar8 = (ulong)(uint)(int)(short)((short)uVar8 + 4);
        }
        if ((uVar5 << uVar8 & 0xe0000000) == 0) {
          uVar8 = (ulong)(uint)(int)(short)((short)uVar8 + 2);
        }
        if ((uVar5 << uVar8 & 0xc0000000) == 0) {
          uVar8 = (ulong)(uint)(int)(short)((short)uVar8 + 1);
        }
      }
      if ((uVar6 != 0) &&
         (uVar5 = 0x10 << (ulong)((int)param_3 & 0x1f), uVar10 != uVar5 && (int)uVar5 <= (int)uVar9)
         ) {
        if (uVar15 + (int)uVar8 < 0x20) {
          sVar11 = 0x20 - ((short)uVar8 + sVar3);
          if ((int)uVar6 < 1) {
            iVar4 = -(((int)-uVar6 >> ((int)sVar11 & 0x1fU)) * uVar10);
          }
          else {
            iVar4 = uVar10 * ((int)uVar6 >> ((int)sVar11 & 0x1fU));
          }
        }
        else if ((int)uVar6 < 1) {
          iVar4 = uVar6 * uVar10;
          sVar11 = 0;
        }
        else {
          iVar4 = uVar9 * uVar6;
          sVar11 = 0;
        }
        uVar5 = FUN_001f5958(iVar4,iVar16 + 1);
        uVar10 = (uint)(short)((((sVar13 + sVar11) - (short)uVar12) - param_5) + (0x1e - sVar3) * -2
                              );
        if (uVar5 == 0) {
          iVar4 = 0;
        }
        else {
          uVar9 = uVar5;
          if ((int)uVar5 < 0) {
            uVar9 = ~uVar5;
          }
          if ((uVar9 & 0xffff8000) == 0) {
            iVar4 = 0x10;
          }
          else {
            iVar4 = 0;
          }
          if ((uVar9 << iVar4 & 0xff800000) == 0) {
            iVar4 = (int)(short)((short)iVar4 + 8);
          }
          if ((uVar9 << iVar4 & 0xf8000000) == 0) {
            iVar4 = (int)(short)((short)iVar4 + 4);
          }
          if ((uVar9 << iVar4 & 0xe0000000) == 0) {
            iVar4 = (int)(short)((short)iVar4 + 2);
          }
          if ((uVar9 << iVar4 & 0xc0000000) == 0) {
            iVar4 = (int)(short)((short)iVar4 + 1);
          }
        }
        if (iVar4 < (int)uVar10) {
          uVar5 = 0x7fffffff;
        }
        else if ((int)uVar10 < 0) {
          uVar5 = (int)uVar5 >> (-uVar10 & 0x1f);
        }
        else {
          uVar5 = uVar5 << (ulong)(uVar10 & 0x1f);
        }
        iVar4 = *(int *)(*(long *)(param_1 + 0x3e90) + lVar17 * 4);
        uVar10 = uVar5 + iVar4;
        if (iVar4 < 0) {
          if ((int)(uVar5 & (uVar10 ^ 0xffffffff)) < 0) {
            uVar10 = 0x80000000;
          }
        }
        else if (((uint)(0 < (int)uVar5) & uVar10 >> 0x1f) != 0) {
          uVar10 = 0x7fffffff;
        }
        *(uint *)(*(long *)(param_1 + 0x3e90) + lVar17 * 4) = uVar10;
        if (*(int *)(*(long *)(param_1 + 0x3e90) + lVar17 * 4) < 0) {
          *(undefined4 *)(*(long *)(param_1 + 0x3e90) + lVar17 * 4) = 0;
        }
        *(short *)(*(long *)(param_1 + 0x3e88) + lVar17 * 2) =
             (short)((uint)*(undefined4 *)(*(long *)(param_1 + 0x3e90) + lVar17 * 4) >> 0x10);
      }
    }
  }
  if (((uint)(*(short *)(param_1 + 0x436e) == 0) & *(uint *)(param_1 + 0x4368)) == 0) {
    if (*(short *)(param_1 + 0x3740) < *(short *)(param_1 + 0x4364)) {
      *(undefined2 *)(param_1 + 0x4370) = 0;
    }
    else {
      *(short *)(param_1 + 0x4370) = *(short *)(param_1 + 0x4370) + 1;
    }
    if (0x1d < *(short *)(param_1 + 0x4370)) {
      iVar14 = 0;
      iVar4 = 0;
      for (iVar16 = 0; iVar16 < 0x14; iVar16 = iVar16 + 1) {
        lVar17 = (long)iVar16 + 0x1000;
        iVar7 = (int)*(short *)(param_1 + ((long)iVar16 + 0x1b60) * 2);
        uVar5 = *(short *)(param_1 + lVar17 * 2 + 0x17c2) - iVar7;
        uVar10 = (int)uVar5 >> 0x1f;
        iVar4 = iVar4 + ((uVar5 ^ uVar10) - uVar10);
        uVar5 = *(short *)(param_1 + lVar17 * 2 + 0x1742) - iVar7;
        uVar10 = (int)uVar5 >> 0x1f;
        iVar14 = iVar14 + ((uVar5 ^ uVar10) - uVar10);
      }
      if (iVar4 * 0x20 < iVar14 * 0x1d &&
          *(int *)(param_1 + 0x4354) * 0x20 < *(int *)(param_1 + 0x4350) * 0x1d) {
        (*WebRtcAecm_ResetAdaptiveChannel)(param_1);
      }
      else if ((iVar14 * 0x20 < iVar4 * 0x1d && iVar14 < *(int *)(param_1 + 0x4358)) &&
               *(int *)(param_1 + 0x4350) < *(int *)(param_1 + 0x4358)) {
        (*WebRtcAecm_StoreAdaptiveChannel)(param_1,param_2,param_6);
        iVar16 = *(int *)(param_1 + 0x4358);
        if (iVar16 == 0x7fffffff) {
          *(int *)(param_1 + 0x4358) = *(int *)(param_1 + 0x4350) + iVar14;
        }
        else {
          iVar2 = iVar16 * 5;
          iVar7 = iVar2 + 7;
          if (-1 < iVar2) {
            iVar7 = iVar2;
          }
          *(int *)(param_1 + 0x4358) = iVar16 + ((iVar14 - (iVar7 >> 3)) * 0xcd >> 8);
        }
      }
      *(undefined2 *)(param_1 + 0x4370) = 0;
      *(int *)(param_1 + 0x4354) = iVar4;
      *(int *)(param_1 + 0x4350) = iVar14;
    }
  }
  else {
    (*WebRtcAecm_StoreAdaptiveChannel)(param_1,param_2,param_6);
  }
  return;
}

