// 功能：功能未能确认；可见调用方 CsrSbcDecode。
// rea decompile_all
// name: FUN_005a1eec
// address: 0x5a1eec
// body: available
// range: 0x5a1eec-0x5a2183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005a1eec(long *param_1)

{
  long lVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  long lVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  byte bVar14;
  ulong uVar15;
  ulong uVar16;
  ushort local_200 [256];
  
  pbVar9 = (byte *)param_1[4];
  pbVar9[0xc] = 0;
  pbVar9[0xd] = 0;
  pbVar9[0xe] = 0;
  pbVar9[0xf] = 0;
  pbVar9[10] = 0;
  pbVar9[0xb] = 0;
  uVar7 = ((uint)pbVar9[2] * (uint)*pbVar9 + 8) * 4;
  *(ulong *)(pbVar9 + 0x10) = *(long *)(pbVar9 + 0x10) + (ulong)((uVar7 & 0xfffc) >> 3);
  FUN_005a1e64(param_1[4],uVar7 & 4);
  pbVar9 = (byte *)param_1[4];
  if (pbVar9[6] == 3) {
    FUN_005a1e64(pbVar9,pbVar9[2]);
    pbVar9 = (byte *)param_1[4];
    bVar14 = pbVar9[1];
  }
  else {
    bVar14 = pbVar9[1];
  }
  if (bVar14 == 0) {
    uVar7 = (uint)*pbVar9;
  }
  else {
    uVar7 = (uint)*pbVar9;
    uVar16 = 0;
    do {
      uVar15 = 0;
      if (uVar7 != 0) {
        do {
          if (pbVar9[2] != 0) {
            uVar13 = 0;
            do {
              uVar6 = FUN_005a1e64(pbVar9,*(undefined2 *)
                                           (*(long *)(param_1[2] + uVar15 * 8) + uVar13 * 2));
              iVar11 = (int)uVar13;
              pbVar9 = (byte *)param_1[4];
              uVar7 = iVar11 + 1;
              uVar13 = (ulong)(byte)uVar7;
              bVar14 = pbVar9[2];
              local_200[(uVar16 * 2 + (long)(int)uVar15) * 8 + (long)iVar11] = uVar6;
            } while ((uVar7 & 0xff) < (uint)bVar14);
          }
          uVar2 = (int)uVar15 + 1;
          uVar7 = (uint)*pbVar9;
          uVar15 = (ulong)(byte)uVar2;
        } while ((uVar2 & 0xff) < uVar7);
      }
      uVar2 = (int)uVar16 + 1;
      uVar16 = (ulong)(byte)uVar2;
    } while ((uVar2 & 0xff) < (uint)pbVar9[1]);
  }
  if (uVar7 != 0) {
    uVar7 = (uint)pbVar9[2];
    uVar16 = 0;
    do {
      if (uVar7 != 0) {
        lVar5 = uVar16 * 8;
        bVar14 = pbVar9[1];
        uVar15 = 0;
        lVar12 = *(long *)(param_1[2] + uVar16 * 8);
        do {
          sVar4 = *(short *)(lVar12 + uVar15 * 2);
          if ((sVar4 == 0) || (*(short *)(*(long *)(param_1[3] + lVar5) + uVar15 * 2) == 0)) {
            if (bVar14 != 0) {
              lVar10 = *param_1;
              uVar13 = 0;
              do {
                lVar1 = uVar13 * 8;
                uVar7 = (int)uVar13 + 1;
                uVar13 = (ulong)(byte)uVar7;
                *(undefined4 *)(*(long *)(*(long *)(lVar10 + lVar1) + lVar5) + uVar15 * 4) = 0;
                bVar14 = pbVar9[1];
              } while ((uVar7 & 0xff) < (uint)bVar14);
              goto LAB_005a2120;
            }
          }
          else {
            sVar3 = *(short *)(&DAT_00604508 + (long)(sVar4 + -2) * 2);
            uVar6 = *(ushort *)(*(long *)(param_1[1] + lVar5) + uVar15 * 2);
            if (bVar14 != 0) {
              iVar11 = (int)sVar4;
              lVar10 = *param_1;
              uVar13 = 0;
              do {
                iVar8 = (uint)((ushort)(sVar3 + 0x4000U) >> 1) +
                        (uint)local_200[(long)(int)uVar15 + (uVar13 * 2 + (long)(int)uVar16) * 8] *
                        (uint)(ushort)(sVar3 + 0x4000U);
                if (iVar11 < (short)uVar6) {
                  iVar8 = iVar8 << (ulong)((uint)uVar6 - iVar11 & 0x1f);
                }
                else {
                  iVar8 = iVar8 >> (iVar11 - (uint)uVar6 & 0x1f);
                }
                uVar7 = (int)uVar13 + 1;
                *(int *)(*(long *)(*(long *)(lVar10 + uVar13 * 8) + lVar5) + uVar15 * 4) =
                     (iVar8 - (1 << (ulong)(uVar6 + 0xe & 0x1f))) + 1 >> 1;
                uVar13 = (ulong)(byte)uVar7;
                bVar14 = pbVar9[1];
              } while ((uVar7 & 0xff) < (uint)bVar14);
LAB_005a2120:
              uVar7 = (uint)pbVar9[2];
            }
          }
          uVar2 = (int)uVar15 + 1;
          uVar15 = (ulong)(byte)uVar2;
        } while ((uVar2 & 0xff) < uVar7);
      }
      uVar2 = (int)uVar16 + 1;
      uVar16 = (ulong)(byte)uVar2;
    } while ((uVar2 & 0xff) < (uint)*pbVar9);
  }
  return;
}

