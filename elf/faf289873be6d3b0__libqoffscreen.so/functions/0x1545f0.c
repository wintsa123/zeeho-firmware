// 功能：功能未能确认；可见对 memcpy、FT_MulFix 的调用。
// rea decompile_all
// name: FUN_001545f0
// address: 0x1545f0
// body: available
// range: 0x1545f0-0x154b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001545f0(long param_1,long *param_2)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  uint *puVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  void *__dest;
  uint local_2c;
  int local_14;
  uint local_10;
  uint local_c;
  ulong local_8;
  
  puVar16 = *(uint **)(param_1 + 0x480);
  local_c = 0;
  lVar19 = param_2[7];
  if ((((puVar16 == (uint *)0x0) || (*(long *)(param_1 + 0x440) == 0)) ||
      (local_14 = (**(code **)(param_1 + 0x340))(param_1,0x63766172,param_2,&local_8), local_14 != 0
      )) || (local_14 = FUN_00127988(param_2,local_8), local_14 != 0)) {
    lVar17 = 0;
    lVar20 = 0;
    lVar22 = 0;
    __dest = (void *)0x0;
    local_14 = 0;
  }
  else {
    lVar17 = *param_2;
    lVar18 = param_2[8];
    lVar22 = FUN_00125768(param_2);
    if (lVar22 == 0x10000) {
      __dest = (void *)FUN_00127d8c(lVar19,8,0,*puVar16,0,&local_14);
      if (local_14 == 0) {
        lVar22 = FUN_00127d8c(lVar19,8,0,*puVar16,0,&local_14);
        if (local_14 == 0) {
          lVar20 = FUN_00127d8c(lVar19,8,0,*puVar16,0,&local_14);
          if (local_14 == 0) {
            uVar5 = FUN_001256c0(param_2);
            uVar9 = FUN_001256c0(param_2);
            if ((uVar9 & 0xffff) + (ulong)(uVar5 & 0xfff) * 4 <= local_8) {
              uVar9 = (lVar18 - lVar17) + (uVar9 & 0xffff);
              if ((uVar5 & 0xffff) >> 0xf == 0) {
                lVar17 = 0;
              }
              else {
                lVar18 = param_2[8];
                lVar17 = param_2[9];
                lVar15 = *param_2;
                if (uVar9 < (ulong)(lVar17 - lVar15)) {
                  lVar17 = lVar15 + uVar9;
                }
                param_2[8] = lVar17;
                lVar17 = FUN_00118044(param_2,local_8,&local_c);
                lVar10 = param_2[9];
                lVar12 = *param_2;
                uVar9 = param_2[8] - lVar12;
                if ((ulong)(lVar18 - lVar15) < (ulong)(lVar10 - lVar12)) {
                  lVar10 = lVar12 + (lVar18 - lVar15);
                }
                param_2[8] = lVar10;
              }
              lVar18 = 0;
              for (local_2c = 0; local_2c < (uVar5 & 0xfff); local_2c = local_2c + 1) {
                uVar3 = FUN_001256c0(param_2);
                uVar6 = FUN_001256c0(param_2);
                if ((uVar6 & 0xffff) >> 0xf == 0) {
                  if (puVar16[0x1a] <= (uVar6 & 0xfff)) {
                    local_14 = 8;
                    goto LAB_001548cc;
                  }
                  memcpy(__dest,(void *)(*(long *)(puVar16 + 0x1c) +
                                        (ulong)((uVar6 & 0xfff) * *puVar16) * 8),
                         (ulong)*puVar16 << 3);
                }
                else {
                  for (uVar13 = 0; (uint)uVar13 < *puVar16; uVar13 = (ulong)((uint)uVar13 + 1)) {
                    uVar7 = FUN_001256c0(param_2);
                    *(long *)((long)__dest + uVar13 * 8) =
                         (long)(int)(-(uVar7 >> 0xf & 1) & 0xfffc0000 | (uVar7 & 0xffff) << 2);
                  }
                }
                if (((uVar6 & 0xffff) >> 0xe & 1) != 0) {
                  for (uVar13 = 0; (uint)uVar13 < *puVar16; uVar13 = (ulong)((uint)uVar13 + 1)) {
                    uVar7 = FUN_001256c0(param_2);
                    *(long *)(lVar22 + uVar13 * 8) =
                         (long)(int)(-(uVar7 >> 0xf & 1) & 0xfffc0000 | (uVar7 & 0xffff) << 2);
                  }
                  for (uVar7 = 0; uVar7 < *puVar16; uVar7 = uVar7 + 1) {
                    uVar8 = FUN_001256c0(param_2);
                    *(long *)(lVar20 + (ulong)uVar7 * 8) =
                         (long)(int)(-(uVar8 >> 0xf & 1) & 0xfffc0000 | (uVar8 & 0xffff) << 2);
                  }
                }
                lVar15 = FUN_00152ea0(puVar16,(short)uVar6,__dest,lVar22,lVar20);
                if (lVar15 != 0) {
                  lVar14 = *param_2;
                  lVar12 = param_2[8];
                  lVar10 = param_2[9];
                  if (uVar9 < (ulong)(lVar10 - lVar14)) {
                    lVar10 = lVar14 + uVar9;
                  }
                  param_2[8] = lVar10;
                  if (((uVar6 & 0xffff) >> 0xd & 1) == 0) {
                    local_10 = local_c;
                    lVar10 = lVar17;
                    lVar21 = lVar18;
                  }
                  else {
                    lVar10 = FUN_00118044(param_2,local_8,&local_10);
                    lVar21 = lVar10;
                  }
                  uVar6 = local_10;
                  if (local_10 == 0) {
                    uVar6 = *(uint *)(param_1 + 0x438);
                  }
                  lVar11 = FUN_00153f24(param_2,local_8,uVar6);
                  if (lVar10 == 0 || lVar11 == 0) {
                    if (lVar21 != -1) goto LAB_00154b30;
LAB_00154a30:
                    lVar18 = -1;
                  }
                  else {
                    if (lVar21 == -1) {
                      if ((ulong)local_10 == *(ulong *)(param_1 + 0x438)) {
                        for (uVar13 = 0; uVar13 < *(ulong *)(param_1 + 0x438);
                            uVar13 = (ulong)((int)uVar13 + 1)) {
                          lVar18 = uVar13 * 2;
                          sVar1 = *(short *)(*(long *)(param_1 + 0x440) + lVar18);
                          sVar4 = FT_MulFix((long)*(short *)(lVar11 + lVar18),lVar15);
                          *(short *)(*(long *)(param_1 + 0x440) + lVar18) = sVar1 + sVar4;
                        }
                      }
                      goto LAB_00154a30;
                    }
                    for (uVar13 = 0; (uint)uVar13 < local_10; uVar13 = (ulong)((uint)uVar13 + 1)) {
                      uVar2 = *(ushort *)(lVar10 + uVar13 * 2);
                      if ((ulong)uVar2 < *(ulong *)(param_1 + 0x438)) {
                        lVar18 = (ulong)uVar2 * 2;
                        sVar1 = *(short *)(*(long *)(param_1 + 0x440) + lVar18);
                        sVar4 = FT_MulFix((long)*(short *)(lVar11 + uVar13 * 2),lVar15);
                        *(short *)(*(long *)(param_1 + 0x440) + lVar18) = sVar1 + sVar4;
                      }
                    }
LAB_00154b30:
                    lVar18 = 0;
                    FUN_0012660c(lVar19,lVar21);
                  }
                  FUN_0012660c(lVar19,lVar11);
                  lVar15 = param_2[9];
                  if ((ulong)(lVar12 - lVar14) < (ulong)(lVar15 - *param_2)) {
                    lVar15 = *param_2 + (lVar12 - lVar14);
                  }
                  param_2[8] = lVar15;
                }
                uVar9 = uVar9 + uVar3;
              }
              goto LAB_001546b0;
            }
            local_14 = 8;
          }
          lVar17 = 0;
        }
        else {
          lVar17 = 0;
          lVar20 = 0;
        }
      }
      else {
        lVar17 = 0;
        lVar20 = 0;
        lVar22 = 0;
      }
    }
    else {
      lVar17 = 0;
      lVar20 = 0;
      lVar22 = 0;
      __dest = (void *)0x0;
      local_14 = 0;
    }
LAB_001546b0:
    FUN_00127ab8(param_2);
LAB_001548cc:
    if (lVar17 == -1) goto LAB_001548d4;
  }
  FUN_0012660c(lVar19,lVar17);
LAB_001548d4:
  FUN_0012660c(lVar19,__dest);
  FUN_0012660c(lVar19,lVar22);
  FUN_0012660c(lVar19,lVar20);
  return local_14;
}

