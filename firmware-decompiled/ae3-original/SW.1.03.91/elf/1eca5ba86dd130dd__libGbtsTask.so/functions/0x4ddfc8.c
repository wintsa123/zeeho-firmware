// 功能：功能未能确认；可见对 CIDME_GetCidcb、L2CA_FreeConfigPtrs 的调用。
// rea decompile_all
// name: FUN_004ddfc8
// address: 0x4ddfc8
// body: available
// range: 0x4ddfc8-0x4deac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004ddfc8(long param_1,long param_2)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  undefined2 uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  long lVar10;
  undefined8 uVar11;
  uint uVar12;
  ushort uVar13;
  long lVar14;
  char *pcVar15;
  ushort uVar16;
  byte bVar17;
  undefined4 uVar18;
  ulong uVar19;
  ushort uVar20;
  uint uVar21;
  ushort *puVar22;
  char *pcVar23;
  ushort local_80 [8];
  ushort local_70;
  ushort local_6e;
  undefined8 *local_68;
  byte *local_60;
  ushort local_48;
  ushort local_40 [9];
  ushort local_2e;
  long local_28;
  byte *local_20;
  ushort local_8;
  
  uVar20 = *(ushort *)(param_1 + 8);
  if ((uVar20 >> 10 & 1) != 0) {
    return;
  }
  if ((uVar20 >> 8 & 1) == 0) {
    uVar20 = *(ushort *)(param_2 + 0x10);
  }
  else {
    uVar4 = *(undefined2 *)(param_2 + 4);
    *(ushort *)(param_1 + 8) = uVar20 & 0xfe1f;
    lVar10 = CIDME_GetCidcb(uVar4);
    if ((((lVar10 == 0) ||
         ((uVar20 = *(ushort *)(param_2 + 0x10), (uVar20 & 1) != 0 &&
          (*(ushort *)(param_2 + 0x20) < *(ushort *)(lVar10 + 0x16))))) ||
        (((uVar20 >> 1 & 1) != 0 && (*(short *)(param_2 + 0x22) != *(short *)(lVar10 + 0x18))))) ||
       ((uVar20 & 0x24) != 0)) goto LAB_004de3d8;
    pcVar23 = *(char **)(lVar10 + 0x50);
    if ((uVar20 >> 3 & 1) == 0) {
      if (pcVar23 != (char *)0x0) {
LAB_004de5ec:
        if ((((pcVar23[2] & 7U) != 0) && ((uVar20 >> 4 & 1) != 0)) &&
           (*(char *)(param_2 + 0x38) != pcVar23[3])) goto LAB_004de3d8;
      }
    }
    else {
      pcVar15 = *(char **)(param_2 + 0x30);
      if (pcVar23 != (char *)0x0) {
        if (((pcVar15[1] != *pcVar23) || (*(short *)(pcVar15 + 8) != *(short *)(pcVar23 + 6))) ||
           (pcVar15[2] != pcVar23[5])) goto LAB_004de3d8;
        if (pcVar23[2] != '\0') {
          if (((((uVar20 >> 4 & 1) != 0) && (*(char *)(param_2 + 0x38) == '\0')) &&
              (pcVar23[3] == '\x01')) || (*pcVar15 != pcVar23[2])) goto LAB_004de3d8;
          goto LAB_004de5ec;
        }
      }
      if (*pcVar15 != '\0') {
LAB_004de3d8:
        if (*(short *)(param_1 + 0x40) == -1) {
          FUN_004dce24(*(undefined2 *)(param_2 + 4),*(undefined1 *)(param_2 + 10));
          return;
        }
        FUN_004dc450(param_1,*(undefined1 *)(param_2 + 10),0xffffffff);
        L2CA_FreeConfigPtrs(*(undefined8 *)(param_1 + 0x38));
        CsrPmemFree(*(undefined8 *)(param_1 + 0x38));
        *(undefined8 *)(param_1 + 0x38) = 0;
        FUN_004dcf1c((undefined8 *)(param_1 + 0x38),param_2 + 0x10);
        return;
      }
    }
  }
  lVar10 = param_2 + 0x10;
  uVar4 = *(undefined2 *)(param_2 + 4);
  uVar1 = *(undefined1 *)(param_2 + 10);
  if (((uVar20 & 0xffe0) != 0) || (*(char *)(param_2 + 0x14) != '\0')) {
    *(ushort *)(param_2 + 0x10) = uVar20 & 0xffe0;
    L2CA_CullConfigPtrs(lVar10);
    L2CA_ConfigRspCs(uVar4,uVar1,3,lVar10);
    return;
  }
  cVar8 = FUN_004dc6d4(param_1,*(undefined2 *)(param_1 + 0x5c),0,local_80,local_40);
  if (cVar8 == '\0') {
    *(undefined2 *)(param_1 + 0x60) = 0xffff;
    *(undefined1 *)(param_1 + 0x5e) = 5;
    *(short *)(param_1 + 0x5c) = *(short *)(param_1 + 0x5a) + 1;
    FUN_004dd10c(param_1,0x807);
    return;
  }
  cVar8 = FUN_004dc2a8(local_40,8);
  if (cVar8 == '\0') {
    bVar6 = false;
    cVar8 = FUN_004dc2a8(lVar10,8);
    if ((cVar8 != '\0') && (**(char **)(param_2 + 0x30) != '\0')) {
      bVar6 = true;
      CsrPmemFree(local_60);
      local_60 = (byte *)CsrPmemAlloc(10);
      local_60[0] = 0;
      local_60[1] = 0;
      local_60[2] = 0;
      local_60[3] = 0;
      local_60[4] = 0;
      local_60[5] = 0;
      local_60[6] = 0;
      local_60[7] = 0;
      local_60[8] = 0;
      local_60[9] = 0;
LAB_004de540:
      local_80[0] = local_80[0] | 8;
    }
  }
  else {
    cVar8 = FUN_004dc2a8(lVar10,8);
    if (cVar8 == '\0') {
      bVar17 = *local_20;
      uVar21 = (uint)bVar17;
      if (bVar17 == 0) {
        bVar7 = false;
        uVar12 = 0;
        bVar6 = false;
      }
      else {
        bVar7 = false;
        uVar21 = 1;
        uVar12 = 0;
        uVar9 = (uint)*local_60 | 1 << (ulong)(bVar17 & 0x1f) & 0xffU;
LAB_004de098:
        if ((uVar21 & uVar9) == 0) {
          if ((uVar9 & 1) == 0) {
            bVar17 = *local_60;
          }
          else {
            *local_20 = 0;
            bVar17 = *local_60;
          }
          goto LAB_004de0b0;
        }
        *local_20 = (byte)uVar12;
        bVar6 = false;
        uVar21 = (uint)*local_20;
      }
    }
    else {
      bVar2 = **(byte **)(param_2 + 0x30);
      uVar12 = (uint)bVar2;
      bVar17 = *local_60;
      uVar21 = (uint)*local_20;
      if (uVar21 == bVar2) {
        bVar7 = true;
        bVar6 = false;
      }
      else {
        if ((bVar2 - 1 & 0xff) < 2) {
          bVar7 = true;
        }
        else {
          bVar7 = true;
          if (bVar2 <= uVar21) {
            uVar21 = 1 << (ulong)(bVar2 & 0x1f);
            uVar9 = (uint)bVar17 | 1 << (ulong)(*local_20 & 0x1f) & 0xffU;
            goto LAB_004de098;
          }
        }
LAB_004de0b0:
        if (bVar17 == 0) {
LAB_004de990:
          L2CA_FreeConfigPtrs(local_40);
          L2CA_FreeConfigPtrs(local_80);
          FUN_004dd10c(param_1,0x819);
          return;
        }
        bVar6 = true;
        uVar21 = 1 << (ulong)(uVar12 & 0x1f);
        if ((*(ushort *)(param_1 + 0x60) & uVar21) == 0) goto LAB_004de990;
        *(ushort *)(param_1 + 0x60) = *(ushort *)(param_1 + 0x60) & ((ushort)uVar21 ^ 0xffff);
        uVar21 = (uint)*local_20;
      }
    }
    if (uVar21 == 0) {
      local_60[0] = 0;
      local_60[1] = 0;
      local_60[2] = 0;
      local_60[3] = 0;
      local_60[4] = 0;
      local_60[5] = 0;
      local_60[6] = 0;
      local_60[7] = 0;
      local_60[8] = 0;
      local_60[9] = 0;
      if (uVar12 != 0) goto LAB_004de540;
    }
    else if ((*(ushort *)(param_1 + 0x30) >> 3 & 1) == 0) {
      *local_60 = (byte)uVar21;
      if (bVar7) {
        lVar14 = *(long *)(param_2 + 0x30);
        uVar20 = *(ushort *)(local_20 + 8);
        uVar13 = *(ushort *)(local_60 + 8);
        if (lVar14 == -8) {
          uVar16 = uVar20;
          if (uVar20 < uVar13) {
LAB_004dea1c:
            if (uVar13 < uVar16) {
              uVar16 = *(ushort *)(lVar14 + 8);
              goto LAB_004dea28;
            }
          }
LAB_004de12c:
          *(ushort *)(local_60 + 8) = uVar16;
          *(ushort *)(lVar14 + 8) = uVar16;
        }
        else {
          uVar16 = *(ushort *)(lVar14 + 8);
          if (uVar20 < uVar13) {
            if (uVar20 <= uVar16) goto LAB_004dea1c;
          }
          else {
            if (uVar16 < uVar13) {
LAB_004dea28:
              *(ushort *)(local_60 + 8) = uVar16;
              goto LAB_004de134;
            }
            if (uVar16 <= uVar20) goto LAB_004de12c;
          }
          *(ushort *)(local_60 + 8) = uVar20;
          *(undefined2 *)(local_60 + 8) = *(undefined2 *)(lVar14 + 8);
        }
LAB_004de134:
        if (uVar21 == 4) goto LAB_004dea00;
        local_60[2] = *(byte *)(lVar14 + 2);
        lVar14 = *(long *)(param_2 + 0x30);
        *(undefined2 *)(local_60 + 4) = *(undefined2 *)(lVar14 + 4);
        *(undefined2 *)(local_60 + 6) = *(undefined2 *)(lVar14 + 6);
        if ((*(ushort *)(param_2 + 0x10) >> 6 & 1) != 0) goto LAB_004dea4c;
        uVar20 = (ushort)*(byte *)(lVar14 + 1);
      }
      else {
        if (uVar21 == 4) {
LAB_004dea00:
          local_60[1] = 0;
          local_60[2] = 0;
          local_60[4] = 0;
          local_60[5] = 0;
          local_60[6] = 0;
          local_60[7] = 0;
          local_80[0] = local_80[0] | 8;
          goto LAB_004de1a8;
        }
        if ((*(ushort *)(param_2 + 0x10) >> 6 & 1) == 0) {
          uVar20 = local_8;
        }
        else {
LAB_004dea4c:
          uVar20 = *(ushort *)(param_2 + 0x48);
        }
      }
      if (uVar20 == 0) {
        uVar20 = 1;
      }
      if ((uVar20 <= local_48) || (uVar20 <= local_8)) {
        local_48 = uVar20;
      }
      if (local_48 < 0x40) {
        local_60[1] = (byte)local_48;
        local_80[0] = local_80[0] | 8;
      }
      else {
        local_60[1] = 0x3f;
        local_80[0] = local_80[0] | 0x48;
      }
    }
  }
LAB_004de1a8:
  cVar8 = FUN_004dc2a8(local_40,4);
  if (cVar8 == '\0') {
    cVar8 = FUN_004dc2a8(lVar10,4);
    if ((cVar8 != '\0') && (*(char *)(*(long *)(param_2 + 0x28) + 1) != '\x01')) {
      bVar6 = true;
      CsrPmemFree(local_68);
      local_68 = (undefined8 *)CsrPmemAlloc(0x18);
      *local_68 = 0;
      local_68[1] = 0;
      *(undefined4 *)(local_68 + 2) = 0xffffffff;
      *(undefined4 *)((long)local_68 + 0x14) = 0xffffffff;
      local_80[0] = local_80[0] | 4;
      *(undefined1 *)((long)local_68 + 1) = 1;
    }
  }
  else {
    cVar8 = FUN_004dc2a8(lVar10,4);
    if (cVar8 == '\0') {
      bVar7 = true;
      bVar5 = false;
      cVar8 = *(char *)(local_28 + 1);
LAB_004de1e0:
      if ((cVar8 == '\x02') && (bVar7)) {
        cVar8 = '\x02';
        goto LAB_004de1f0;
      }
    }
    else {
      cVar3 = *(char *)(*(long *)(param_2 + 0x28) + 1);
      cVar8 = *(char *)(local_28 + 1);
      if ((cVar3 != '\x02') || (cVar8 != '\x01')) {
        bVar7 = cVar3 == '\x01';
        bVar5 = true;
        goto LAB_004de1e0;
      }
      bVar5 = true;
      cVar8 = '\x01';
LAB_004de1f0:
      bVar6 = true;
    }
    local_80[0] = local_80[0] | 4;
    *(char *)((long)local_68 + 1) = cVar8;
    *(undefined1 *)local_68 = 0;
    uVar21 = *(uint *)(local_28 + 4);
    uVar12 = uVar21;
    if ((!bVar5) || (*(long *)(param_2 + 0x28) == -4)) {
LAB_004de244:
      *(uint *)((long)local_68 + 4) = uVar12;
    }
    else {
      uVar12 = *(uint *)(*(long *)(param_2 + 0x28) + 4);
      uVar9 = *(uint *)((long)local_68 + 4);
      if (uVar21 < uVar9) {
        if (uVar21 <= uVar12) {
          if (uVar9 < uVar12) goto LAB_004de88c;
          goto LAB_004de244;
        }
LAB_004de948:
        *(uint *)((long)local_68 + 4) = uVar21;
        bVar6 = true;
      }
      else {
        if (uVar9 <= uVar12) {
          if (uVar21 < uVar12) goto LAB_004de948;
          goto LAB_004de244;
        }
LAB_004de88c:
        bVar6 = true;
      }
    }
    uVar21 = *(uint *)(local_28 + 8);
    uVar12 = uVar21;
    if ((!bVar5) || (*(long *)(param_2 + 0x28) == -8)) {
LAB_004de250:
      *(uint *)(local_68 + 1) = uVar12;
    }
    else {
      uVar12 = *(uint *)(*(long *)(param_2 + 0x28) + 8);
      uVar9 = *(uint *)(local_68 + 1);
      if (uVar21 < uVar9) {
        if (uVar21 <= uVar12) {
          if (uVar9 < uVar12) goto LAB_004de870;
          goto LAB_004de250;
        }
LAB_004de954:
        *(uint *)(local_68 + 1) = uVar21;
        bVar6 = true;
      }
      else {
        if (uVar9 <= uVar12) {
          if (uVar21 < uVar12) goto LAB_004de954;
          goto LAB_004de250;
        }
LAB_004de870:
        bVar6 = true;
      }
    }
    uVar21 = *(uint *)(local_28 + 0xc);
    if ((!bVar5) || (*(long *)(param_2 + 0x28) == -0xc)) {
      uVar12 = *(uint *)((long)local_68 + 0xc);
      if (uVar21 < uVar12) {
LAB_004de8e4:
        if (uVar12 < uVar21) {
          bVar6 = true;
          goto LAB_004de290;
        }
      }
LAB_004de28c:
      *(uint *)((long)local_68 + 0xc) = uVar21;
    }
    else {
      uVar9 = *(uint *)(*(long *)(param_2 + 0x28) + 0xc);
      uVar12 = *(uint *)((long)local_68 + 0xc);
      if (uVar21 < uVar12) {
        if (uVar21 <= uVar9) {
          uVar21 = uVar9;
          goto LAB_004de8e4;
        }
LAB_004de894:
        *(uint *)((long)local_68 + 0xc) = uVar21;
      }
      else if (uVar12 <= uVar9) {
        if (uVar9 <= uVar21) {
          uVar21 = uVar9;
          goto LAB_004de28c;
        }
        goto LAB_004de894;
      }
      bVar6 = true;
    }
LAB_004de290:
    uVar21 = *(uint *)(local_28 + 0x10);
    uVar12 = uVar21;
    if ((!bVar5) || (*(long *)(param_2 + 0x28) == -0x10)) {
LAB_004de298:
      *(uint *)(local_68 + 2) = uVar12;
    }
    else {
      uVar12 = *(uint *)(*(long *)(param_2 + 0x28) + 0x10);
      uVar9 = *(uint *)(local_68 + 2);
      if (uVar21 < uVar9) {
        if (uVar21 <= uVar12) {
          if (uVar9 < uVar12) goto LAB_004de848;
          goto LAB_004de298;
        }
LAB_004de960:
        *(uint *)(local_68 + 2) = uVar21;
        bVar6 = true;
      }
      else {
        if (uVar9 <= uVar12) {
          if (uVar21 < uVar12) goto LAB_004de960;
          goto LAB_004de298;
        }
LAB_004de848:
        bVar6 = true;
      }
    }
    uVar21 = *(uint *)(local_28 + 0x14);
    if (bVar5) {
      uVar12 = *(uint *)((long)local_68 + 0x14);
      if (*(long *)(param_2 + 0x28) == -0x14) goto LAB_004de930;
      uVar9 = *(uint *)(*(long *)(param_2 + 0x28) + 0x14);
      if (uVar21 < uVar12) {
        if (uVar9 < uVar21) {
LAB_004de850:
          *(uint *)((long)local_68 + 0x14) = uVar21;
          goto LAB_004de854;
        }
        uVar21 = uVar9;
        goto LAB_004de91c;
      }
      if (uVar9 < uVar12) {
LAB_004de854:
        bVar6 = true;
        goto LAB_004de2d8;
      }
      if (uVar21 < uVar9) goto LAB_004de850;
      uVar21 = uVar9;
LAB_004de2d4:
      *(uint *)((long)local_68 + 0x14) = uVar21;
    }
    else {
      uVar12 = *(uint *)((long)local_68 + 0x14);
LAB_004de930:
      if (uVar21 < uVar12) {
LAB_004de91c:
        if (uVar21 <= uVar12) goto LAB_004de2d4;
        bVar6 = true;
      }
      else {
        *(uint *)((long)local_68 + 0x14) = uVar21;
      }
    }
  }
LAB_004de2d8:
  uVar20 = local_80[0];
  if ((local_40[0] & 1) == 0) {
    uVar19 = (ulong)*(ushort *)(param_2 + 0x10);
    if (((*(ushort *)(param_2 + 0x10) & 1) != 0) &&
       (uVar13 = *(ushort *)(param_2 + 0x20), uVar13 != 0x3fd)) {
      uVar21 = local_80[0] | 1;
      local_80[0] = (ushort)uVar21;
      goto LAB_004de2fc;
    }
    uVar21 = (uint)local_80[0];
LAB_004de30c:
    uVar16 = (ushort)uVar21;
    if ((uVar21 >> 5 & 1) == 0) {
LAB_004de314:
      if ((local_40[0] >> 1 & 1) == 0) {
        if ((((uint)uVar19 >> 1 & 1) != 0) &&
           (uVar20 = *(ushort *)(param_2 + 0x22), uVar20 != 0xffff)) goto LAB_004de720;
      }
      else {
        if (((uint)uVar19 >> 1 & 1) != 0) {
          uVar20 = *(ushort *)(param_2 + 0x22);
LAB_004de720:
          local_80[0] = uVar16 | 2;
          if (local_6e <= local_2e) {
            if (uVar20 < local_6e) goto LAB_004de344;
            goto LAB_004de338;
          }
          if (local_2e <= uVar20) goto LAB_004de73c;
LAB_004de340:
          local_80[0] = uVar16 | 2;
          local_6e = local_2e;
          goto LAB_004de344;
        }
        uVar20 = 0xffff;
        if (local_2e < local_6e) {
LAB_004de73c:
          local_80[0] = uVar16 | 2;
          if (local_6e < uVar20) goto LAB_004de344;
        }
        else {
LAB_004de338:
          if (local_2e < uVar20) goto LAB_004de340;
        }
        local_6e = uVar20;
        local_80[0] = uVar16 | 2;
      }
    }
    if (!bVar6) {
      puVar22 = *(ushort **)(param_1 + 0x48);
      if (puVar22 == (ushort *)0x0) {
        puVar22 = (ushort *)CsrPmemAlloc(0x40,uVar19);
        puVar22[0] = 0;
        puVar22[1] = 0;
        puVar22[2] = 0;
        puVar22[3] = 0;
        puVar22[4] = 0;
        puVar22[5] = 0;
        puVar22[6] = 0;
        puVar22[7] = 0;
        puVar22[8] = 0;
        puVar22[9] = 0;
        puVar22[10] = 0;
        puVar22[0xb] = 0;
        puVar22[0xc] = 0;
        puVar22[0xd] = 0;
        puVar22[0xe] = 0;
        puVar22[0xf] = 0;
        puVar22[0x10] = 0;
        puVar22[0x11] = 0;
        puVar22[0x12] = 0;
        puVar22[0x13] = 0;
        puVar22[0x14] = 0;
        puVar22[0x15] = 0;
        puVar22[0x16] = 0;
        puVar22[0x17] = 0;
        puVar22[0x18] = 0;
        puVar22[0x19] = 0;
        puVar22[0x1a] = 0;
        puVar22[0x1b] = 0;
        puVar22[0x1c] = 0;
        puVar22[0x1d] = 0;
        puVar22[0x1e] = 0;
        puVar22[0x1f] = 0;
        *(ushort **)(param_1 + 0x48) = puVar22;
        uVar19 = (ulong)*(ushort *)(param_2 + 0x10);
      }
      uVar21 = (uint)*puVar22;
      pcVar23 = *(char **)(param_2 + 0x30);
      uVar12 = (uint)uVar19;
      if ((uVar19 & 1) == 0) {
        puVar22[8] = 0x3fd;
      }
      else {
        uVar21 = uVar21 | 1;
        puVar22[8] = *(ushort *)(param_2 + 0x20);
      }
      if (((uVar19 >> 3 & 1) != 0) && (pcVar23 != (char *)0x0)) {
        uVar21 = uVar21 | 8;
        CsrPmemFree(*(undefined8 *)(puVar22 + 0x10));
        uVar11 = CsrMemDup(pcVar23,10);
        *(undefined8 *)(puVar22 + 0x10) = uVar11;
      }
      uVar20 = (ushort)uVar21;
      if (((uVar12 >> 2 & 1) != 0) && ((uVar21 >> 2 & 1) == 0)) {
        uVar20 = uVar20 | 4;
        uVar11 = L2CA_AllocQoS();
        *(undefined8 *)(puVar22 + 0xc) = uVar11;
      }
      if ((uVar12 >> 6 & 1) == 0) {
LAB_004de820:
        if (pcVar23 == (char *)0x0) goto LAB_004de824;
LAB_004de7d4:
        if (*pcVar23 == '\0') goto LAB_004de824;
        if ((uVar12 >> 4 & 1) == 0) {
          uVar20 = uVar20 | 0x10;
          *(undefined1 *)(puVar22 + 0x14) = 1;
        }
        else {
          uVar20 = uVar20 | 0x10;
          *(byte *)(puVar22 + 0x14) = *(byte *)(param_2 + 0x38) | (byte)puVar22[0x14];
        }
      }
      else {
        uVar20 = uVar20 | 0x40;
        puVar22[0x1c] = *(ushort *)(param_2 + 0x48);
        if ((uVar19 >> 3 & 1) == 0) goto LAB_004de820;
        if (pcVar23 != (char *)0x0) {
          *(undefined1 *)(*(long *)(puVar22 + 0x10) + 1) = 0;
          goto LAB_004de7d4;
        }
LAB_004de824:
        uVar20 = uVar20 & 0xffef;
        *(undefined1 *)(puVar22 + 0x14) = 0;
      }
      uVar13 = *(ushort *)(param_1 + 8);
      *puVar22 = uVar20;
      *(ushort *)(param_1 + 8) = uVar13 | 0x80;
      uVar18 = 0;
      goto LAB_004de354;
    }
    uVar19 = (ulong)*(ushort *)(param_2 + 0x10);
  }
  else {
    uVar19 = (ulong)*(ushort *)(param_2 + 0x10);
    uVar21 = local_80[0] | 1;
    local_80[0] = (ushort)uVar21;
    if ((*(ushort *)(param_2 + 0x10) & 1) == 0) {
      uVar13 = 0x3fd;
    }
    else {
      uVar13 = *(ushort *)(param_2 + 0x20);
    }
LAB_004de2fc:
    uVar16 = (ushort)uVar21;
    if (local_70 <= uVar13) {
      local_70 = uVar13;
      goto LAB_004de30c;
    }
    if ((uVar20 >> 5 & 1) == 0) {
      bVar6 = true;
      goto LAB_004de314;
    }
  }
LAB_004de344:
  uVar18 = 1;
  FUN_004dce60(param_1 + 0x48,uVar19,1);
LAB_004de354:
  L2CA_FreeConfigPtrs(local_40);
  L2CA_ConfigRspCs(*(undefined2 *)(param_2 + 4),*(undefined1 *)(param_2 + 10),uVar18,local_80);
  cVar8 = FUN_004dd450(param_1);
  if (cVar8 != '\0') {
    FUN_004ddec0(param_1);
  }
  return;
}

