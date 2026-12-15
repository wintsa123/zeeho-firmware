// 功能：功能未能确认；可见对 strncmp、memmove 的调用。
// rea decompile_all
// name: FUN_00131be8
// address: 0x131be8
// body: available
// range: 0x131be8-0x1327f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00131be8(long param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  ulong *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  size_t sVar14;
  void *__dest;
  byte *pbVar15;
  uint *puVar16;
  undefined8 uVar17;
  ulong *puVar18;
  undefined8 *puVar19;
  long lVar20;
  char *pcVar21;
  ulong uVar22;
  char *pcVar23;
  byte *pbVar24;
  code *pcVar25;
  char cVar26;
  ulong *puVar27;
  long lVar28;
  ulong uVar29;
  char *__nptr;
  long lVar30;
  undefined8 uVar31;
  undefined **ppuVar32;
  long lVar33;
  long local_1f8;
  int local_1e8;
  int local_1e4;
  char *local_1e0;
  char *pcStack_1d8;
  char *local_1d0;
  int local_1c8;
  code *local_1b0;
  code *local_1a8;
  code *local_1a0;
  code *local_160;
  code *local_158;
  long local_150;
  char *local_148;
  long local_140;
  byte *local_138;
  ulong local_130;
  int local_120;
  byte abStack_119 [9];
  undefined8 local_110;
  byte abStack_107 [263];
  
  lVar28 = *(long *)(param_1 + 0x100);
  uVar31 = *(undefined8 *)(param_1 + 0xb8);
  lVar30 = *(long *)(param_1 + 0xc0);
  abStack_119[1] = 0;
  abStack_119[2] = 0;
  abStack_119[3] = 0;
  abStack_119[4] = 0;
  abStack_119[5] = 0;
  abStack_119[6] = 0;
  abStack_119[7] = 0;
  abStack_119[8] = 0;
  memset(&local_1e0,0,200);
  (*(code *)**(undefined8 **)(lVar28 + 8))(&local_1e0,0,0,uVar31);
  local_150 = lVar30;
  lVar28 = FUN_001115d8(lVar30);
  iVar7 = FUN_001139e8(lVar30,0x1f);
  if (iVar7 == 0) {
    iVar8 = strncmp(*(char **)(lVar30 + 0x40),"%!PS-Adobe-3.0 Resource-CIDFont",0x1f);
    iVar7 = 0;
    if (iVar8 != 0) {
      iVar7 = 2;
    }
    FUN_00113b18(lVar30);
    if (iVar7 == 0) {
LAB_00131cbc:
      lVar10 = FUN_001115d8(lVar30);
      lVar33 = 0;
      uVar29 = 0x109;
      pbVar24 = (byte *)&local_110;
      do {
        lVar20 = *(long *)(lVar30 + 8);
        lVar11 = FUN_001115d8(lVar30);
        uVar12 = lVar20 - lVar11;
        if (uVar29 < uVar12) {
          uVar12 = uVar29;
        }
        iVar7 = FUN_0011166c(lVar30,pbVar24,uVar12);
        if (iVar7 != 0) break;
        pbVar24[uVar12] = 0;
        for (pbVar15 = (byte *)&local_110; pbVar15 < pbVar24 + (uVar12 - 6); pbVar15 = pbVar15 + 1)
        {
          if ((*pbVar15 == 0x53) && (iVar7 = strncmp((char *)pbVar15,"StartData",9), iVar7 == 0)) {
            lVar10 = lVar10 + 10;
LAB_00131d8c:
            pbVar15 = pbVar15 + (lVar10 - (long)&local_110);
            lVar10 = (long)pbVar15 - lVar28;
            iVar7 = FUN_001114b8(lVar30,lVar28);
            if (iVar7 != 0) goto LAB_00131e9c;
            iVar7 = FUN_00113ae4(lVar30,lVar10,&local_148);
            pcVar23 = local_148;
            if (iVar7 != 0) goto LAB_00131e9c;
            local_1e0 = local_148;
            pcStack_1d8 = local_148;
            local_1d0 = local_148 + lVar10;
            local_120 = -1;
            local_140 = lVar10;
            local_138 = pbVar15;
            (*local_1a0)(&local_1e0);
            (*local_1a8)(&local_1e0);
            pcVar1 = local_1e0;
            (*local_1a0)(&local_1e0);
            (*local_1a8)(&local_1e0);
            pcVar21 = local_1d0 + -6;
            pcVar13 = local_1d0 + -9;
            goto LAB_00131e38;
          }
          if ((pbVar15[1] == 0x73) && (iVar7 = strncmp((char *)pbVar15,"/sfnts",6), iVar7 == 0)) {
            lVar10 = lVar10 + 7;
            goto LAB_00131d8c;
          }
        }
        if (uVar12 + lVar33 < 9) {
          iVar7 = 3;
          break;
        }
        lVar10 = lVar10 + 0x100;
        memmove(&local_110,(byte *)((long)&local_110 + ((uVar12 + lVar33) - 9)),9);
        uVar29 = 0x100;
        lVar33 = 9;
        pbVar24 = abStack_107;
      } while( true );
    }
  }
LAB_00131e9c:
  local_1e8 = iVar7;
LAB_00131ea0:
  if (local_148 != (char *)0x0) {
    FUN_001139b0(local_150,&local_148);
  }
  (*local_1b0)(&local_1e0);
  return local_1e8;
LAB_00131e38:
  __nptr = pcVar1;
  pcVar1 = local_1e0;
  if (pcVar21 < local_1e0) goto code_r0x00131e44;
  iVar7 = local_1c8;
  if (local_1c8 != 0) goto LAB_00131e9c;
  if (((*local_1e0 != 'S') || (pcVar13 < local_1e0)) ||
     (iVar7 = strncmp(local_1e0,"StartData",9), iVar7 != 0)) {
    if ((pcVar1[1] == 's') && (iVar7 = strncmp(pcVar1,"/sfnts",6), iVar7 == 0)) {
      iVar7 = 2;
      goto LAB_00131e9c;
    }
    (*local_1a0)(&local_1e0);
    (*local_1a8)(&local_1e0);
    pcVar23 = __nptr;
    goto LAB_00131e38;
  }
  iVar7 = strncmp(pcVar23,"(Hex)",5);
  if (iVar7 == 0) {
    uVar29 = strtol(__nptr,(char **)0x0,10);
    if ((long)uVar29 < 0) goto LAB_00132194;
    local_130 = uVar29;
  }
  pcVar1 = local_148 + local_140;
  local_1e8 = 0;
  local_1c8 = 0;
  pcVar23 = local_148;
  local_1d0 = pcVar1;
  while( true ) {
    local_1e0 = pcVar23;
    (*local_1a8)(&local_1e0);
    pcVar21 = local_1e0;
    pcVar13 = local_1e0 + -0x11;
    if (pcVar1 <= local_1e0) {
      pcVar13 = pcVar1 + -0x12;
    }
    for (; pcVar23 < pcVar13; pcVar23 = pcVar23 + 1) {
      if (((*pcVar23 == '%') && (iVar7 = strncmp(pcVar23,"%ADOBeginFontDict",0x11), iVar7 == 0)) &&
         (0 < *(int *)(param_1 + 0x238))) {
        local_120 = local_120 + 1;
      }
    }
    if (((pcVar1 <= pcVar21) || ((*local_1a0)(&local_1e0), pcVar1 <= local_1e0)) || (local_1c8 != 0)
       ) break;
    if ((*pcVar21 == '/') && (pcVar21 + 2 < pcVar1)) {
      uVar29 = (long)local_1e0 - (long)(pcVar21 + 1);
      uVar9 = (uint)uVar29;
      if (uVar9 - 1 < 0x15) {
        ppuVar32 = &PTR_s_CIDFontVersion_00187fc0;
        while( true ) {
          pcVar23 = ppuVar32[-6];
          if (pcVar23 == (char *)0x0) break;
          if ((pcVar21[1] == *pcVar23) &&
             (sVar14 = strlen(pcVar23), (uVar29 & 0xffffffff) == sVar14)) {
            lVar30 = 1;
            do {
              if (uVar9 <= (uint)lVar30) {
                if (*(int *)((long)ppuVar32 + -0x24) == 0xb) {
                  (*(code *)ppuVar32[-4])(param_1,&local_1e0);
                }
                else {
                  switch(*(undefined4 *)(ppuVar32 + -5)) {
                  case 0:
                    local_110 = param_1 + 0x108;
                    break;
                  default:
                    if ((local_120 < 0) || (*(int *)(param_1 + 0x238) <= local_120)) {
                      iVar7 = 0xa0;
                      local_1c8 = 0xa0;
                      goto LAB_00132198;
                    }
                    local_110 = *(long *)(param_1 + 0x240) + (long)local_120 * 0x150;
                    break;
                  case 2:
                    local_110 = param_1 + 0x250;
                    break;
                  case 3:
                    local_110 = param_1 + 0x138;
                    break;
                  case 5:
                    local_110 = param_1 + 0x170;
                  }
                  if (*(int *)((long)ppuVar32 + -0x24) - 9U < 2) {
                    pcVar25 = local_158;
                  }
                  else {
                    pcVar25 = local_160;
                  }
                  local_1c8 = (*pcVar25)(&local_1e0,ppuVar32 + -6,&local_110,0,0);
                }
                if (local_1c8 == 0) goto LAB_001322b8;
                goto LAB_0013207c;
              }
              lVar28 = lVar30 + 1;
              pcVar13 = pcVar23 + lVar30;
              lVar30 = lVar30 + 1;
            } while (*pcVar13 == pcVar21[lVar28]);
          }
          ppuVar32 = ppuVar32 + 6;
        }
      }
    }
LAB_001322b8:
    pcVar23 = local_1e0;
  }
  if (*(int *)(param_1 + 0x238) == 0) goto LAB_00132194;
LAB_0013207c:
  local_1e8 = local_1c8;
  if ((local_1c8 != 0) || (local_1e8 = local_1c8, param_2 < 0)) goto LAB_00131ea0;
  local_1e8 = local_1c8;
  __dest = (void *)FUN_001122ac(uVar31,0x50,&local_1e8);
  pbVar24 = local_138;
  *(void **)(param_1 + 0x270) = __dest;
  if (local_1e8 != 0) goto LAB_00131ea0;
  if (local_130 == 0) {
    memcpy(__dest,*(void **)(param_1 + 0xc0),0x50);
    *(byte **)(param_1 + 0x248) = pbVar24;
LAB_0013239c:
    iVar7 = *(int *)(param_1 + 0x228);
    if (((-1 < iVar7) && (*(int *)(param_1 + 0x22c) - 1U < 4)) && (iVar7 < 5)) {
      lVar28 = *(long *)(param_1 + 0x270);
      uVar29 = *(long *)(lVar28 + 8) - *(long *)(param_1 + 0x248);
      for (lVar30 = 0; (int)lVar30 < *(int *)(param_1 + 0x238); lVar30 = lVar30 + 1) {
        lVar10 = *(long *)(param_1 + 0x240) + lVar30 * 0x150;
        iVar8 = *(int *)(lVar10 + 0x148);
        if ((((iVar8 < 0) || ((uVar9 = *(uint *)(lVar10 + 0x138), uVar9 != 0 && (iVar8 == 0)))) ||
            (4 < iVar8)) || ((uVar29 < *(ulong *)(lVar10 + 0x140) || ((int)uVar9 < 0))))
        goto LAB_00132194;
        if (iVar8 != 0) {
          uVar12 = 0;
          if ((long)iVar8 != 0) {
            uVar12 = (uVar29 - *(ulong *)(lVar10 + 0x140)) / (ulong)(long)iVar8;
          }
          if (uVar12 < uVar9) goto LAB_00132194;
        }
      }
      if (*(ulong *)(param_1 + 0x220) <= uVar29) {
        uVar22 = (ulong)(iVar7 + *(int *)(param_1 + 0x22c));
        uVar12 = 0;
        if (uVar22 != 0) {
          uVar12 = (uVar29 - *(ulong *)(param_1 + 0x220)) / uVar22;
        }
        if (*(ulong *)(param_1 + 0x230) <= uVar12) {
          uVar31 = *(undefined8 *)(param_1 + 0xb8);
          lVar30 = *(long *)(param_1 + 0x100);
          puVar16 = (uint *)FUN_00113dec(uVar31,0x10,0,(long)*(int *)(param_1 + 0x238),0,&local_1e4)
          ;
          *(uint **)(param_1 + 600) = puVar16;
          if (local_1e4 == 0) {
            puVar27 = (ulong *)0x0;
            uVar9 = 0;
            for (local_1f8 = 0; (int)local_1f8 < *(int *)(param_1 + 0x238);
                local_1f8 = local_1f8 + 1) {
              lVar10 = *(long *)(param_1 + 0x240) + local_1f8 * 0x150;
              uVar3 = *(uint *)(lVar10 + 0x138);
              iVar7 = *(int *)(lVar10 + 4);
              if (uVar3 != 0) {
                if (uVar9 < uVar3 + 1) {
                  uVar2 = uVar3 + 4 & 0xfffffffc;
                  if (uVar9 < uVar2) {
                    puVar27 = (ulong *)FUN_00113dec(uVar31,8,uVar9,uVar2,puVar27,&local_1e4);
                    if (local_1e4 == 0) {
                      uVar9 = uVar3 + 4 & 0xfffffffc;
                      goto LAB_0013257c;
                    }
                  }
                  else {
                    local_1e4 = 0xa0;
                  }
                }
                else {
LAB_0013257c:
                  local_1e4 = FUN_001114b8(lVar28,*(long *)(param_1 + 0x248) +
                                                  *(long *)(lVar10 + 0x140));
                  if ((local_1e4 == 0) &&
                     (local_1e4 = FUN_001139e8(lVar28,(uVar3 + 1) * *(int *)(lVar10 + 0x148)),
                     local_1e4 == 0)) {
                    local_110 = *(long *)(lVar28 + 0x40);
                    uVar29 = 0;
                    do {
                      lVar33 = uVar29 << 3;
                      uVar17 = FUN_00130d74(&local_110,*(undefined1 *)(lVar10 + 0x148));
                      *(undefined8 *)((long)puVar27 + lVar33) = uVar17;
                      uVar2 = (int)uVar29 + 1;
                      uVar29 = (ulong)uVar2;
                    } while (uVar2 <= uVar3);
                    FUN_00113b18(lVar28);
                    uVar29 = (ulong)uVar3;
                    puVar6 = puVar27;
                    while (puVar18 = puVar6 + 1, puVar27 + uVar29 + 1 != puVar18) {
                      uVar12 = *puVar6;
                      puVar6 = puVar18;
                      if (*puVar18 < uVar12) goto LAB_00132704;
                    }
                    if (puVar27[uVar29] <=
                        (ulong)(*(long *)(lVar28 + 8) - *(long *)(param_1 + 0x248))) {
                      lVar10 = puVar27[uVar29] - *puVar27;
                      puVar19 = (undefined8 *)FUN_00113dec(uVar31,8,0,uVar3 + 1,0,&local_1e4);
                      *(undefined8 **)(puVar16 + 2) = puVar19;
                      if (local_1e4 == 0) {
                        uVar17 = FUN_001122ac(uVar31,lVar10,&local_1e4);
                        *puVar19 = uVar17;
                        if (((local_1e4 == 0) &&
                            (local_1e4 = FUN_001114b8(lVar28,*(long *)(param_1 + 0x248) + *puVar27),
                            local_1e4 == 0)) &&
                           (local_1e4 = FUN_0011166c(lVar28,**(undefined8 **)(puVar16 + 2),lVar10),
                           local_1e4 == 0)) {
                          lVar10 = 0;
                          while (lVar33 = lVar10 + 8, lVar33 != (uVar29 + 1) * 8) {
                            *(long *)(*(long *)(puVar16 + 2) + lVar33) =
                                 *(long *)(*(long *)(puVar16 + 2) + lVar10) +
                                 (*(long *)((long)puVar27 + lVar33) -
                                 *(long *)((long)puVar27 + lVar10));
                            lVar10 = lVar33;
                          }
                          if (-1 < iVar7) {
                            lVar10 = 0;
                            do {
                              (**(code **)(lVar30 + 0x20))
                                        (*(undefined8 *)(*(long *)(puVar16 + 2) + lVar10),
                                         *(long *)((long)puVar27 + lVar10 + 8) -
                                         *(long *)((long)puVar27 + lVar10),0x10ea);
                              lVar10 = lVar10 + 8;
                            } while (uVar29 * 8 != lVar10);
                          }
                          *puVar16 = uVar3;
                          goto LAB_001326e0;
                        }
                      }
                      goto LAB_001324b8;
                    }
LAB_00132704:
                    local_1e4 = 3;
                  }
                }
LAB_001324b8:
                if (*(long *)(param_1 + 600) != 0) {
                  for (lVar30 = 0; (int)lVar30 < *(int *)(param_1 + 0x238); lVar30 = lVar30 + 1) {
                    lVar28 = lVar30 * 0x10;
                    puVar19 = *(undefined8 **)(*(long *)(param_1 + 600) + lVar28 + 8);
                    if (puVar19 != (undefined8 *)0x0) {
                      FUN_0011266c(uVar31,*puVar19);
                      **(undefined8 **)(*(long *)(param_1 + 600) + lVar28 + 8) = 0;
                    }
                    FUN_0011266c(uVar31,*(undefined8 *)(*(long *)(param_1 + 600) + lVar28 + 8));
                    *(undefined8 *)(*(long *)(param_1 + 600) + lVar28 + 8) = 0;
                  }
                  FUN_0011266c(uVar31);
                  *(undefined8 *)(param_1 + 600) = 0;
                }
                break;
              }
LAB_001326e0:
              puVar16 = puVar16 + 4;
            }
          }
          else {
            puVar27 = (ulong *)0x0;
          }
          FUN_0011266c(uVar31,puVar27);
          iVar7 = local_1e4;
          goto LAB_00132198;
        }
      }
    }
LAB_00132194:
    iVar7 = 3;
  }
  else {
    uVar29 = *(long *)((long)*(void **)(param_1 + 0xc0) + 8) - (long)local_138;
    if (uVar29 < local_130) {
      local_130 = uVar29;
    }
    pcVar23 = (char *)FUN_001122ac(uVar31,local_130,&local_1e8);
    uVar29 = local_130;
    *(char **)(param_1 + 0x268) = pcVar23;
    if (local_1e8 != 0) goto LAB_00131ea0;
    lVar30 = *(long *)(param_1 + 0xc0);
    iVar7 = FUN_001114b8(lVar30,local_138);
    if (iVar7 == 0) {
      cVar26 = '\x01';
      pcVar1 = pcVar23 + uVar29;
      pbVar15 = (byte *)&local_110;
      pbVar24 = (byte *)&local_110;
      while (pcVar23 < pcVar1) {
        if (pbVar15 <= pbVar24) {
          lVar28 = FUN_001115d8(lVar30);
          uVar29 = *(long *)(lVar30 + 8) - lVar28;
          if (uVar29 != 0) {
            if (0x100 < uVar29) {
              uVar29 = 0x100;
            }
            iVar7 = FUN_0011166c(lVar30,&local_110,uVar29);
            if (iVar7 != 0) goto LAB_00132198;
            lVar10 = FUN_001115d8(lVar30);
            pbVar15 = (byte *)((long)&local_110 + (lVar10 - lVar28));
            pbVar24 = (byte *)&local_110;
            goto LAB_00132300;
          }
          goto LAB_00132144;
        }
LAB_00132300:
        bVar4 = *pbVar24;
        uVar9 = bVar4 - 0x30;
        if (uVar9 < 10) {
LAB_00132310:
          uVar9 = uVar9 & 0xff;
LAB_00132314:
          bVar5 = false;
LAB_0013236c:
          if (cVar26 == '\0') {
            pcVar13 = pcVar23 + 1;
            *pcVar23 = (char)uVar9 + *pcVar23;
          }
          else {
            *pcVar23 = (char)((uVar9 & 0xf) << 4);
            pcVar13 = pcVar23;
          }
          cVar26 = '\x01' - cVar26;
          pcVar23 = pcVar13;
          if (bVar5) break;
        }
        else {
          uVar9 = bVar4 - 0x61 & 0xff;
          if (uVar9 < 6) goto LAB_00132314;
          if ((byte)(bVar4 + 0xbf) < 6) {
            uVar9 = bVar4 - 0x37;
            goto LAB_00132310;
          }
          if (0x20 < bVar4) {
            if (bVar4 != 0x3e) goto LAB_00132144;
            bVar5 = true;
            uVar9 = 0;
            goto LAB_0013236c;
          }
          if ((0x100003601U >> ((ulong)bVar4 & 0x3f) & 1) == 0) {
LAB_00132144:
            iVar7 = 0xa0;
            goto LAB_00132198;
          }
        }
        pbVar24 = pbVar24 + 1;
      }
      local_1e8 = 0;
      FUN_00111490(*(undefined8 *)(param_1 + 0x270),*(undefined8 *)(param_1 + 0x268),local_130);
      *(undefined8 *)(param_1 + 0x248) = 0;
      goto LAB_0013239c;
    }
  }
LAB_00132198:
  local_1e8 = iVar7;
  goto LAB_00131ea0;
code_r0x00131e44:
  FUN_001139b0(lVar30,&local_148);
  iVar7 = FUN_001114b8(lVar30,pbVar15);
  if (iVar7 != 0) goto LAB_00131e9c;
  goto LAB_00131cbc;
}

