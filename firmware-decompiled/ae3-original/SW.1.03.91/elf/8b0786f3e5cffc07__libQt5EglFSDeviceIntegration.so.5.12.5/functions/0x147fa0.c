// 功能：功能未能确认；可见对 memmove、strlen 的调用。
// rea decompile_all
// name: FUN_00147fa0
// address: 0x147fa0
// body: available
// range: 0x147fa0-0x148cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00147fa0(long param_1,code *param_2,uint param_3)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  ulong *puVar10;
  undefined8 uVar11;
  undefined1 *__dest;
  long lVar12;
  code *pcVar13;
  void *pvVar14;
  short *psVar15;
  long *plVar16;
  long lVar17;
  ulong uVar18;
  byte *pbVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  code *pcVar25;
  short sVar26;
  undefined8 uVar27;
  long local_68;
  uint local_58;
  uint local_54;
  undefined8 local_50;
  undefined8 local_48;
  byte *local_40 [4];
  code *local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar24 = *(ulong *)(param_2 + 0xb8);
  local_58 = 0;
  local_58 = FUN_0014071c(param_1,0);
  if (local_58 != 0) {
    return local_58;
  }
  local_50 = 0x100000001;
  local_54 = 0;
  local_48 = 0x800000000;
  puVar10 = (ulong *)FUN_00141510(uVar24,0x44078,&local_54);
  if (local_54 == 0) {
    uVar18 = *(ulong *)(param_1 + 8);
    puVar10[8] = (ulong)&local_50;
    *(undefined2 *)(puVar10 + 3) = 0x7fff;
    puVar10[0x880d] = uVar24;
    puVar10[0x880e] = uVar18;
    puVar10[0x8809] = 0;
    puVar10[0x880a] = 0;
    puVar10[0x880b] = 0;
    puVar10[0x880c] = uVar24;
    uVar11 = *(undefined8 *)(param_1 + 0x38);
    local_40[0] = (byte *)((ulong)local_40[0] & 0xffffffff00000000);
    __dest = (undefined1 *)FUN_00143050(uVar11,1,0,0x400,0,local_40);
    if ((uint)local_40[0] == 0) {
      lVar23 = 0;
      local_20 = FUN_00148cdc;
      uVar9 = 0x100;
      *__dest = 0;
      local_68 = 1;
      uVar18 = 0;
      uVar20 = 0x400;
LAB_001480b8:
      do {
        lVar12 = FUN_001408e0(param_1,__dest + uVar18,uVar20 - uVar18);
        lVar17 = uVar18 + lVar12;
        while (lVar23 < lVar17) {
          pcVar1 = __dest + lVar23;
          if ((byte)__dest[lVar23] == uVar9) {
            lVar23 = lVar23 + 1;
            uVar9 = 0x100;
          }
          else {
            lVar22 = lVar23;
            while( true ) {
              cVar3 = __dest[lVar22];
              if ((cVar3 == '\n') || (cVar3 == '\r')) break;
              lVar22 = lVar22 + 1;
              if (lVar17 == lVar22) goto LAB_001480f0;
            }
            __dest[lVar22] = '\0';
            if ((*pcVar1 != '#' && *pcVar1 != '\x1a') && (lVar23 < lVar22)) {
              iVar6 = (*local_20)(pcVar1,lVar22 - lVar23,local_68,&local_20,puVar10);
              local_40[0] = (byte *)CONCAT44(local_40[0]._4_4_,iVar6);
              if (iVar6 == -1) {
                uVar7 = (*local_20)(pcVar1,lVar22 - lVar23,local_68,&local_20,puVar10);
                local_40[0] = (byte *)CONCAT44(local_40[0]._4_4_,uVar7);
              }
              if ((uint)local_40[0] != 0) goto LAB_0014810c;
            }
            lVar23 = lVar22 + 1;
            local_68 = local_68 + 1;
            __dest[lVar22] = cVar3;
            if (cVar3 == '\n') {
              uVar9 = 0xd;
            }
            else {
              uVar9 = 0x100;
              if (cVar3 == '\r') {
                uVar9 = 10;
              }
            }
          }
        }
LAB_001480f0:
        if (lVar12 == 0) break;
        if (lVar23 == 0) {
          if (uVar20 < 0x10000) {
            __dest = (undefined1 *)FUN_00143050(uVar11,1,uVar20,uVar20 << 1,__dest,local_40);
            if ((uint)local_40[0] != 0) break;
            uVar18 = uVar20;
            uVar20 = uVar20 << 1;
            goto LAB_001480b8;
          }
          local_40[0] = (byte *)CONCAT44(local_40[0]._4_4_,6);
          break;
        }
        uVar18 = lVar17 - lVar23;
        memmove(__dest,__dest + lVar23,uVar18);
        lVar23 = 0;
      } while( true );
    }
LAB_0014810c:
    FUN_001418d0(uVar11,__dest);
    local_54 = (uint)local_40[0];
    if ((uint)local_40[0] == 0) {
      uVar18 = puVar10[7];
      if (uVar18 != 0) {
        if (*(int *)(uVar18 + 0x30) != 8) {
          *(undefined2 *)(uVar18 + 0x34) = *(undefined2 *)(uVar18 + 8);
        }
        if (puVar10[1] != *(long *)(uVar18 + 0x58) + *(long *)(uVar18 + 0x70)) {
          *(undefined2 *)(uVar18 + 0x880f0) = 1;
        }
        if ((*(int *)puVar10[8] != 0) &&
           ((*(long *)(uVar18 + 0x58) != 0 || (*(long *)(uVar18 + 0x70) != 0)))) {
          sVar5 = (short)puVar10[3];
          uVar9 = (int)*(short *)((long)puVar10 + 0x1c) - (int)sVar5;
          if (uVar9 != *(ushort *)(uVar18 + 8)) {
            *(short *)(uVar18 + 8) = (short)uVar9;
            *(undefined2 *)(uVar18 + 0x880f0) = 1;
          }
          if ((int)*(short *)(uVar18 + 0xc) != (int)sVar5) {
            *(short *)(uVar18 + 0xc) = sVar5;
            *(undefined2 *)(uVar18 + 0x880f0) = 1;
          }
          sVar5 = *(short *)((long)puVar10 + 0x1e);
          if (*(short *)(uVar18 + 0x10) != sVar5) {
            *(short *)(uVar18 + 0x10) = sVar5;
            *(undefined2 *)(uVar18 + 0x880f0) = 1;
          }
          sVar26 = (short)puVar10[4];
          if (*(short *)(uVar18 + 0x12) != sVar26) {
            *(short *)(uVar18 + 0xe) = -sVar26;
            *(short *)(uVar18 + 0x12) = sVar26;
            *(undefined2 *)(uVar18 + 0x880f0) = 1;
          }
          if ((int)sVar5 + (int)sVar26 != (uint)*(ushort *)(uVar18 + 10)) {
            *(short *)(uVar18 + 10) = (short)((int)sVar5 + (int)sVar26);
          }
        }
      }
      if ((*puVar10 & 1) == 0) {
        if (uVar18 == 0) {
          local_54 = 3;
        }
        else {
          lVar23 = *(long *)(uVar18 + 0xa0);
          if (lVar23 != 0) {
            uVar11 = FUN_00143050(*(undefined8 *)(uVar18 + 0x880f8),1,lVar23,lVar23 + 1,
                                  *(undefined8 *)(uVar18 + 0x98),&local_54);
            *(undefined8 *)(uVar18 + 0x98) = uVar11;
            if (local_54 != 0) goto LAB_00148234;
            *(undefined1 *)(*(long *)(puVar10[7] + 0x98) + *(long *)(puVar10[7] + 0xa0)) = 0;
          }
        }
        uVar18 = puVar10[7];
        goto LAB_00148418;
      }
      local_54 = 0xb9;
      if ((*puVar10 & 0x20) != 0) {
        local_54 = 0xba;
      }
    }
LAB_00148234:
    if (puVar10[7] != 0) {
      FUN_0014666c();
    }
    uVar18 = 0;
    FUN_001418d0(uVar24,puVar10[7]);
    puVar10[7] = 0;
LAB_00148418:
    FUN_00146430(puVar10 + 0x8809);
    FUN_001418d0(uVar24,puVar10[5]);
    puVar10[5] = 0;
    FUN_001418d0(uVar24,puVar10);
  }
  else {
    uVar18 = 0;
    if (puVar10 != (ulong *)0x0) goto LAB_00148418;
  }
  local_58 = local_54;
  if ((local_54 & 0xff) == 0xb0) {
    FUN_00147efc(param_2);
    return 2;
  }
  if (local_54 != 0) {
    return local_54;
  }
  *(ulong *)(param_2 + 0x108) = uVar18;
  if ((0 < (int)param_3) && ((param_3 & 0xffff) != 0)) {
    FUN_00147efc(param_2);
    return 6;
  }
  *(undefined8 *)param_2 = 1;
  *(undefined8 *)(param_2 + 8) = 0;
  *(ulong *)(param_2 + 0x10) = *(ulong *)(param_2 + 0x10) | 0x92;
  lVar23 = FUN_00146aa8(uVar18,"SPACING");
  if ((((lVar23 != 0) && (*(int *)(lVar23 + 8) == 1)) && (*(byte **)(lVar23 + 0x10) != (byte *)0x0))
     && ((bVar2 = **(byte **)(lVar23 + 0x10) & 0xdf, bVar2 == 0x4d || (bVar2 == 0x43)))) {
    *(ulong *)(param_2 + 0x10) = *(ulong *)(param_2 + 0x10) | 4;
  }
  lVar23 = FUN_00146aa8(uVar18,"FAMILY_NAME");
  if ((lVar23 == 0) || (*(long *)(lVar23 + 0x10) == 0)) {
    *(undefined8 *)(param_2 + 0x28) = 0;
  }
  else {
    uVar11 = FUN_00143e9c(uVar24,*(long *)(lVar23 + 0x10),&local_58);
    *(undefined8 *)(param_2 + 0x28) = uVar11;
    if (local_58 != 0) {
      return local_58;
    }
  }
  uVar11 = *(undefined8 *)(param_2 + 0x108);
  *(undefined8 *)(param_2 + 0x18) = 0;
  uVar27 = *(undefined8 *)(param_2 + 0xb8);
  local_54 = 0;
  local_40[0] = (byte *)0x0;
  local_40[1] = (byte *)0x0;
  local_40[2] = (byte *)0x0;
  local_40[3] = (byte *)0x0;
  lVar23 = FUN_00146aa8(uVar11,"SLANT");
  if ((((lVar23 != 0) && (*(int *)(lVar23 + 8) == 1)) &&
      (pbVar19 = *(byte **)(lVar23 + 0x10), pbVar19 != (byte *)0x0)) &&
     (((*pbVar19 & 0xdf) == 0x4f || ((*pbVar19 & 0xdf) == 0x49)))) {
    *(ulong *)(param_2 + 0x18) = *(ulong *)(param_2 + 0x18) | 1;
    local_40[2] = (byte *)0x1c7371;
    if ((*pbVar19 & 0xdf) == 0x4f) {
      local_40[2] = (byte *)0x1b5883;
    }
  }
  lVar23 = FUN_00146aa8(uVar11,"WEIGHT_NAME");
  if (((lVar23 != 0) && (*(int *)(lVar23 + 8) == 1)) &&
     ((*(byte **)(lVar23 + 0x10) != (byte *)0x0 && ((**(byte **)(lVar23 + 0x10) & 0xdf) == 0x42))))
  {
    *(ulong *)(param_2 + 0x18) = *(ulong *)(param_2 + 0x18) | 2;
    local_40[1] = (byte *)0x1b671c;
  }
  lVar23 = FUN_00146aa8(uVar11,"SETWIDTH_NAME");
  if ((lVar23 != 0) && (*(int *)(lVar23 + 8) == 1)) {
    pbVar19 = *(byte **)(lVar23 + 0x10);
    if (pbVar19 != (byte *)0x0) {
      if ((*pbVar19 != 0) && ((*pbVar19 & 0xdf) != 0x4e)) {
        local_40[3] = pbVar19;
      }
    }
  }
  lVar23 = FUN_00146aa8(uVar11,"ADD_STYLE_NAME");
  if ((((lVar23 != 0) && (*(int *)(lVar23 + 8) == 1)) &&
      (pbVar19 = *(byte **)(lVar23 + 0x10), pbVar19 != (byte *)0x0)) &&
     ((*pbVar19 != 0 && ((*pbVar19 & 0xdf) != 0x4e)))) {
    local_40[0] = pbVar19;
  }
  pcVar25 = (code *)0x0;
  lVar23 = 0;
  do {
    (&local_20)[lVar23] = (code *)0x0;
    if (local_40[lVar23] != (byte *)0x0) {
      pcVar13 = (code *)strlen((char *)local_40[lVar23]);
      pcVar25 = pcVar13 + (long)(pcVar25 + 1);
      (&local_20)[lVar23] = pcVar13;
    }
    lVar23 = lVar23 + 1;
  } while (lVar23 != 4);
  if (pcVar25 == (code *)0x0) {
    pcVar25 = (code *)0x8;
    local_40[0] = (byte *)0x1b58c6;
    local_20 = (code *)0x7;
  }
  pcVar25 = (code *)FUN_00141510(uVar27,pcVar25,&local_54);
  *(code **)(param_2 + 0x30) = pcVar25;
  if (local_54 == 0) {
    lVar23 = 0;
    do {
      pbVar19 = local_40[lVar23];
      pcVar13 = (&local_20)[lVar23];
      if (pbVar19 != (byte *)0x0) {
        if (*(code **)(param_2 + 0x30) != pcVar25) {
          *pcVar25 = (code)0x20;
          pcVar25 = pcVar25 + 1;
        }
        pvVar14 = memcpy(pcVar25,pbVar19,(size_t)pcVar13);
        if (lVar23 == 0 || lVar23 == 3) {
          for (pcVar25 = (code *)0x0; pcVar13 != pcVar25; pcVar25 = pcVar25 + 1) {
            if (*(code *)((long)pvVar14 + (long)pcVar25) == (code)0x20) {
              *(code *)((long)pvVar14 + (long)pcVar25) = (code)0x2d;
            }
          }
        }
        pcVar25 = (code *)((long)pvVar14 + (long)pcVar13);
      }
      lVar23 = lVar23 + 1;
    } while (lVar23 != 4);
    *pcVar25 = (code)0x0;
  }
  if (local_54 != 0) {
    return local_54;
  }
  *(long *)(param_2 + 0x20) = *(long *)(uVar18 + 0x50) + 1;
  *(undefined4 *)(param_2 + 0x38) = 1;
  local_58 = local_54;
  psVar15 = (short *)FUN_00143050(uVar24,0x20,0,1,0,&local_58);
  *(short **)(param_2 + 0x40) = psVar15;
  if (local_58 != 0) {
    return local_58;
  }
  psVar15[0] = 0;
  psVar15[1] = 0;
  psVar15[2] = 0;
  psVar15[3] = 0;
  psVar15[4] = 0;
  psVar15[5] = 0;
  psVar15[6] = 0;
  psVar15[7] = 0;
  psVar15[8] = 0;
  psVar15[9] = 0;
  psVar15[10] = 0;
  psVar15[0xb] = 0;
  psVar15[0xc] = 0;
  psVar15[0xd] = 0;
  psVar15[0xe] = 0;
  psVar15[0xf] = 0;
  if (0xfffe < *(ulong *)(uVar18 + 0x40) + 0x7fff) {
    uVar11 = 0x7fff;
    if (0x7fffffffffffffff < *(ulong *)(uVar18 + 0x40)) {
      uVar11 = 0xffffffffffff8001;
    }
    *(undefined8 *)(uVar18 + 0x40) = uVar11;
  }
  if (0xfffe < *(ulong *)(uVar18 + 0x48) + 0x7fff) {
    uVar11 = 0x7fff;
    if (0x7fffffffffffffff < *(ulong *)(uVar18 + 0x48)) {
      uVar11 = 0xffffffffffff8001;
    }
    *(undefined8 *)(uVar18 + 0x48) = uVar11;
  }
  *psVar15 = (short)*(undefined8 *)(uVar18 + 0x48) + (short)*(undefined8 *)(uVar18 + 0x40);
  lVar23 = FUN_00146aa8(uVar18,"AVERAGE_WIDTH");
  if (lVar23 == 0) {
    sVar5 = FT_MulDiv((long)*psVar15,2,3);
  }
  else if (*(long *)(lVar23 + 0x10) + 0x4fff1U < 0x9ffe3) {
    iVar8 = (int)((*(long *)(lVar23 + 0x10) + 5) / 10);
    iVar6 = -iVar8;
    if (-1 < iVar8) {
      iVar6 = iVar8;
    }
    sVar5 = (short)iVar6;
  }
  else {
    sVar5 = 0x7fff;
  }
  psVar15[1] = sVar5;
  lVar23 = FUN_00146aa8(uVar18,"POINT_SIZE");
  if (lVar23 == 0) {
    uVar20 = *(ulong *)(uVar18 + 0x18);
    if (uVar20 == 0) {
      lVar23 = (long)((int)psVar15[1] << 6);
    }
    else {
      lVar23 = 0x7fff;
      if (uVar20 < 0x8000) {
        lVar23 = uVar20 << 6;
      }
    }
  }
  else {
    lVar23 = *(long *)(lVar23 + 0x10);
    if (lVar23 + 0x504c2U < 0xa0985) {
      lVar17 = -lVar23;
      if (-1 < lVar23) {
        lVar17 = lVar23;
      }
      lVar23 = FT_MulDiv(lVar17,0x70800,0x11a4e);
    }
    else {
      lVar23 = 0x7fff;
    }
  }
  *(long *)(psVar15 + 4) = lVar23;
  lVar23 = FUN_00146aa8(uVar18,"PIXEL_SIZE");
  if (lVar23 != 0) {
    if (*(long *)(lVar23 + 0x10) + 0x7fffU < 0xffff) {
      iVar8 = (int)*(long *)(lVar23 + 0x10);
      iVar6 = -iVar8;
      if (-1 < iVar8) {
        iVar6 = iVar8;
      }
      lVar23 = (long)(iVar6 << 6);
    }
    else {
      lVar23 = 0x1fffc0;
    }
    *(long *)(psVar15 + 0xc) = lVar23;
  }
  lVar23 = FUN_00146aa8(uVar18,"RESOLUTION_X");
  if (lVar23 == 0) {
    lVar23 = *(long *)(uVar18 + 0x20);
  }
  else {
    lVar23 = *(long *)(lVar23 + 0x10);
  }
  if (lVar23 == 0) {
    sVar5 = 0;
  }
  else {
    sVar5 = 0x7fff;
    if (lVar23 + 0x7fffU < 0xffff) {
      iVar8 = (int)lVar23;
      iVar6 = -iVar8;
      if (-1 < iVar8) {
        iVar6 = iVar8;
      }
      sVar5 = (short)iVar6;
    }
  }
  lVar23 = FUN_00146aa8(uVar18,"RESOLUTION_Y");
  if (lVar23 == 0) {
    lVar23 = *(long *)(uVar18 + 0x28);
  }
  else {
    lVar23 = *(long *)(lVar23 + 0x10);
  }
  if (lVar23 == 0) {
    sVar26 = 0;
  }
  else {
    sVar26 = 0x7fff;
    if (lVar23 + 0x7fffU < 0xffff) {
      iVar8 = (int)lVar23;
      iVar6 = -iVar8;
      if (-1 < iVar8) {
        iVar6 = iVar8;
      }
      sVar26 = (short)iVar6;
    }
  }
  if (*(long *)(psVar15 + 0xc) == 0) {
    uVar11 = *(undefined8 *)(psVar15 + 4);
    *(undefined8 *)(psVar15 + 0xc) = uVar11;
    if (sVar26 != 0) {
      uVar11 = FT_MulDiv(uVar11,(long)sVar26,0x48);
      *(undefined8 *)(psVar15 + 0xc) = uVar11;
      goto LAB_00148990;
    }
  }
  else {
LAB_00148990:
    uVar11 = *(undefined8 *)(psVar15 + 0xc);
    if (sVar5 != 0 && sVar26 != 0) {
      uVar11 = FT_MulDiv(uVar11,(long)sVar5,(long)sVar26);
    }
  }
  uVar27 = *(undefined8 *)(uVar18 + 0x50);
  *(undefined8 *)(psVar15 + 8) = uVar11;
  lVar23 = *(long *)(uVar18 + 0x60);
  plVar16 = (long *)FUN_00143050(uVar24,0x10,0,uVar27,0,&local_58);
  *(long **)(param_2 + 0x110) = plVar16;
  if (local_58 != 0) {
    return local_58;
  }
  uVar21 = *(ulong *)(uVar18 + 0x50);
  *(undefined4 *)(param_2 + 0x130) = 0;
  for (uVar20 = 0; uVar21 != uVar20; uVar20 = uVar20 + 1) {
    lVar17 = *(long *)(lVar23 + uVar20 * 0x38 + 8);
    *plVar16 = lVar17;
    *(short *)(plVar16 + 1) = (short)uVar20;
    if ((lVar17 == *(long *)(uVar18 + 0x38)) && (uVar20 < 0xffffffff)) {
      *(int *)(param_2 + 0x130) = (int)uVar20;
    }
    plVar16 = plVar16 + 2;
  }
  lVar23 = FUN_00146aa8(uVar18,"CHARSET_REGISTRY");
  lVar17 = FUN_00146aa8(uVar18,"CHARSET_ENCODING");
  if ((((lVar23 == 0 || lVar17 == 0) || (*(int *)(lVar23 + 8) != 1)) || (*(int *)(lVar17 + 8) != 1))
     || ((*(long *)(lVar23 + 0x10) == 0 || (*(long *)(lVar17 + 0x10) == 0)))) {
    local_18 = 0x41444f42;
    local_14 = 7;
    local_20 = param_2;
    uVar9 = FUN_001435b4(&DAT_001e2ff0,0,&local_20,0);
    if (*(int *)(param_2 + 0x48) == 0) {
      return uVar9;
    }
    *(undefined8 *)(param_2 + 0xa8) = **(undefined8 **)(param_2 + 0x50);
    return uVar9;
  }
  uVar11 = FUN_00143e9c(uVar24,*(long *)(lVar17 + 0x10),&local_58);
  *(undefined8 *)(param_2 + 0xf8) = uVar11;
  if (local_58 != 0) {
    return local_58;
  }
  pbVar19 = (byte *)FUN_00143e9c(uVar24,*(undefined8 *)(lVar23 + 0x10),&local_58);
  *(byte **)(param_2 + 0x100) = pbVar19;
  if (local_58 != 0) {
    return local_58;
  }
  if ((((*pbVar19 & 0xdf) == 0x49) && ((pbVar19[1] & 0xdf) == 0x53)) &&
     ((pbVar19[2] & 0xdf) == 0x4f)) {
    pbVar19 = pbVar19 + 3;
    iVar6 = strcmp((char *)pbVar19,"10646");
    if ((iVar6 == 0) ||
       ((iVar6 = strcmp((char *)pbVar19,"8859"), iVar6 == 0 &&
        (iVar6 = strcmp(*(char **)(param_2 + 0xf8),"1"), iVar6 == 0)))) {
      bVar4 = true;
      goto LAB_00148b2c;
    }
    iVar6 = strcmp((char *)pbVar19,"646.1991");
    if (iVar6 == 0) {
      iVar6 = strcmp(*(char **)(param_2 + 0xf8),"IRV");
      bVar4 = iVar6 == 0;
      goto LAB_00148b2c;
    }
  }
  bVar4 = false;
LAB_00148b2c:
  local_18 = 0;
  local_14 = 0;
  if (bVar4) {
    local_18 = 0x756e6963;
    local_14 = 0x10003;
  }
  local_20 = param_2;
  uVar9 = FUN_001435b4(&DAT_001e2ff0,0,&local_20,0);
  return uVar9;
}

