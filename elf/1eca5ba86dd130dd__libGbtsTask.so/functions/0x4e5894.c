// 功能：功能未能确认；可见对 CIDME_GetCidcb、CsrMblkDuplicateRegion 的调用。
// rea decompile_all
// name: FLOW_DataPresend
// address: 0x4e5894
// body: available
// range: 0x4e5894-0x4e602b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FLOW_DataPresend(long param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  byte bVar11;
  byte bVar12;
  uint uVar13;
  short sVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  ushort uVar18;
  long *plVar19;
  undefined2 *puVar20;
  char cVar21;
  byte *pbVar22;
  undefined1 auStack_10 [8];
  undefined1 *local_8;
  
  lVar7 = CIDME_GetCidcb(*(undefined2 *)(param_1 + 0x20));
  if (lVar7 == 0) {
    return;
  }
  pbVar16 = *(byte **)(lVar7 + 0x50);
  if (pbVar16 == (byte *)0x0) {
    return;
  }
  pbVar16[0x75] = 0;
  bVar12 = pbVar16[0x68];
  iVar17 = 2;
  if (bVar12 == 0) {
    iVar17 = 0;
  }
  if ((*(char *)(lVar7 + 0x4e) != '\x05') && (0x3e < (ushort)(*(short *)(lVar7 + 0x12) - 1U))) {
    return;
  }
  uVar13 = *(uint *)(pbVar16 + 0x54);
  if (*(int *)(pbVar16 + 0x6c) == 1) {
    if (uVar13 != 5) {
      return;
    }
LAB_004e5ca8:
    if (iVar17 == 2) goto LAB_004e5984;
LAB_004e5940:
    if (pbVar16[0x76] != 0) {
      return;
    }
    iVar15 = *(int *)(pbVar16 + 0x5c);
LAB_004e594c:
    if (iVar15 != 0) {
      return;
    }
    if ((uVar13 - 3 & 0xfffffffd) != 0) {
      return;
    }
    if (pbVar16[2] == 3) {
      bVar11 = pbVar16[0x71];
      if ((pbVar16[0x72] == bVar11) && (uVar13 == 3)) {
        return;
      }
      if (pbVar16[0x74] == 0) {
        uVar18 = (ushort)bVar11 << 8 | 1;
      }
      else {
LAB_004e5dc0:
        uVar18 = (ushort)bVar11 << 8 | 9;
        pbVar16[0x66] = 1;
        if (iVar17 == 2) goto LAB_004e59a0;
      }
    }
    else {
      bVar11 = pbVar16[0x71];
      uVar18 = (ushort)bVar11 << 8 | 1;
    }
  }
  else {
    switch(uVar13) {
    case 4:
      if (pbVar16[2] != 3) {
LAB_004e5938:
        if (iVar17 != 2) goto LAB_004e5940;
        goto LAB_004e5990;
      }
      bVar12 = pbVar16[0x74];
      if (bVar12 == 0) {
        plVar19 = *(long **)(pbVar16 + 0x40);
        bVar4 = plVar19 != (long *)0x0;
        if (bVar4 && *(long *)(pbVar16 + 0x30) == 0) {
          bVar5 = iVar17 != 2;
          iVar17 = 2;
          sVar14 = 2;
          if (bVar5) goto LAB_004e5cb4;
        }
        else {
LAB_004e5cb4:
          iVar17 = 0;
          sVar14 = 1;
        }
        while (bVar4) {
          if ((short)plVar19[2] == sVar14) {
            uVar18 = 0x80;
            if (iVar17 != 2) {
              uVar18 = 0;
            }
            *(undefined2 *)(plVar19 + 2) = 2;
            uVar18 = (ushort)*(byte *)((long)plVar19 + 0x15) << 8 | 0xd | uVar18;
            bVar4 = false;
            pbVar22 = (byte *)0x0;
            goto LAB_004e5bf8;
          }
          plVar19 = (long *)*plVar19;
          bVar4 = plVar19 != (long *)0x0;
        }
        uVar13 = 1;
        pbVar16[0x54] = 1;
        pbVar16[0x55] = 0;
        pbVar16[0x56] = 0;
        pbVar16[0x57] = 0;
LAB_004e5cf8:
        if (pbVar16[0x73] == 0) {
          bVar12 = 3;
          goto LAB_004e5d04;
        }
        if (iVar17 != 2) goto LAB_004e5940;
        goto LAB_004e5de8;
      }
LAB_004e5e10:
      if (iVar17 != 2) goto LAB_004e5940;
      goto LAB_004e5dec;
    default:
      if (3 < uVar13) goto LAB_004e5ca8;
      bVar12 = pbVar16[2];
      if (bVar12 != 4) {
        if (bVar12 != 3) goto LAB_004e5938;
        goto LAB_004e5cf8;
      }
LAB_004e5d04:
      plVar19 = *(long **)(pbVar16 + 0x38);
      if (plVar19 == (long *)0x0) {
        plVar19 = *(long **)(pbVar16 + 0x20);
        if ((plVar19 == (long *)0x0) ||
           ((bVar12 != 4 &&
            ((uint)*pbVar16 == ((int)((pbVar16[100] + 0x40) - (uint)pbVar16[0x65]) % 0x40 & 0xffU)))
           )) goto LAB_004e5ca8;
        uVar18 = *(ushort *)(pbVar16 + 10);
        if ((uint)uVar18 < (uint)*(ushort *)((long)plVar19 + 0x12)) {
          uVar1 = *(ushort *)(pbVar16 + 0x50);
          uVar6 = (uint)*(ushort *)((long)plVar19 + 0x12) - (uint)uVar1;
          uVar13 = uVar6;
          if (uVar6 != uVar18 && (int)(uint)uVar18 <= (int)uVar6) {
            uVar13 = (uint)uVar18;
          }
          sVar14 = (short)uVar13;
          if (uVar1 == 0) {
            cVar21 = '\x01';
LAB_004e5f28:
            lVar8 = CsrMblkDuplicateRegion(plVar19[1],uVar1,sVar14);
            if (lVar8 != 0) {
              plVar9 = (long *)CsrPmemAlloc(0x20);
              if (plVar9 != (long *)0x0) {
                plVar9[3] = 0;
                goto LAB_004e5f50;
              }
              CsrMblkDestroy(lVar8);
            }
          }
          else {
            if (uVar6 != (uVar13 & 0xffff)) {
              cVar21 = '\x03';
              goto LAB_004e5f28;
            }
            lVar8 = CsrMblkDuplicateRegion(plVar19[1],uVar1,sVar14);
            if (lVar8 != 0) {
              cVar21 = '\x02';
              CsrMblkDestroy(plVar19[1]);
              plVar9 = plVar19;
LAB_004e5f50:
              uVar2 = *(undefined2 *)((long)plVar19 + 0x12);
              lVar10 = *plVar19;
              *(short *)(plVar9 + 2) = (short)plVar19[2];
              *(undefined2 *)((long)plVar9 + 0x12) = uVar2;
              *(char *)((long)plVar9 + 0x14) = cVar21;
              *(undefined1 *)((long)plVar9 + 0x15) = 0;
              *(undefined1 *)((long)plVar9 + 0x16) = 0;
              *plVar9 = lVar10;
              sVar3 = *(short *)(pbVar16 + 0x50);
              plVar9[1] = lVar8;
              *(short *)(pbVar16 + 0x50) = sVar14 + sVar3;
              plVar19 = plVar9;
              if (cVar21 == '\x02') goto LAB_004e5fc4;
            }
          }
        }
        else {
LAB_004e5fc4:
          lVar8 = *plVar19;
          *(long *)(pbVar16 + 0x20) = lVar8;
          if (lVar8 == 0) {
            pbVar16[0x28] = 0;
            pbVar16[0x29] = 0;
            pbVar16[0x2a] = 0;
            pbVar16[0x2b] = 0;
            pbVar16[0x2c] = 0;
            pbVar16[0x2d] = 0;
            pbVar16[0x2e] = 0;
            pbVar16[0x2f] = 0;
            pbVar16[0x50] = 0;
            pbVar16[0x51] = 0;
          }
          else {
            pbVar16[0x50] = 0;
            pbVar16[0x51] = 0;
          }
        }
        *(byte *)((long)plVar19 + 0x15) = pbVar16[100];
        pbVar16[100] = pbVar16[100] + 1 & 0x3f;
      }
      else {
        *(long *)(pbVar16 + 0x38) = *plVar19;
      }
      *plVar19 = 0;
      uVar18 = 0x80;
      if (iVar17 != 2) {
        uVar18 = 0;
      }
      puVar20 = (undefined2 *)((long)plVar19 + 0x12);
      if (*(byte *)((long)plVar19 + 0x14) != 1) {
        puVar20 = (undefined2 *)0x0;
      }
      uVar18 = (ushort)*(byte *)((long)plVar19 + 0x15) << 1 |
               (ushort)*(byte *)((long)plVar19 + 0x14) << 0xe |
               uVar18 | (short)(char)pbVar16[0x71] << 8;
      pbVar22 = (byte *)((long)plVar19 + 0x16);
      if (pbVar16[2] == 3) {
        lVar8 = 0;
        if (plVar19[1] != 0) {
          CsrMblkIncRefcount(plVar19[1],1);
          lVar8 = plVar19[1];
        }
        *(long *)(param_1 + 0x18) = lVar8;
      }
      else {
        *(long *)(param_1 + 0x18) = plVar19[1];
        plVar19[1] = 0;
      }
      FUN_004e420c(pbVar16 + 0x30,pbVar16 + 0x65,plVar19);
      if (pbVar16[0x75] == 0) {
        FUN_004e4468(lVar7,pbVar16);
      }
      bVar4 = true;
      pbVar16[0x72] = pbVar16[0x71];
      bVar5 = true;
      goto LAB_004e59c0;
    case 6:
      if (pbVar16[0x76] != 0) {
LAB_004e5c94:
        if (iVar17 != 2) {
          return;
        }
        goto LAB_004e5984;
      }
      iVar15 = *(int *)(pbVar16 + 0x5c);
      bVar4 = iVar15 == 0 && bVar12 == 0;
      if (iVar15 == 0 && bVar12 == 0) {
        uVar18 = 0;
        if ((pbVar16[2] == 3) && (pbVar16[0x74] != 0)) {
          uVar18 = 8;
          pbVar16[0x66] = 1;
        }
LAB_004e5be0:
        pbVar22 = pbVar16 + 0x69;
        pbVar16[0x72] = pbVar16[0x71];
        iVar17 = 1;
        uVar18 = uVar18 | (ushort)pbVar16[0x71] << 8 | 0x11;
LAB_004e5bf8:
        puVar20 = (undefined2 *)0x0;
        bVar5 = false;
        goto LAB_004e59c0;
      }
      break;
    case 7:
      if (pbVar16[0x76] != 0) goto LAB_004e5c94;
      iVar15 = *(int *)(pbVar16 + 0x5c);
      bVar4 = iVar15 == 0 && bVar12 == 0;
      if (iVar15 == 0 && bVar12 == 0) {
        pbVar16[0x54] = 8;
        pbVar16[0x55] = 0;
        pbVar16[0x56] = 0;
        pbVar16[0x57] = 0;
        uVar18 = 0;
        if ((pbVar16[2] == 3) && (pbVar16[0x74] != 0)) {
          uVar18 = 8;
          pbVar16[0x66] = 1;
        }
        goto LAB_004e5be0;
      }
      break;
    case 9:
      if (pbVar16[0x76] != 0) goto LAB_004e5c94;
      iVar15 = *(int *)(pbVar16 + 0x5c);
      if (iVar15 == 0) {
        if ((pbVar16[2] == 3) && (bVar12 = pbVar16[0x74], bVar12 != 0)) goto LAB_004e5e10;
        pbVar16[0x72] = pbVar16[0x71];
        pbVar16[0x54] = 2;
        pbVar16[0x55] = 0;
        pbVar16[0x56] = 0;
        pbVar16[0x57] = 0;
        bVar4 = false;
        uVar18 = (ushort)pbVar16[0x71] << 8 | 5;
        pbVar22 = (byte *)0x0;
        iVar17 = 0;
        goto LAB_004e5bf8;
      }
    }
    if (iVar17 != 2) goto LAB_004e594c;
LAB_004e5984:
    if (pbVar16[2] == 3) {
LAB_004e5de8:
      bVar12 = pbVar16[0x74];
LAB_004e5dec:
      bVar11 = pbVar16[0x71];
      iVar17 = 2;
      if (bVar12 == 0) {
        uVar18 = (ushort)bVar11 << 8 | 1;
        goto LAB_004e59a0;
      }
      goto LAB_004e5dc0;
    }
LAB_004e5990:
    bVar11 = pbVar16[0x71];
    uVar18 = (ushort)bVar11 << 8 | 1;
LAB_004e59a0:
    uVar18 = uVar18 | 0x80;
    iVar17 = 2;
  }
  pbVar16[0x72] = bVar11;
  bVar4 = false;
  pbVar22 = (byte *)0x0;
  puVar20 = (undefined2 *)0x0;
  bVar5 = false;
LAB_004e59c0:
  if (iVar17 == 2) {
    pbVar16[0x68] = 0;
  }
  else if ((((iVar17 == 1) && (timer_cancel(pbVar16 + 0x58), pbVar16[0x76] == 0)) &&
           (*(int *)(pbVar16 + 0x5c) == 0)) && (*(int *)(pbVar16 + 0xc) != 0)) {
    pbVar16[0x76] = 1;
  }
  if (((bVar5) && (pbVar16[0x77] == 0)) && ((*(int *)(pbVar16 + 0x58) == 0 && (pbVar16[0x73] == 0)))
     ) {
    pbVar16[0x77] = 1;
    timer_cancel(pbVar16 + 0x5c);
    pbVar16[0x76] = 0;
    if (*(int *)(pbVar16 + 0x58) == 0) {
      FUN_004e4628(lVar7,pbVar16,1);
    }
  }
  bVar12 = pbVar16[5];
  if ((bVar4) && (bVar12 != 0)) {
    uVar13 = *pbVar22 + 1;
    if (bVar12 <= uVar13 && uVar13 != bVar12) {
      CsrMblkDestroy(*(undefined8 *)(param_1 + 0x18));
      *(undefined8 *)(param_1 + 0x18) = 0;
      *(undefined1 *)(param_1 + 0xc) = 0;
      FUN_004e4a1c(lVar7,0x80c);
      CID_DisconnectReqInternal(lVar7,0x808);
      return;
    }
    *pbVar22 = (byte)uVar13;
  }
  if ((*(uint *)(pbVar16 + 0x54) - 3 & 0xfffffffd) == 0) {
    pbVar16[0x54] = 0;
    pbVar16[0x55] = 0;
    pbVar16[0x56] = 0;
    pbVar16[0x57] = 0;
    if (pbVar16[0x75] == 0) {
      FUN_004e4468(lVar7,pbVar16);
    }
    pbVar16[0x69] = 0;
  }
  else if ((3 < *(uint *)(pbVar16 + 0x54)) && (pbVar16[0x75] == 0)) {
    FUN_004e4468(lVar7,pbVar16);
  }
  local_8 = auStack_10;
  write_uint16(&local_8,uVar18);
  if (puVar20 != (undefined2 *)0x0) {
    write_uint16(&local_8,*puVar20);
  }
  uVar13 = 2;
  if (pbVar16[3] == 0) {
    uVar13 = 0;
  }
  *(short *)(param_1 + 0xe) = (short)uVar13;
  if (*(long *)(param_1 + 0x18) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = CsrMblkGetLength();
    uVar6 = uVar6 & 0xffff;
    uVar13 = (uint)*(ushort *)(param_1 + 0xe);
  }
  CH_DataAddHeader(param_1,*(undefined2 *)(lVar7 + 0x12),uVar13 + uVar6,auStack_10,
                   (long)local_8 - (long)auStack_10);
  if (pbVar16[3] != 0) {
    CRC_FLOW_AddFcs(param_1);
  }
  return;
}

