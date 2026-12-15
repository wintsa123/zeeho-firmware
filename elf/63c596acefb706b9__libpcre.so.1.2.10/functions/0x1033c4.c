// 功能：功能未能确认；检查 uVar10 与掩码 0x533 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001033c4
// address: 0x1033c4
// body: available
// range: 0x1033c4-0x10389f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_001033c4(byte *param_1,uint param_2,long param_3,uint *param_4)

{
  byte *pbVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *puVar9;
  ulong uVar10;
  uint uVar11;
  
  puVar8 = (ushort *)(param_1 + 1);
  bVar3 = *param_1;
  uVar5 = (uint)bVar3;
  *param_4 = (uint)bVar3;
  if ((bVar3 - 0x21 & 0xff) < 0x41) {
    uVar7 = FUN_00103374(bVar3);
    uVar7 = uVar7 & 0xff;
    uVar11 = uVar5 - uVar7 & 0xff;
    puVar9 = (ushort *)(param_1 + 3);
    if (2 < (uVar11 - 6 & 0xff) && uVar11 != 0xc) {
      puVar9 = puVar8;
    }
    param_4[1] = (uint)(1 < (uVar11 - 2 & 0xff) && (uVar5 - uVar7 & 0xfd) != 8);
    if (uVar7 == 0x3b) {
      uVar5 = 0x1f;
LAB_001034ac:
      *param_4 = uVar5;
    }
    else {
      if (0x3b < uVar7) {
        if (uVar7 == 0x48) {
          uVar5 = 0x20;
        }
        else {
          if (uVar7 != 0x55) goto LAB_00103488;
          uVar5 = (uint)(byte)*puVar9;
          puVar9 = (ushort *)((long)puVar9 + 1);
        }
        goto LAB_001034ac;
      }
      if (uVar7 == 0x21) {
        uVar5 = 0x1d;
        goto LAB_001034ac;
      }
      if (uVar7 == 0x2e) {
        uVar5 = 0x1e;
        goto LAB_001034ac;
      }
    }
LAB_00103488:
    uVar5 = (uint)(byte)*param_4;
  }
  else {
    param_4[1] = 0;
    puVar9 = puVar8;
  }
  if (uVar5 < 0x1b) {
    if (0x10 < uVar5) {
      return puVar9;
    }
    if (uVar5 < 6) {
      return (ushort *)0x0;
    }
    if (uVar5 < 0xe) {
      return puVar9;
    }
    if (uVar5 < 0xf) {
      return (ushort *)0x0;
    }
    puVar8 = puVar9 + 1;
    if ((byte)*puVar9 == 9) {
      bVar3 = *(byte *)((long)puVar9 + 1);
      lVar6 = 0;
      while (lVar6 != 0x18) {
        lVar2 = lVar6 + 4;
        *(undefined4 *)((long)param_4 + lVar6 + 8) =
             *(undefined4 *)(&DAT_00133a54 + lVar6 + (ulong)bVar3 * 4);
        lVar6 = lVar2;
        if (*(int *)(&DAT_00133a54 + lVar2 + (ulong)bVar3 * 4 + -4) == -1) {
          uVar7 = 0x1f;
          if (uVar5 == 0x10) {
            uVar7 = 0x1d;
          }
          *param_4 = uVar7;
          return puVar8;
        }
      }
      param_4[2] = (uint)(byte)puVar9[1];
      uVar5 = (uint)*(byte *)((long)puVar9 + 3);
    }
    else {
      param_4[2] = (uint)(byte)*puVar9;
      uVar5 = (uint)*(byte *)((long)puVar9 + 1);
    }
    goto LAB_0010359c;
  }
  if (uVar5 == 0x1f) {
LAB_0010357c:
    bVar3 = (byte)*puVar9;
    uVar7 = (uint)bVar3;
    if ((param_2 & 0xbf < bVar3) == 0) {
      puVar8 = (ushort *)((long)puVar9 + 1);
    }
    else if ((bVar3 >> 5 & 1) == 0) {
      puVar8 = puVar9 + 1;
      uVar7 = *(byte *)((long)puVar9 + 1) & 0x3f | (uVar7 & 0x1f) << 6;
    }
    else {
      uVar5 = (uint)*(byte *)((long)puVar9 + 1);
      uVar11 = (uint)(byte)puVar9[1];
      if ((bVar3 >> 4 & 1) == 0) {
        uVar7 = (uVar5 & 0x3f) << 6 | (uVar7 & 0xf) << 0xc | uVar11 & 0x3f;
        puVar8 = (ushort *)((long)puVar9 + 3);
      }
      else {
        bVar4 = *(byte *)((long)puVar9 + 3);
        if ((bVar3 >> 3 & 1) == 0) {
          puVar8 = puVar9 + 2;
          uVar7 = (uVar5 & 0x3f) << 0xc | (uVar11 & 0x3f) << 6 | (uVar7 & 7) << 0x12 | bVar4 & 0x3f;
        }
        else if ((bVar3 >> 2 & 1) == 0) {
          uVar7 = (bVar4 & 0x3f) << 6 |
                  (uVar5 & 0x3f) << 0x12 | (uVar11 & 0x3f) << 0xc |
                  (uVar7 & 3) << 0x18 | (byte)puVar9[2] & 0x3f;
          puVar8 = (ushort *)((long)puVar9 + 5);
        }
        else {
          uVar7 = (bVar4 & 0x3f) << 0xc | ((byte)puVar9[2] & 0x3f) << 6 |
                  (uVar7 & 1) << 0x1e | *(byte *)((long)puVar9 + 5) & 0x3f |
                  (uVar5 & 0x3f) << 0x18 | (uVar11 & 0x3f) << 0x12;
          puVar8 = puVar9 + 3;
        }
      }
    }
    uVar5 = 0xffffffff;
    param_4[2] = uVar7;
  }
  else {
    if (uVar5 < 0x20) {
      if (uVar5 == 0x1d) goto LAB_0010357c;
      if (uVar5 != 0x1e) {
        return (ushort *)0x0;
      }
      uVar5 = 0x1d;
    }
    else {
      if (uVar5 != 0x20) {
        if (2 < uVar5 - 0x6e) {
          return (ushort *)0x0;
        }
        if (uVar5 == 0x70) {
          puVar8 = (ushort *)
                   ((long)puVar9 + ((ulong)((uint)(*puVar9 >> 8) | (*puVar9 & 0xff00ff) << 8) - 1));
        }
        else {
          puVar8 = puVar9 + 0x10;
        }
        uVar5 = (byte)*puVar8 - 0x62 & 0xff;
        if (uVar5 < 0xc) {
          uVar10 = 1L << ((ulong)uVar5 & 0x3f);
          if ((uVar10 & 0x533) == 0) {
            if ((uVar10 & 0x8c0) == 0) {
              puVar8 = (ushort *)((long)puVar8 + (ulong)((uVar10 & 0x20c) != 0));
            }
            else {
              pbVar1 = (byte *)((long)puVar8 + 1);
              puVar8 = (ushort *)((long)puVar8 + 5);
              param_4[1] = (uint)(*(short *)pbVar1 == 0);
            }
          }
          else {
            puVar8 = (ushort *)((long)puVar8 + 1);
            param_4[1] = 1;
          }
        }
        param_4[2] = (int)puVar8 - (int)puVar9;
        return puVar8;
      }
      uVar5 = 0x1f;
    }
    *param_4 = uVar5;
    bVar3 = (byte)*puVar9;
    uVar10 = (ulong)bVar3;
    if ((param_2 & 0xbf < bVar3) == 0) {
      puVar8 = (ushort *)((long)puVar9 + 1);
    }
    else {
      uVar5 = (uint)bVar3;
      if ((bVar3 >> 5 & 1) == 0) {
        puVar8 = puVar9 + 1;
        uVar10 = (ulong)(*(byte *)((long)puVar9 + 1) & 0x3f | (uVar5 & 0x1f) << 6);
      }
      else {
        uVar11 = (uint)*(byte *)((long)puVar9 + 1);
        uVar7 = (uint)(byte)puVar9[1];
        if ((bVar3 >> 4 & 1) == 0) {
          uVar10 = (ulong)((uVar11 & 0x3f) << 6 | (uVar5 & 0xf) << 0xc | uVar7 & 0x3f);
          puVar8 = (ushort *)((long)puVar9 + 3);
        }
        else {
          bVar4 = *(byte *)((long)puVar9 + 3);
          if ((bVar3 >> 3 & 1) == 0) {
            uVar10 = (ulong)((uVar11 & 0x3f) << 0xc | (uVar7 & 0x3f) << 6 |
                            (uVar5 & 7) << 0x12 | bVar4 & 0x3f);
            puVar8 = puVar9 + 2;
          }
          else if ((bVar3 >> 2 & 1) == 0) {
            uVar10 = (ulong)((bVar4 & 0x3f) << 6 |
                            (uVar11 & 0x3f) << 0x12 | (uVar7 & 0x3f) << 0xc |
                            (uVar5 & 3) << 0x18 | (byte)puVar9[2] & 0x3f);
            puVar8 = (ushort *)((long)puVar9 + 5);
          }
          else {
            puVar8 = puVar9 + 3;
            uVar10 = (ulong)((bVar4 & 0x3f) << 0xc | ((byte)puVar9[2] & 0x3f) << 6 |
                            (uVar5 & 1) << 0x1e | *(byte *)((long)puVar9 + 5) & 0x3f |
                            (uVar11 & 0x3f) << 0x18 | (uVar7 & 0x3f) << 0x12);
          }
        }
      }
    }
    uVar7 = (uint)uVar10;
    param_4[2] = uVar7;
    if ((uVar7 < 0x80) || (((param_2 ^ 1) & (uint)(uVar7 < 0x100)) != 0)) {
      uVar5 = (uint)*(byte *)(param_3 + uVar10);
    }
    else {
      uVar5 = *(int *)(&DAT_001323d8 +
                      (ulong)*(ushort *)
                              (&DAT_00121ed4 +
                              (long)(int)((uVar7 & 0x7f) +
                                         (uint)(byte)(&DAT_001301d4)[uVar10 >> 7] * 0x80) * 2) * 8)
              + uVar7;
    }
    param_4[3] = uVar5;
    uVar5 = 0xffffffff;
    if (param_4[3] != uVar7) {
      param_4[4] = 0xffffffff;
      return puVar8;
    }
  }
LAB_0010359c:
  param_4[3] = uVar5;
  return puVar8;
}

