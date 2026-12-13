// 功能：功能未能确认；可见对 LZCOUNT、celt_rsqrt_norm 的调用。
// rea decompile_all
// name: anti_collapse
// address: 0x108598
// body: available
// range: 0x108598-0x108a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void anti_collapse(long param_1,long param_2,long param_3,uint param_4,int param_5,int param_6,
                  int param_7,int param_8,long param_9,long param_10,long param_11,long param_12)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  bool bVar12;
  short sVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  int *local_58;
  long local_28;
  int local_20;
  uint local_1c;
  int local_18;
  long local_8;
  
  if (param_7 < param_8) {
    local_58 = (int *)(param_12 + (long)param_7 * 4);
    uVar4 = 1 << (ulong)(param_4 & 0x1f);
    local_20 = param_7 * param_5;
    local_28 = (long)param_7 << 1;
    local_18 = param_7;
    do {
      local_1c = 0x3fff;
      iVar6 = (int)*(short *)(*(long *)(param_1 + 0x18) + local_28 + 2) -
              (int)*(short *)(*(long *)(param_1 + 0x18) + local_28);
      iVar5 = iVar6 << (ulong)(param_4 & 0x1f);
      sVar9 = 0;
      if (iVar5 != 0) {
        sVar9 = (short)((*local_58 + 1) / iVar5);
      }
      uVar8 = sVar9 * -0x80;
      iVar15 = (int)((long)((ulong)uVar8 << 0x30) >> 0x3a);
      if ((iVar15 < 0xf) && (local_1c = 0, -0x10 < iVar15)) {
        iVar16 = (int)(short)((uVar8 + ((short)uVar8 >> 10) * -0x400) * 0x10);
        iVar16 = (int)(short)((short)((short)((short)((int)(((iVar16 * 0x27dc >> 0xf) + 0x39e3U &
                                                            0xffff) * iVar16) >> 0xf) + 0x5914) *
                                      iVar16 >> 0xf) + 0x3fff);
        if ((int)(-iVar15 - 2U) < 1) {
          uVar1 = (iVar16 << (ulong)(iVar15 + 2U & 0x1f)) >> 1;
          uVar14 = uVar1;
          if (0x7fff < (int)uVar1) {
            uVar14 = 0x7fff;
          }
          sVar9 = (short)(((int)uVar14 >> 0x10 & 1U) << 0xf);
        }
        else {
          uVar1 = (iVar16 >> (-iVar15 - 2U & 0x1f)) >> 1;
          uVar14 = uVar1;
          if (0x7fff < (int)uVar1) {
            uVar14 = 0x7fff;
          }
          sVar9 = (short)(((int)uVar14 >> 0x10 & 1U) << 0xf);
        }
        if ((int)uVar1 < 0x8000) {
          local_1c = (uint)(short)(sVar9 + ((ushort)(uVar1 >> 1) & 0x7fff));
        }
        else {
          local_1c = (uint)(short)(sVar9 + 0x3fff);
        }
      }
      iVar15 = 0;
      local_8 = 0;
      uVar1 = 0x1f - (int)LZCOUNT(iVar5) >> 1;
      sVar9 = celt_rsqrt_norm(iVar5 << (ulong)((7 - uVar1) * 2 & 0x1f));
      do {
        lVar17 = (long)(local_18 + *(int *)(param_1 + 8) * iVar15);
        sVar2 = *(short *)(param_10 + lVar17 * 2);
        sVar3 = *(short *)(param_11 + lVar17 * 2);
        sVar10 = sVar3;
        sVar13 = sVar2;
        if (param_5 == 1) {
          lVar18 = (long)(*(int *)(param_1 + 8) + local_18);
          sVar13 = *(short *)(param_10 + lVar18 * 2);
          if (*(short *)(param_10 + lVar18 * 2) < sVar2) {
            sVar13 = sVar2;
          }
          sVar10 = *(short *)(param_11 + lVar18 * 2);
          if (*(short *)(param_11 + lVar18 * 2) < sVar3) {
            sVar10 = sVar3;
          }
        }
        if (sVar13 <= sVar10) {
          sVar10 = sVar13;
        }
        iVar16 = (int)*(short *)(param_9 + lVar17 * 2) - (int)sVar10;
        uVar14 = 0;
        if (iVar16 < 0) {
          iVar16 = 0;
        }
        if (iVar16 < 0x4000) {
          uVar8 = -(short)iVar16;
          iVar16 = (int)((long)((ulong)uVar8 << 0x30) >> 0x3a);
          if (iVar16 != -0x10) {
            iVar7 = (int)(short)((uVar8 + ((short)uVar8 >> 10) * -0x400) * 0x10);
            iVar7 = (int)(short)((short)((short)((short)((int)(((iVar7 * 0x27dc >> 0xf) + 0x39e3U &
                                                               0xffff) * iVar7) >> 0xf) + 0x5914) *
                                         iVar7 >> 0xf) + 0x3fff);
            if ((int)(-iVar16 - 2U) < 1) {
              uVar14 = (iVar7 << (ulong)(iVar16 + 2U & 0x1f)) >> 1;
              if (0x3fff < (int)uVar14) {
                uVar14 = 0x3fff;
              }
              uVar14 = -(uVar14 >> 0xe & 1) & 0xffff0000 | (uVar14 & 0x7fff) << 1;
            }
            else {
              uVar14 = iVar7 >> (-iVar16 - 2U & 0x1f) & 0xfffffffe;
            }
          }
        }
        if (param_4 == 3) {
          if (0x5a81 < (int)uVar14) {
            uVar14 = 0x5a81;
          }
          uVar14 = (uint)(short)(((ulong)(uint)((short)uVar14 * 0x5a82) << 0x22) >> 0x30);
        }
        uVar11 = local_1c;
        if ((int)uVar14 <= (int)local_1c) {
          uVar11 = uVar14;
        }
        sVar10 = (short)(((int)((long)((ulong)uVar11 << 0x30) >> 0x31) * (int)sVar9 >> 0xf) >>
                        (uVar1 & 0x1f));
        lVar17 = param_2 + (local_8 +
                           ((int)*(short *)(*(long *)(param_1 + 0x18) + local_28) <<
                           (ulong)(param_4 & 0x1f))) * 2;
        if (0 < (int)uVar4) {
          bVar12 = false;
          uVar14 = 0;
          do {
            if (((int)(uint)*(byte *)(param_3 + (local_20 + iVar15)) >> (uVar14 & 0x1f) & 1U) == 0)
            {
              if (0 < iVar6) {
                iVar16 = 0;
                do {
                  uVar11 = celt_lcg_rand();
                  iVar7 = iVar16 << (ulong)(param_4 & 0x1f);
                  iVar16 = iVar16 + 1;
                  sVar13 = sVar10;
                  if ((uVar11 >> 0xf & 1) == 0) {
                    sVar13 = -sVar10;
                  }
                  *(short *)(lVar17 + (long)(int)(iVar7 + uVar14) * 2) = sVar13;
                } while (iVar6 != iVar16);
              }
              bVar12 = true;
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 != uVar4);
          if (bVar12) {
            renormalise_vector(lVar17,iVar5,0x7fff);
          }
        }
        iVar15 = iVar15 + 1;
        local_8 = local_8 + param_6;
      } while (iVar15 < param_5);
      local_58 = local_58 + 1;
      local_18 = local_18 + 1;
      local_20 = local_20 + param_5;
      local_28 = local_28 + 2;
    } while (param_8 != local_18);
  }
  return;
}

