// 功能：功能未能确认；可见对 memcpy、FT_MulFix 的调用。
// rea decompile_all
// name: FUN_00161f1c
// address: 0x161f1c
// body: available
// range: 0x161f1c-0x162983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00161f1c(long param_1,uint param_2,short *param_3,uint param_4)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ushort uVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  void *__dest;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  uint uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  int iVar26;
  ulong uVar27;
  ulong uVar28;
  int iVar29;
  int iVar30;
  ulong uVar31;
  long *plVar32;
  uint *puVar33;
  long lVar34;
  int iVar35;
  long lVar36;
  long lVar37;
  ulong uVar38;
  int iVar39;
  uint local_54;
  long local_48;
  long local_38;
  long local_30;
  long local_28;
  long local_18;
  int local_c;
  uint local_8;
  uint local_4;
  
  plVar32 = *(long **)(param_1 + 0xc0);
  local_4 = 0;
  puVar33 = *(uint **)(param_1 + 0x480);
  lVar34 = plVar32[7];
  if ((*(char *)(param_1 + 0x479) == '\0') || (puVar33 == (uint *)0x0)) {
    return 6;
  }
  if (puVar33[0x1e] <= param_2) {
    return 0;
  }
  lVar37 = (ulong)param_2 * 8;
  lVar36 = (ulong)(param_2 + 1) * 8;
  if (*(long *)(*(long *)(puVar33 + 0x20) + lVar37) == *(long *)(*(long *)(puVar33 + 0x20) + lVar36)
     ) {
    return 0;
  }
  lVar13 = FUN_0012f138(lVar34,0x10,0,(ulong)param_4,0,&local_c);
  if (local_c != 0) {
    lVar14 = 0;
    local_28 = 0;
    goto LAB_001622d0;
  }
  lVar14 = FUN_0012f138(lVar34,0x10,0,param_4,0,&local_c);
  if (local_c != 0) {
    local_28 = 0;
    goto LAB_001622d0;
  }
  local_28 = FUN_0012f138(lVar34,1,0,param_4,0,&local_c);
  if (((local_c != 0) ||
      (local_c = FUN_0012c804(plVar32,*(undefined8 *)(*(long *)(puVar33 + 0x20) + lVar37)),
      local_c != 0)) ||
     (local_c = FUN_0012ed34(plVar32,*(long *)(*(long *)(puVar33 + 0x20) + lVar36) -
                                     *(long *)(*(long *)(puVar33 + 0x20) + lVar37)), local_c != 0))
  goto LAB_001622d0;
  lVar37 = *plVar32;
  lVar36 = plVar32[8];
  __dest = (void *)FUN_0012f138(lVar34,8,0,*puVar33,0,&local_c);
  if (local_c == 0) {
    local_48 = FUN_0012f138(lVar34,8,0,*puVar33,0,&local_c);
    if (local_c != 0) {
      local_38 = 0;
      local_18 = 0;
      goto LAB_00162298;
    }
    local_38 = FUN_0012f138(lVar34,8,0,*puVar33,0,&local_c);
    if (local_c != 0) {
LAB_00162110:
      local_18 = 0;
      goto LAB_00162298;
    }
    uVar10 = FUN_0012ca6c(plVar32);
    uVar15 = FUN_0012ca6c(plVar32);
    uVar22 = *(ulong *)(puVar33 + 0x22);
    if (uVar22 < (uVar15 & 0xffff) + (ulong)(uVar10 & 0xfff) * 4) {
      local_c = 8;
      goto LAB_00162110;
    }
    uVar15 = (lVar36 - lVar37) + (uVar15 & 0xffff);
    if ((uVar10 & 0xffff) >> 0xf == 0) {
      local_18 = 0;
    }
    else {
      lVar36 = plVar32[8];
      lVar37 = plVar32[9];
      lVar24 = *plVar32;
      if (uVar15 < (ulong)(lVar37 - lVar24)) {
        lVar37 = lVar24 + uVar15;
      }
      plVar32[8] = lVar37;
      local_18 = FUN_0011ec64(plVar32,uVar22,&local_4);
      lVar23 = *plVar32;
      lVar37 = plVar32[9];
      uVar15 = plVar32[8] - lVar23;
      if ((ulong)(lVar36 - lVar24) < (ulong)(lVar37 - lVar23)) {
        lVar37 = lVar23 + (lVar36 - lVar24);
      }
      plVar32[8] = lVar37;
    }
    for (lVar37 = 0; (ulong)param_4 * 0x10 != lVar37; lVar37 = lVar37 + 0x10) {
      uVar4 = ((undefined8 *)(*(long *)(param_3 + 4) + lVar37))[1];
      *(undefined8 *)(lVar13 + lVar37) = *(undefined8 *)(*(long *)(param_3 + 4) + lVar37);
      ((undefined8 *)(lVar13 + lVar37))[1] = uVar4;
    }
    uVar7 = param_4 - 4;
    local_30 = 0;
    for (local_54 = 0; local_54 < (uVar10 & 0xfff); local_54 = local_54 + 1) {
      uVar9 = FUN_0012ca6c(plVar32);
      uVar11 = FUN_0012ca6c(plVar32);
      uVar21 = uVar11 & 0xffff;
      if (uVar21 >> 0xf == 0) {
        if (puVar33[0x1a] <= (uVar11 & 0xfff)) {
          local_c = 8;
          break;
        }
        memcpy(__dest,(void *)(*(long *)(puVar33 + 0x1c) + (ulong)((uVar11 & 0xfff) * *puVar33) * 8)
               ,(ulong)*puVar33 << 3);
      }
      else {
        for (uVar22 = 0; (uint)uVar22 < *puVar33; uVar22 = (ulong)((uint)uVar22 + 1)) {
          uVar11 = FUN_0012ca6c(plVar32);
          *(long *)((long)__dest + uVar22 * 8) =
               (long)(int)(-(uVar11 >> 0xf & 1) & 0xfffc0000 | (uVar11 & 0xffff) << 2);
        }
      }
      if ((uVar21 >> 0xe & 1) != 0) {
        for (uVar22 = 0; (uint)uVar22 < *puVar33; uVar22 = (ulong)((uint)uVar22 + 1)) {
          uVar11 = FUN_0012ca6c(plVar32);
          *(long *)(local_48 + uVar22 * 8) =
               (long)(int)(-(uVar11 >> 0xf & 1) & 0xfffc0000 | (uVar11 & 0xffff) << 2);
        }
        for (uVar11 = 0; uVar11 < *puVar33; uVar11 = uVar11 + 1) {
          uVar12 = FUN_0012ca6c(plVar32);
          *(long *)(local_38 + (ulong)uVar11 * 8) =
               (long)(int)(-(uVar12 >> 0xf & 1) & 0xfffc0000 | (uVar12 & 0xffff) << 2);
        }
      }
      lVar37 = FUN_0015a24c(puVar33,uVar21,__dest,local_48,local_38);
      if (lVar37 != 0) {
        lVar23 = *plVar32;
        lVar24 = plVar32[8];
        lVar36 = plVar32[9];
        if (uVar15 < (ulong)(lVar36 - lVar23)) {
          lVar36 = lVar23 + uVar15;
        }
        plVar32[8] = lVar36;
        if ((uVar21 >> 0xd & 1) == 0) {
          local_8 = local_4;
          lVar36 = local_18;
        }
        else {
          local_30 = FUN_0011ec64(plVar32,*(undefined8 *)(puVar33 + 0x22),&local_8);
          lVar36 = local_30;
        }
        uVar21 = local_8;
        if (local_8 == 0) {
          uVar21 = param_4;
        }
        lVar16 = FUN_0015b2d0(plVar32,*(undefined8 *)(puVar33 + 0x22),uVar21);
        uVar21 = local_8;
        if (local_8 == 0) {
          uVar21 = param_4;
        }
        lVar17 = FUN_0015b2d0(plVar32,*(undefined8 *)(puVar33 + 0x22),uVar21);
        if ((lVar36 != 0 && lVar17 != 0) && (lVar16 != 0)) {
          if (lVar36 == -1) {
            for (uVar22 = 0; param_4 != uVar22; uVar22 = uVar22 + 1) {
              lVar36 = FT_MulFix((long)*(short *)(lVar16 + uVar22 * 2),lVar37);
              lVar18 = FT_MulFix((long)*(short *)(lVar17 + uVar22 * 2),lVar37);
              uVar21 = (uint)uVar22;
              if (uVar21 < uVar7) {
                lVar25 = uVar22 * 0x10;
                lVar20 = *(long *)(param_3 + 4);
                *(long *)(lVar20 + lVar25) = *(long *)(lVar20 + lVar25) + lVar36;
                *(long *)(lVar20 + lVar25 + 8) = *(long *)(lVar20 + lVar25 + 8) + lVar18;
              }
              else if (((uVar7 == uVar21) && ((*(uint *)(param_1 + 0x488) >> 2 & 1) == 0)) ||
                      ((param_4 - 3 == uVar21 && ((*(uint *)(param_1 + 0x488) >> 1 & 1) == 0)))) {
                *(long *)(*(long *)(param_3 + 4) + uVar22 * 0x10) =
                     *(long *)(*(long *)(param_3 + 4) + uVar22 * 0x10) + lVar36;
              }
              else if (((param_4 - 2 == uVar21) && ((*(uint *)(param_1 + 0x488) >> 5 & 1) == 0)) ||
                      ((param_4 - 1 == uVar21 && ((*(uint *)(param_1 + 0x488) >> 4 & 1) == 0)))) {
                lVar36 = *(long *)(param_3 + 4) + uVar22 * 0x10;
                *(long *)(lVar36 + 8) = *(long *)(lVar36 + 8) + lVar18;
              }
            }
          }
          else {
            for (lVar18 = 0; (uint)lVar18 < param_4; lVar18 = lVar18 + 1) {
              *(undefined1 *)(local_28 + lVar18) = 0;
              puVar2 = (undefined8 *)(lVar14 + lVar18 * 0x10);
              puVar3 = (undefined8 *)(lVar13 + lVar18 * 0x10);
              uVar4 = puVar3[1];
              *puVar2 = *puVar3;
              puVar2[1] = uVar4;
            }
            for (uVar22 = 0; (uint)uVar22 < local_8; uVar22 = (ulong)((uint)uVar22 + 1)) {
              lVar18 = uVar22 * 2;
              uVar5 = *(ushort *)(lVar36 + lVar18);
              if (uVar5 < param_4) {
                lVar25 = (ulong)uVar5 * 0x10;
                *(undefined1 *)(local_28 + (ulong)uVar5) = 1;
                lVar20 = FT_MulFix((long)*(short *)(lVar16 + lVar18),lVar37);
                *(long *)(lVar14 + lVar25) = *(long *)(lVar14 + lVar25) + lVar20;
                lVar18 = FT_MulFix((long)*(short *)(lVar17 + lVar18),lVar37);
                *(long *)(lVar14 + lVar25 + 8) = *(long *)(lVar14 + lVar25 + 8) + lVar18;
              }
            }
            if (*param_3 != 0) {
              iVar39 = 0;
              uVar22 = 0;
              do {
                iVar29 = (int)uVar22;
                uVar38 = (ulong)iVar29;
                sVar6 = *(short *)(*(long *)(param_3 + 0xc) + (long)iVar39 * 2);
                iVar30 = (int)sVar6;
                do {
                  uVar31 = uVar38 & 0xffffffff;
                  iVar35 = (int)uVar38;
                  if (sVar6 < iVar35) goto LAB_001627a0;
                  pcVar1 = (char *)(local_28 + uVar38);
                  uVar38 = uVar38 + 1;
                } while (*pcVar1 == '\0');
                uVar28 = (ulong)(iVar35 + 1);
                uVar27 = uVar31;
                while( true ) {
                  uVar38 = uVar28 & 0xffffffff;
                  iVar26 = (int)uVar27;
                  if (iVar30 < (int)uVar28) break;
                  if (*(char *)(local_28 + uVar28) == '\0') {
                    uVar38 = uVar27;
                  }
                  else {
                    iVar8 = (int)uVar28 + -1;
                    if (iVar26 + 1 <= iVar8) {
                      FUN_0011f27c(iVar26 + 1,iVar8,uVar27,uVar28 & 0xffffffff,lVar13,lVar14);
                    }
                  }
                  uVar27 = uVar38;
                  uVar28 = uVar28 + 1;
                }
                if (iVar35 == iVar26) {
                  uVar31 = -(uVar27 >> 0x1f) & 0xfffffff000000000 | uVar27 << 4;
                  lVar37 = *(long *)(lVar14 + uVar31) - *(long *)(lVar13 + uVar31);
                  lVar36 = *(long *)(lVar14 + uVar31 + 8) - *(long *)(lVar13 + uVar31 + 8);
                  if ((lVar37 != 0) || (lVar36 != 0)) {
                    plVar19 = (long *)(lVar14 + (long)iVar29 * 0x10 + 8);
                    for (; (int)uVar22 < iVar26; uVar22 = (ulong)((int)uVar22 + 1)) {
                      plVar19[-1] = plVar19[-1] + lVar37;
                      *plVar19 = *plVar19 + lVar36;
                      plVar19 = plVar19 + 2;
                    }
                    plVar19 = (long *)(lVar14 + uVar31 + 0x18);
                    while (iVar26 = iVar26 + 1, iVar26 <= iVar30) {
                      plVar19[-1] = plVar19[-1] + lVar37;
                      *plVar19 = *plVar19 + lVar36;
                      plVar19 = plVar19 + 2;
                    }
                  }
                }
                else {
                  if (iVar26 + 1 <= iVar30) {
                    FUN_0011f27c(iVar26 + 1,iVar30,uVar27,uVar31,lVar13,lVar14);
                  }
                  if ((0 < iVar35) && (iVar29 <= iVar35 + -1)) {
                    FUN_0011f27c(uVar22,iVar35 + -1,uVar27,uVar31,lVar13,lVar14);
                  }
                }
LAB_001627a0:
                iVar39 = (int)(short)((short)iVar39 + 1);
                if (*param_3 <= iVar39) break;
                uVar22 = uVar38 & 0xffffffff;
              } while( true );
            }
            lVar37 = 0;
            for (uVar21 = 0; uVar21 != param_4; uVar21 = uVar21 + 1) {
              lVar18 = *(long *)(lVar14 + lVar37) - *(long *)(lVar13 + lVar37);
              lVar36 = *(long *)(lVar14 + lVar37 + 8) - *(long *)(lVar13 + lVar37 + 8);
              if (uVar21 < uVar7) {
                lVar25 = *(long *)(param_3 + 4);
                *(long *)(lVar25 + lVar37) = *(long *)(lVar25 + lVar37) + lVar18;
                *(long *)(lVar25 + lVar37 + 8) = *(long *)(lVar25 + lVar37 + 8) + lVar36;
              }
              else if (((uVar7 == uVar21) && ((*(uint *)(param_1 + 0x488) >> 2 & 1) == 0)) ||
                      ((param_4 - 3 == uVar21 && ((*(uint *)(param_1 + 0x488) >> 1 & 1) == 0)))) {
                *(long *)(*(long *)(param_3 + 4) + lVar37) =
                     *(long *)(*(long *)(param_3 + 4) + lVar37) + lVar18;
              }
              else if (((param_4 - 2 == uVar21) && ((*(uint *)(param_1 + 0x488) >> 5 & 1) == 0)) ||
                      ((param_4 - 1 == uVar21 && ((*(uint *)(param_1 + 0x488) >> 4 & 1) == 0)))) {
                *(long *)(*(long *)(param_3 + 4) + lVar37 + 8) =
                     *(long *)(*(long *)(param_3 + 4) + lVar37 + 8) + lVar36;
              }
              lVar37 = lVar37 + 0x10;
            }
          }
        }
        if (local_30 != -1) {
          FUN_0012d9b8(lVar34,local_30);
          local_30 = 0;
        }
        FUN_0012d9b8(lVar34,lVar16);
        FUN_0012d9b8(lVar34,lVar17);
        lVar37 = plVar32[9];
        if ((ulong)(lVar24 - lVar23) < (ulong)(lVar37 - *plVar32)) {
          lVar37 = *plVar32 + (lVar24 - lVar23);
        }
        plVar32[8] = lVar37;
      }
      uVar15 = uVar15 + uVar9;
    }
    if (local_18 != -1) goto LAB_00162298;
  }
  else {
    local_48 = 0;
    local_38 = 0;
    local_18 = 0;
LAB_00162298:
    FUN_0012d9b8(lVar34,local_18);
  }
  FUN_0012d9b8(lVar34,__dest);
  FUN_0012d9b8(lVar34,local_48);
  FUN_0012d9b8(lVar34,local_38);
  FUN_0012ee64(plVar32);
LAB_001622d0:
  FUN_0012d9b8(lVar34,lVar13);
  FUN_0012d9b8(lVar34,lVar14);
  FUN_0012d9b8(lVar34,local_28);
  return local_c;
}

