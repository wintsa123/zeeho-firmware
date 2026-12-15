// 功能：功能未能确认；可见对 FT_MulDiv、memcpy 的调用。
// rea decompile_all
// name: FUN_00164378
// address: 0x164378
// body: available
// range: 0x164378-0x164cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_00164378(long param_1,ulong *param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  bool bVar6;
  short sVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  short *psVar13;
  long lVar14;
  void *__dest;
  size_t sVar15;
  ulong uVar16;
  short sVar17;
  uint uVar18;
  undefined8 uVar19;
  ulong uVar20;
  size_t __n;
  ushort uVar21;
  char *pcVar22;
  uint uVar23;
  uint local_100;
  short local_e8;
  ushort local_e6;
  uint local_e4;
  short local_e0;
  ushort local_de;
  ushort local_dc;
  long local_d8;
  ulong local_d0;
  undefined1 auStack_c8 [8];
  ulong local_c0;
  undefined1 auStack_b8 [8];
  long local_b0;
  undefined1 auStack_a8 [20];
  ushort local_94;
  ushort local_92;
  undefined1 auStack_90 [20];
  ushort local_7c;
  ushort local_7a;
  undefined1 auStack_78 [20];
  ushort local_64;
  ushort local_62;
  long local_60;
  undefined2 local_58;
  ushort uStack_56;
  undefined4 uStack_54;
  long local_50;
  uint local_40 [2];
  long local_38;
  long local_28;
  ulong *local_20;
  undefined4 local_18;
  ushort uStack_14;
  undefined2 uStack_12;
  
  uVar18 = (uint)param_3;
  uVar16 = param_2[0x17];
  uVar20 = param_2[0x18];
  uVar3 = -uVar18;
  if (-1 < (int)uVar18) {
    uVar3 = uVar18;
  }
  param_2[0x1f] = 0;
  local_e4 = FUN_00125458(uVar20,0);
  if ((local_e4 == 0) && (local_e4 = FUN_00127af0(uVar20,&DAT_0019973c,&local_e8), local_e4 == 0)) {
    local_e4 = 2;
    if (local_e8 == 0x5a4d) {
      local_e4 = FUN_00125458(uVar20,local_e6);
      if ((local_e4 == 0) &&
         (local_e4 = FUN_00127af0(uVar20,&DAT_00199750,&local_e0), local_e4 == 0)) {
        local_e4 = 2;
        uVar12 = (ulong)(uVar3 & 0xffff);
        if (local_e0 == 0x454e) {
          local_e4 = FUN_00125458(uVar20,(uint)local_e6 + (uint)local_de);
          if ((local_e4 == 0) &&
             (local_e4 = FUN_00127988(uVar20,(long)(int)((uint)local_dc - (uint)local_de)),
             local_e4 == 0)) {
            uVar8 = FUN_001256f4(uVar20);
            uVar8 = uVar8 & 0xffff;
            if (uVar8 < 0x11) {
              while (sVar7 = FUN_001256f4(uVar20), sVar7 != 0) {
                local_100 = FUN_001256f4(uVar20);
                if (sVar7 == -0x7ff8) {
                  local_100 = local_100 & 0xffff;
                  lVar14 = FUN_00125578(uVar20);
                  lVar14 = (*(long *)(uVar20 + 0x40) - *(long *)(uVar20 + 0x48)) + 4 + lVar14;
                  goto LAB_001645a0;
                }
                *(long *)(uVar20 + 0x40) =
                     *(long *)(uVar20 + 0x40) + (long)(int)((local_100 & 0xffff) * 0xc + 4);
              }
              lVar14 = 0;
              local_100 = 0;
LAB_001645a0:
              FUN_00127ab8(uVar20);
              if ((local_100 != 0 && lVar14 != 0) &&
                 ((ulong)local_100 * 0x76 <= *(ulong *)(uVar20 + 8))) {
                *param_2 = (ulong)local_100;
                if (-1 < (int)uVar18) {
                  if (local_100 <= uVar12) goto LAB_001645dc;
                  uVar10 = FUN_0012624c(uVar16,0xf0,&local_e4);
                  param_2[0x1f] = uVar10;
                  if (local_e4 == 0) {
                    local_e4 = FUN_00125458(uVar20,lVar14 + uVar12 * 0xc);
                    if ((local_e4 != 0) || (local_e4 = FUN_00127988(uVar20,0xc), local_e4 != 0))
                    goto LAB_00164a2c;
                    uVar10 = FUN_001256f4(uVar20);
                    *(ulong *)param_2[0x1f] = (uVar10 & 0xffff) << ((ulong)uVar8 & 0x3f);
                    uVar10 = FUN_001256f4(uVar20);
                    lVar14 = *(long *)(uVar20 + 0x40);
                    *(ulong *)(param_2[0x1f] + 0xe0) = (uVar10 & 0xffff) << ((ulong)uVar8 & 0x3f);
                    *(long *)(uVar20 + 0x40) = lVar14 + 8;
                    FUN_00127ab8(uVar20);
                    local_e4 = FUN_001642b4(param_2[0x1f],uVar20);
                    goto LAB_001646a4;
                  }
                }
                goto LAB_0016443c;
              }
            }
            goto LAB_0016471c;
          }
        }
        else if (local_e0 == 0x4550) {
          local_e4 = FUN_00125458(uVar20,local_e6);
          if ((local_e4 == 0) &&
             (local_e4 = FUN_00127af0(uVar20,&DAT_00199768,&local_60), local_e4 == 0)) {
            if ((local_60 == 0x4550) &&
               ((CONCAT44(uStack_54,CONCAT22(uStack_56,local_58)) & 0xffffffff0000ffff) ==
                0x10b00e00000014c)) {
              *param_2 = 0;
              for (uVar21 = 0; local_e4 = 0, uVar21 < uStack_56; uVar21 = uVar21 + 1) {
                local_e4 = FUN_00127af0(uVar20,&DAT_0019979c,local_40);
                if (local_e4 != 0) goto LAB_0016443c;
                if (local_50 == local_38) {
                  local_e4 = FUN_00125458(uVar20,local_28);
                  if (local_e4 != 0) goto LAB_0016443c;
                  local_e4 = FUN_00127af0(uVar20,&DAT_001997bc,auStack_a8);
                  lVar14 = local_28;
                  if (local_e4 != 0) goto LAB_0016443c;
                  uVar18 = 0;
                  goto LAB_001647cc;
                }
              }
            }
            goto LAB_0016471c;
          }
        }
        else {
LAB_001646a4:
          if (*param_2 == 0) {
LAB_0016471c:
            local_e4 = 3;
          }
          else {
            if ((long)uVar12 < (long)*param_2) goto LAB_00164a2c;
LAB_001645dc:
            local_e4 = 6;
          }
        }
      }
    }
    else {
LAB_00164a2c:
      if (local_e4 != 0) {
        FUN_0016418c(param_2);
      }
    }
LAB_0016443c:
    uVar20 = (param_3 & 0xffffffff) >> 0x1f;
    iVar5 = (int)uVar20;
    if (local_e4 == 0 && uVar20 != 0) {
      return local_e4;
    }
  }
  else {
    iVar5 = (int)((param_3 & 0xffffffff) >> 0x1f);
  }
  local_40[0] = local_e4;
  if ((local_e4 & 0xff) == 2) {
    puVar9 = (undefined8 *)FUN_0012624c(uVar16,0xf0,local_40);
    param_2[0x1f] = (ulong)puVar9;
    if (local_40[0] != 0) {
      return local_40[0];
    }
    *param_2 = 1;
    uVar19 = *(undefined8 *)(param_1 + 8);
    *puVar9 = 0;
    puVar9[0x1c] = uVar19;
    local_40[0] = FUN_001642b4(puVar9,param_1);
    if (local_40[0] != 0) goto LAB_001644d4;
    if (iVar5 != 0) {
      return 0;
    }
    if ((uVar3 & 0xffff) != 0) {
      local_40[0] = 6;
      goto LAB_001644b8;
    }
  }
  else {
LAB_001644b8:
    if (local_40[0] != 0) goto LAB_001644d4;
  }
  uVar20 = param_2[0x1f];
  if (*(short *)(uVar20 + 0x6c) != 0) {
    uVar12 = param_2[2];
    sVar7 = *(short *)(uVar20 + 0x70);
    param_2[1] = (long)(int)(uVar3 & 0xffff);
    param_2[2] = uVar12 | 0x12;
    if (sVar7 == *(short *)(uVar20 + 0x72)) {
      param_2[2] = uVar12 | 0x16;
    }
    if (*(char *)(uVar20 + 0x62) != '\0') {
      param_2[3] = param_2[3] | 1;
    }
    if (799 < *(ushort *)(uVar20 + 0x66)) {
      param_2[3] = param_2[3] | 2;
    }
    psVar13 = (short *)FUN_00127d8c(uVar16,0x20,0,1,0,local_40);
    param_2[8] = (ulong)psVar13;
    if (local_40[0] != 0) goto LAB_001644d4;
    sVar4 = *(short *)(uVar20 + 0x60);
    sVar7 = *(short *)(uVar20 + 0x5a);
    sVar17 = *(short *)(uVar20 + 0x58);
    *(undefined4 *)(param_2 + 7) = 1;
    psVar13[1] = *(short *)(uVar20 + 0x70);
    *psVar13 = *(short *)(uVar20 + 0x6c) + sVar4;
    if (sVar7 == 0) {
      sVar7 = 0x48;
    }
    if (sVar17 == 0) {
      sVar17 = 0x48;
    }
    lVar14 = (ulong)*(ushort *)(uVar20 + 0x56) << 6;
    *(long *)(psVar13 + 4) = lVar14;
    lVar14 = FT_MulDiv(lVar14,sVar17,0x48);
    uVar12 = lVar14 + 0x20U & 0xffffffffffffffc0;
    uVar21 = *(ushort *)(uVar20 + 0x6c);
    *(ulong *)(psVar13 + 0xc) = uVar12;
    lVar14 = (ulong)uVar21 * 0x40;
    if (lVar14 < (long)uVar12) {
      *(long *)(psVar13 + 0xc) = lVar14;
      uVar19 = FT_MulDiv(lVar14,0x48,sVar17);
      *(undefined8 *)(psVar13 + 4) = uVar19;
    }
    lVar14 = FT_MulDiv(*(undefined8 *)(psVar13 + 4),sVar7,0x48);
    *(ulong *)(psVar13 + 8) = lVar14 + 0x20U & 0xffffffffffffffc0;
    local_18 = 0;
    uStack_12 = 0;
    bVar6 = *(char *)(uVar20 + 0x68) == 'M';
    if (bVar6) {
      local_18 = 0x61726d6e;
    }
    uStack_14 = (ushort)bVar6;
    local_20 = param_2;
    local_40[0] = FUN_001282f0(&DAT_001b4f88,0,&local_20,0);
    if (local_40[0] != 0) goto LAB_001644d4;
    if ((uint)*(byte *)(uVar20 + 0x74) <= (uint)*(byte *)(uVar20 + 0x75)) {
      uVar12 = *(ulong *)(uVar20 + 0x10);
      param_2[4] = (long)(int)(((uint)*(byte *)(uVar20 + 0x75) - (uint)*(byte *)(uVar20 + 0x74)) + 2
                              );
      if (*(ulong *)(uVar20 + 0x88) < uVar12) {
        __n = uVar12 - *(ulong *)(uVar20 + 0x88);
        __dest = (void *)FUN_0012624c(uVar16,__n + 1,local_40);
        *(void **)(uVar20 + 0xe8) = __dest;
        if (local_40[0] == 0) {
          memcpy(__dest,(void *)(*(long *)(uVar20 + 0xd8) + *(long *)(uVar20 + 0x88)),__n);
          *(undefined1 *)(*(long *)(uVar20 + 0xe8) + __n) = 0;
          pcVar22 = *(char **)(uVar20 + 0xe8);
          sVar15 = strlen(pcVar22);
          uVar16 = FUN_00127d8c(uVar16,1,__n,sVar15 + 1,pcVar22,local_40);
          *(ulong *)(uVar20 + 0xe8) = uVar16;
          if (local_40[0] == 0) {
            param_2[5] = uVar16;
            param_2[6] = (ulong)"Regular";
            uVar16 = param_2[3] & 1;
            if (((uint)param_2[3] >> 1 & 1) == 0) {
              if (uVar16 == 0) {
                return 0;
              }
              pcVar22 = "Italic";
            }
            else {
              pcVar22 = "Bold Italic";
              if (uVar16 == 0) {
                pcVar22 = "Bold";
              }
            }
            param_2[6] = (ulong)pcVar22;
            return 0;
          }
        }
        goto LAB_001644d4;
      }
    }
  }
  local_40[0] = 3;
LAB_001644d4:
  FUN_00164274(param_2);
  return local_40[0];
LAB_001647cc:
  if ((uint)local_94 + (uint)local_92 <= uVar18) goto LAB_001646a4;
  local_e4 = FUN_00125458(uVar20,lVar14 + 0x10 + (ulong)(ushort)uVar18 * 8);
  if ((local_e4 != 0) || (local_e4 = FUN_00127af0(uVar20,&DAT_001997dc,&local_d8), local_e4 != 0))
  goto LAB_0016443c;
  if (-1 < (int)local_d0) goto LAB_0016471c;
  local_d0 = local_d0 & 0xffffffff7fffffff;
  lVar1 = local_d0 + local_28;
  local_e4 = FUN_00125458(uVar20,lVar1);
  if ((local_e4 != 0) || (local_e4 = FUN_00127af0(uVar20,&DAT_001997bc,auStack_90), local_e4 != 0))
  goto LAB_0016443c;
  for (uVar8 = 0; uVar8 < (uint)local_7c + (uint)local_7a; uVar8 = uVar8 + 1 & 0xffff) {
    local_e4 = FUN_00125458(uVar20,lVar1 + 0x10 + (ulong)(ushort)uVar8 * 8);
    if ((local_e4 != 0) || (local_e4 = FUN_00127af0(uVar20,&DAT_001997dc,auStack_c8), local_e4 != 0)
       ) goto LAB_0016443c;
    if (-1 < (int)local_c0) goto LAB_0016471c;
    local_c0 = local_c0 & 0xffffffff7fffffff;
    lVar2 = local_c0 + local_28;
    local_e4 = FUN_00125458(uVar20,lVar2);
    if ((local_e4 != 0) || (local_e4 = FUN_00127af0(uVar20,&DAT_001997bc,auStack_78), local_e4 != 0)
       ) goto LAB_0016443c;
    for (uVar23 = 0; uVar23 < (uint)local_64 + (uint)local_62; uVar23 = uVar23 + 1 & 0xffff) {
      local_e4 = FUN_00125458(uVar20,lVar2 + 0x10 + (ulong)(ushort)uVar23 * 8);
      if ((local_e4 != 0) ||
         (local_e4 = FUN_00127af0(uVar20,&DAT_001997dc,auStack_b8), local_e4 != 0))
      goto LAB_0016443c;
      if ((int)local_c0 < 0) goto LAB_0016471c;
      if (local_d8 == 8) {
        local_e4 = FUN_00125458(uVar20,lVar14 + local_b0);
        if ((local_e4 != 0) ||
           (local_e4 = FUN_00127af0(uVar20,&DAT_001997ec,&local_20), local_e4 != 0))
        goto LAB_0016443c;
        if (uVar12 == *param_2) {
          plVar11 = (long *)FUN_0012624c(uVar16,0xf0,&local_e4);
          param_2[0x1f] = (ulong)plVar11;
          if (local_e4 != 0) goto LAB_0016443c;
          *plVar11 = (long)local_20 + (local_28 - local_38);
          plVar11[0x1c] = CONCAT26(uStack_12,CONCAT24(uStack_14,local_18));
          local_e4 = FUN_001642b4(plVar11,uVar20);
          if (local_e4 != 0) goto LAB_00164a2c;
        }
        *param_2 = *param_2 + 1;
      }
    }
  }
  uVar18 = uVar18 + 1 & 0xffff;
  goto LAB_001647cc;
}

