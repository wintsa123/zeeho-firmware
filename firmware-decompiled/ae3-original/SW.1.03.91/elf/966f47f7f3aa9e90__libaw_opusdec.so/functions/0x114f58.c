// 功能：功能未能确认；可见对 opus_packet_get_samples_per_frame 的调用。
// rea decompile_all
// name: opus_packet_parse_impl
// address: 0x114f58
// body: available
// range: 0x114f58-0x1150eb inclusive
// range: 0x1150f0-0x11513b inclusive
// range: 0x115140-0x1151bb inclusive
// range: 0x1151c0-0x11521b inclusive
// range: 0x115220-0x115273 inclusive
// range: 0x115278-0x11536b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint opus_packet_parse_impl
               (byte *param_1,int param_2,int param_3,byte *param_4,long param_5,ushort *param_6,
               int *param_7,int *param_8)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  ushort *puVar17;
  
  if (param_6 == (ushort *)0x0) {
    return 0xffffffff;
  }
  iVar5 = opus_packet_get_samples_per_frame(param_1,48000);
  bVar1 = *param_1;
  pbVar16 = param_1 + 1;
  uVar11 = param_2 - 1;
  uVar7 = uVar11;
  if ((bVar1 & 3) == 1) {
    if (param_3 == 0) {
      if ((uVar11 & 1) != 0) {
        return 0xfffffffc;
      }
      iVar5 = 0;
      uVar13 = 2;
      uVar11 = (int)uVar11 / 2;
      *param_6 = (ushort)uVar11;
      goto LAB_00115104;
    }
    lVar10 = 2;
    uVar13 = 2;
    iVar5 = 0;
    uVar14 = 1;
  }
  else {
    if ((bVar1 & 3) == 0) {
      iVar5 = 0;
      uVar14 = 0;
      uVar13 = 1;
    }
    else if ((bVar1 & 3) == 2) {
      if ((int)uVar11 < 1) {
LAB_00115240:
        *param_6 = 0xffff;
        return 0xfffffffc;
      }
      bVar2 = param_1[1];
      if (bVar2 < 0xfc) {
        uVar3 = (ushort)bVar2;
        iVar5 = 1;
        *param_6 = uVar3;
      }
      else {
        if (uVar11 == 1) goto LAB_00115240;
        uVar3 = (ushort)bVar2 + (ushort)param_1[2] * 4;
        *param_6 = uVar3;
        iVar5 = 2;
      }
      uVar7 = uVar11 - iVar5;
      if ((int)uVar7 < (int)(short)uVar3) {
        return 0xfffffffc;
      }
      pbVar16 = pbVar16 + iVar5;
      iVar5 = 0;
      uVar14 = 0;
      uVar13 = 2;
      uVar11 = uVar7 - (int)(short)uVar3;
    }
    else {
      if ((int)uVar11 < 1) {
        return 0xfffffffc;
      }
      bVar2 = param_1[1];
      uVar13 = bVar2 & 0x3f;
      if ((bVar2 & 0x3f) == 0) {
        return 0xfffffffc;
      }
      if (0x1680 < (int)(iVar5 * uVar13)) {
        return 0xfffffffc;
      }
      uVar12 = param_2 - 2;
      if ((bVar2 >> 6 & 1) == 0) {
        pbVar16 = param_1 + 2;
        iVar5 = 0;
      }
      else {
        if ((int)uVar12 < 1) {
          return 0xfffffffc;
        }
        uVar7 = (uint)param_1[2];
        param_2 = param_2 + -3;
        pbVar16 = param_1 + 3;
        iVar5 = 0;
        pbVar15 = pbVar16;
        iVar8 = param_2;
        if (param_1[2] == 0xff) {
          do {
            iVar5 = iVar5 + 0xfe;
            param_2 = iVar8 + -0xff;
            if (iVar8 < 0xff) {
              return 0xfffffffc;
            }
            pbVar16 = pbVar15 + 1;
            uVar7 = (uint)*pbVar15;
            pbVar15 = pbVar16;
            iVar8 = param_2;
          } while (uVar7 == 0xff);
        }
        uVar12 = param_2 - uVar7;
        iVar5 = uVar7 + iVar5;
      }
      if ((int)uVar12 < 0) {
        return 0xfffffffc;
      }
      uVar14 = (uint)~(int)(char)bVar2 >> 0x1f;
      uVar7 = uVar12;
      if (-1 < (char)bVar2) {
        if (param_3 == 0) {
          uVar11 = 0;
          if ((bVar2 & 0x3f) != 0) {
            uVar11 = (int)uVar12 / (int)uVar13;
          }
          if (uVar12 != uVar13 * uVar11) {
            return 0xfffffffc;
          }
          if (uVar13 != 1) {
            lVar10 = 0;
            do {
              param_6[lVar10] = (ushort)uVar11;
              lVar10 = lVar10 + 1;
            } while ((int)lVar10 < (int)(uVar13 - 1));
          }
          goto LAB_00115104;
        }
        lVar10 = (ulong)uVar13 * 2 + -2;
        goto LAB_0011500c;
      }
      uVar11 = uVar12;
      if (uVar13 != 1) {
        puVar17 = param_6;
        do {
          if (uVar7 == 0) goto LAB_00115250;
          bVar2 = *pbVar16;
          iVar8 = 1;
          uVar3 = (ushort)bVar2;
          if (0xfb < bVar2) {
            iVar8 = 2;
            if (uVar7 == 1) goto LAB_00115250;
            uVar3 = (ushort)bVar2 + (ushort)pbVar16[1] * 4;
          }
          uVar7 = uVar7 - iVar8;
          *puVar17 = uVar3;
          puVar17 = puVar17 + 1;
          pbVar16 = pbVar16 + iVar8;
          uVar12 = uVar12 - ((short)uVar3 + iVar8);
          if ((int)uVar7 < (int)(short)uVar3) {
            return 0xfffffffc;
          }
        } while (puVar17 != param_6 + (ulong)(uVar13 - 2) + 1);
        uVar11 = uVar12;
        if ((int)uVar12 < 0) {
          return 0xfffffffc;
        }
      }
    }
    if (param_3 == 0) {
LAB_00115104:
      if (0x4fb < (int)uVar11) {
        return 0xfffffffc;
      }
      param_6[(long)(int)uVar13 + -1] = (ushort)uVar11;
      goto LAB_0011508c;
    }
    lVar10 = (long)(int)uVar13 * 2 + -2;
  }
LAB_0011500c:
  puVar17 = (ushort *)((long)param_6 + lVar10);
  if ((int)uVar7 < 1) {
    *(undefined2 *)((long)param_6 + lVar10) = 0xffff;
  }
  else {
    bVar2 = *pbVar16;
    if (bVar2 < 0xfc) {
      uVar3 = (ushort)bVar2;
      iVar8 = 1;
      *puVar17 = uVar3;
    }
    else {
      if (uVar7 == 1) {
LAB_00115250:
        *puVar17 = 0xffff;
        return 0xfffffffc;
      }
      uVar3 = (ushort)bVar2 + (ushort)pbVar16[1] * 4;
      iVar8 = 2;
      *puVar17 = uVar3;
    }
    iVar6 = (int)(short)uVar3;
    if (iVar6 <= (int)(uVar7 - iVar8)) {
      pbVar16 = pbVar16 + iVar8;
      if (uVar14 == 0) {
        if (iVar6 + iVar8 <= (int)uVar11) goto LAB_0011508c;
      }
      else if ((int)(iVar6 * uVar13) <= (int)(uVar7 - iVar8)) {
        if (uVar13 != 1) {
          uVar9 = 0;
          while( true ) {
            bVar4 = uVar9 == uVar13 - 2;
            param_6[uVar9] = (ushort)iVar6;
            uVar9 = uVar9 + 1;
            if (bVar4) break;
            iVar6 = (int)(short)*puVar17;
          }
        }
LAB_0011508c:
        if (param_7 != (int *)0x0) {
          *param_7 = (int)pbVar16 - (int)param_1;
        }
        lVar10 = 0;
        do {
          if (param_5 != 0) {
            *(byte **)(param_5 + lVar10 * 8) = pbVar16;
          }
          puVar17 = param_6 + lVar10;
          lVar10 = lVar10 + 1;
          pbVar16 = pbVar16 + (short)*puVar17;
        } while ((int)lVar10 < (int)uVar13);
        if (param_8 != (int *)0x0) {
          *param_8 = iVar5 + ((int)pbVar16 - (int)param_1);
        }
        if (param_4 != (byte *)0x0) {
          *param_4 = bVar1;
        }
        return uVar13;
      }
    }
  }
  return 0xfffffffc;
}

