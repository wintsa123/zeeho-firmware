// 功能：功能未能确认；可见对 BKV_JumpToBlock、BKV_Scan16Single 的调用。
// rea decompile_all
// name: FUN_004e2950
// address: 0x4e2950
// body: available
// range: 0x4e2950-0x4e33bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004e2950(long param_1)

{
  ulong *puVar1;
  ushort uVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  char cVar9;
  ushort uVar10;
  uint uVar11;
  undefined8 uVar12;
  long lVar13;
  char cVar14;
  short sVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  uint uVar19;
  ushort *puVar20;
  ushort uVar21;
  ushort local_80 [8];
  ushort local_70;
  ushort local_6e;
  undefined1 *local_68;
  byte *local_60;
  byte local_58;
  long local_50;
  ushort local_48;
  ulong local_40;
  undefined2 local_38;
  ushort local_30;
  ushort local_2e;
  long local_28;
  byte *local_20;
  byte local_18;
  ushort local_8;
  
  uVar21 = *(ushort *)(param_1 + 8);
  if (((uVar21 >> 10 & 1) == 0) && ((uVar21 >> 2 & 1) != 0)) {
    if ((uVar21 >> 3 & 1) == 0) {
      local_40 = *(ulong *)(param_1 + 0x50);
      local_38 = *(undefined2 *)(param_1 + 0x58);
      sVar15 = 0;
      *(ushort *)(param_1 + 8) = uVar21 | 8;
      do {
        sVar15 = sVar15 + 1;
        cVar9 = BKV_JumpToBlock(&local_40,sVar15);
        if (cVar9 == '\0') {
          uVar21 = *(ushort *)(param_1 + 8) | 0x10;
          *(ushort *)(param_1 + 8) = uVar21;
          goto LAB_004e2a34;
        }
        cVar9 = BKV_Scan16Single(&local_40,0x12,local_80);
      } while ((cVar9 == '\0') || ((local_80[0] >> 8 == 0 && ((local_80[0] & 0x18) == 0))));
      L2CA_GetInfoReq(param_1 + 0x14,*(undefined2 *)(param_1 + 10),2,*(undefined2 *)(param_1 + 0xc),
                      0);
    }
    else {
LAB_004e2a34:
      uVar11 = (uint)uVar21;
      if ((uVar21 & 0x30) == 0x10) {
        uVar2 = *(ushort *)(param_1 + 0x5c);
        if ((uVar2 <= *(ushort *)(param_1 + 0x5a)) && ((uVar21 >> 10 & 1) == 0)) {
          do {
            cVar9 = FUN_004e1bd4(param_1,uVar2,1,local_80,&local_40);
            if (cVar9 == '\0') {
              uVar21 = *(ushort *)(param_1 + 0x5a);
              sVar15 = uVar21 + 1;
            }
            else {
              puVar1 = *(ulong **)(param_1 + 0x38);
              if (*(ulong **)(param_1 + 0x38) == (ulong *)0x0) {
                puVar1 = &local_40;
              }
              cVar9 = FUN_004e17a8(&local_40,8);
              if (cVar9 != '\0') {
                if (((*(ushort *)(param_1 + 0x30) >> 3 & 1) == 0) &&
                   (cVar9 = FUN_004e17a8(puVar1,8), cVar9 != '\0')) {
                  if (puVar1 == &local_40) {
                    bVar8 = true;
                    uVar11 = 0xff;
                  }
                  else {
                    uVar11 = (uint)*(byte *)puVar1[4];
                    bVar8 = *(byte *)puVar1[4] == 0xff;
                  }
                }
                else {
                  bVar8 = false;
                  uVar11 = 0;
                }
                pbVar6 = local_20;
                pbVar4 = local_60;
                uVar21 = *(ushort *)(param_1 + 0x20) & 8;
                uVar2 = *(ushort *)(param_1 + 0x20) & 0x10;
                bVar18 = *local_20;
                uVar16 = 3;
                if (uVar21 == 0) {
                  uVar16 = 0;
                }
                uVar17 = 4;
                if (uVar2 == 0) {
                  uVar17 = 0;
                }
                uVar19 = (uint)bVar18;
                if ((uVar11 == bVar18) || (bVar8)) {
                  uVar16 = (uint)bVar18 & (uVar17 | uVar16);
                  bVar18 = (byte)uVar16;
                  if (uVar19 != uVar16) goto LAB_004e2b08;
                  if (uVar16 == 0) {
LAB_004e3020:
                    CsrPmemFree(local_60);
                    CsrPmemFree(local_20);
                    local_60 = (byte *)0x0;
                    local_20 = (byte *)0x0;
                    local_80[0] = local_80[0] & 0xfff7;
                    uVar11 = (uint)local_80[0];
                    goto LAB_004e2bcc;
                  }
LAB_004e2ebc:
                  uVar11 = (uint)local_80[0];
                  local_80[0] = local_80[0] | 8;
                  *local_60 = bVar18;
                  cVar9 = FUN_004e17a8(puVar1,8);
                  uVar2 = local_8;
                  pbVar7 = local_20;
                  uVar21 = local_48;
                  pbVar5 = local_60;
                  bVar8 = false;
                  if (cVar9 != '\0') {
                    bVar8 = *(char *)puVar1[4] == '\x04';
                  }
                  pbVar4[2] = pbVar6[2];
                  *(undefined2 *)(local_60 + 8) = *(undefined2 *)(local_20 + 8);
                  if (((0x3f < local_48) && (0x3f < local_8)) &&
                     (((*(ushort *)(param_1 + 0x30) >> 6 & 1) != 0 ||
                      ((*(ushort *)(param_1 + 0x20) >> 8 & 1) == 0)))) goto LAB_004e2b34;
                  if (bVar8) {
LAB_004e31c8:
                    uVar10 = uVar2;
                    if (uVar2 < uVar21) {
LAB_004e31d4:
                      if (uVar21 < uVar10) goto LAB_004e3188;
                    }
                  }
                  else {
                    if (((ushort)*puVar1 >> 6 & 1) == 0) {
                      cVar9 = FUN_004e17a8(puVar1,8);
                      if (cVar9 == '\0') goto LAB_004e31c8;
                      uVar10 = (ushort)*(byte *)(puVar1[4] + 1);
                    }
                    else {
                      uVar10 = (ushort)puVar1[7];
                    }
                    if (uVar2 < uVar21) {
                      if (uVar2 <= uVar10) goto LAB_004e31d4;
LAB_004e3184:
                      local_48 = uVar2;
                    }
                    else if (uVar21 <= uVar10) {
                      if (uVar10 <= uVar2) goto LAB_004e2f54;
                      goto LAB_004e3184;
                    }
LAB_004e3188:
                    if (*pbVar7 != 3) goto LAB_004e2b34;
                    local_48 = uVar2;
                    uVar10 = local_48;
                  }
LAB_004e2f54:
                  local_48 = uVar10;
                  if (local_48 < 0x41) {
                    pbVar5[1] = (byte)local_48;
                    uVar11 = (uint)local_80[0];
                  }
                  else {
                    pbVar5[1] = 0x3f;
                    uVar11 = uVar11 | 0x48;
                    local_80[0] = (ushort)uVar11;
                  }
                  goto LAB_004e2bcc;
                }
LAB_004e2b08:
                if (1 < (uVar11 - 1 & 0xff)) {
                  uVar17 = 1 << (ulong)(uVar19 & 0x1f);
                  uVar16 = (uint)(byte)(*local_60 | (byte)uVar17);
                  if (uVar11 == 0xff) {
LAB_004e2fb4:
                    if (uVar16 != 0) {
LAB_004e2fb8:
                      if ((uVar16 & 1) == 0) {
                        if (((uVar16 >> 3 & 1) == 0) || (uVar21 == 0)) {
                          if (((uVar16 >> 4 & 1) == 0) || (uVar2 == 0)) goto LAB_004e2b34;
                          *local_20 = 4;
                          bVar18 = *local_20;
                        }
                        else {
                          *local_20 = 3;
                          bVar18 = *local_20;
                        }
                      }
                      else {
                        *local_20 = 0;
                        bVar18 = *local_20;
                      }
                      if (bVar18 != 0) goto LAB_004e2ebc;
                      goto LAB_004e3020;
                    }
                  }
                  else if (uVar11 < uVar19) {
                    uVar17 = (uint)*local_60 | uVar17 & 0xff;
                    uVar16 = uVar17 & 1 << (ulong)(uVar11 & 0x1f);
                    if (uVar16 == 0) {
                      uVar16 = uVar17 & (0xff << (ulong)(uVar11 & 0x1f) ^ 0xffffffffU);
                      goto LAB_004e2fb4;
                    }
                    goto LAB_004e2fb8;
                  }
                }
                goto LAB_004e2b34;
              }
              cVar9 = FUN_004e17a8(puVar1,8);
              if (cVar9 != '\0') goto LAB_004e2b34;
              uVar11 = (uint)local_80[0];
LAB_004e2bcc:
              if ((uVar11 >> 3 & 1) == 0) {
                lVar13 = CIDME_GetCidcb(*(undefined2 *)(param_1 + 0xc));
                if (((lVar13 != 0) && (*(char *)(lVar13 + 0x49) != '\0')) &&
                   (*(long *)(lVar13 + 0x50) != 0)) {
                  bVar18 = *(byte *)(*(long *)(lVar13 + 0x50) + 2);
                  uVar21 = local_80[0];
                  goto LAB_004e2bdc;
                }
LAB_004e2bec:
                local_80[0] = local_80[0] & 0xffef;
                local_18 = 0;
              }
              else {
                local_80[0] = (ushort)uVar11;
                if (local_60 == (byte *)0x0) goto LAB_004e2bec;
                bVar18 = *local_60;
                uVar21 = (ushort)uVar11;
LAB_004e2bdc:
                local_80[0] = uVar21;
                if ((1 < (byte)(bVar18 - 3)) || ((*(ushort *)(param_1 + 0x20) >> 5 & 1) == 0))
                goto LAB_004e2bec;
                local_80[0] = uVar21 | 0x10;
                puVar20 = *(ushort **)(param_1 + 0x38);
                if (((puVar20 != (ushort *)0x0) && ((*puVar20 >> 4 & 1) != 0)) &&
                   ((byte)puVar20[0x14] == local_18)) {
                  local_80[0] = uVar21 & 0xffef;
                  local_18 = 1;
                }
              }
              local_58 = local_18;
              cVar9 = FUN_004e17a8(&local_40,4);
              if ((cVar9 == '\0') || ((*(ushort *)(param_1 + 0x30) >> 2 & 1) != 0)) {
                cVar9 = FUN_004e17a8(puVar1,4);
                if (cVar9 != '\0') goto LAB_004e2b34;
LAB_004e2d3c:
                if ((*(ushort *)(param_1 + 0x30) & 1) == 0) {
                  if ((*puVar1 & 1) == 0) {
                    if ((local_40 & 1) == 0) goto LAB_004e2dbc;
                    local_80[0] = local_80[0] | 1;
                    local_70 = local_30;
                    uVar11 = (uint)local_80[0];
                  }
                  else {
                    if (local_30 < (ushort)puVar1[2]) goto LAB_004e2b34;
                    local_80[0] = local_80[0] | 1;
                    uVar11 = (uint)local_80[0];
                    local_70 = (ushort)puVar1[2];
                  }
                }
                else {
LAB_004e2dbc:
                  uVar11 = (uint)local_80[0];
                }
                if (((*(ushort *)(param_1 + 0x30) >> 1 & 1) == 0) && ((uVar11 >> 5 & 1) == 0)) {
                  if (((ushort)local_40 >> 1 & 1) == 0) {
                    if ((((ushort)*puVar1 >> 1 & 1) != 0) &&
                       (*(ushort *)((long)puVar1 + 0x12) != 0xffff)) goto LAB_004e2b34;
                  }
                  else {
                    uVar11 = uVar11 | 2;
                    local_80[0] = (ushort)uVar11;
                    if (((ushort)*puVar1 >> 1 & 1) == 0) {
                      uVar21 = local_2e;
                      if (local_6e <= local_2e) {
                        local_6e = local_2e;
                        goto LAB_004e2dd8;
                      }
LAB_004e2dcc:
                      if (local_6e < uVar21) goto LAB_004e2b34;
                    }
                    else {
                      uVar21 = *(ushort *)((long)puVar1 + 0x12);
                      if (local_2e < local_6e) {
                        if (uVar21 < local_2e) {
LAB_004e2db4:
                          local_6e = local_2e;
                          goto LAB_004e2b34;
                        }
                        goto LAB_004e2dcc;
                      }
                      if (uVar21 < local_6e) goto LAB_004e2b34;
                      if (local_2e < uVar21) goto LAB_004e2db4;
                    }
                    local_6e = uVar21;
                  }
                }
LAB_004e2dd8:
                puVar20 = *(ushort **)(param_1 + 0x48);
                uVar11 = (*(ushort *)(param_1 + 0x62) & 7) << 0xd | uVar11;
                local_80[0] = (ushort)uVar11;
                if (puVar20 == (ushort *)0x0) {
                  puVar20 = (ushort *)CsrPmemAlloc(0x40);
                  puVar20[0] = 0;
                  puVar20[1] = 0;
                  puVar20[2] = 0;
                  puVar20[3] = 0;
                  puVar20[4] = 0;
                  puVar20[5] = 0;
                  puVar20[6] = 0;
                  puVar20[7] = 0;
                  puVar20[8] = 0;
                  puVar20[9] = 0;
                  puVar20[10] = 0;
                  puVar20[0xb] = 0;
                  puVar20[0xc] = 0;
                  puVar20[0xd] = 0;
                  puVar20[0xe] = 0;
                  puVar20[0xf] = 0;
                  puVar20[0x10] = 0;
                  puVar20[0x11] = 0;
                  puVar20[0x12] = 0;
                  puVar20[0x13] = 0;
                  puVar20[0x14] = 0;
                  puVar20[0x15] = 0;
                  puVar20[0x16] = 0;
                  puVar20[0x17] = 0;
                  puVar20[0x18] = 0;
                  puVar20[0x19] = 0;
                  puVar20[0x1a] = 0;
                  puVar20[0x1b] = 0;
                  puVar20[0x1c] = 0;
                  puVar20[0x1d] = 0;
                  puVar20[0x1e] = 0;
                  puVar20[0x1f] = 0;
                  *(ushort **)(param_1 + 0x48) = puVar20;
                  uVar11 = (uint)local_80[0];
                }
                pbVar4 = local_60;
                uVar21 = *puVar20;
                if ((uVar11 >> 1 & 1) == 0) {
                  puVar20[9] = 0xffff;
                }
                else {
                  uVar21 = uVar21 | 2;
                  puVar20[9] = local_6e;
                }
                if (((uVar11 >> 2 & 1) != 0) && (local_68 != (undefined1 *)0x0)) {
                  uVar21 = uVar21 | 4;
                  CsrPmemFree(*(undefined8 *)(puVar20 + 0xc));
                  uVar12 = CsrMemDup(local_68,0x18);
                  *(undefined8 *)(puVar20 + 0xc) = uVar12;
                }
                if (((uVar11 >> 5 & 1) != 0) && (local_50 != 0)) {
                  uVar21 = uVar21 | 0x20;
                  CsrPmemFree(*(undefined8 *)(puVar20 + 0x18));
                  uVar12 = CsrMemDup(local_50,0x10);
                  *(undefined8 *)(puVar20 + 0x18) = uVar12;
                }
                if ((pbVar4 == (byte *)0x0) || (*pbVar4 == 0)) {
                  uVar21 = uVar21 & 0xffef;
                  *(undefined1 *)(puVar20 + 0x14) = 0;
                }
                else if ((uVar11 >> 4 & 1) == 0) {
                  uVar21 = uVar21 | 0x10;
                  *(undefined1 *)(puVar20 + 0x14) = 1;
                }
                else {
                  uVar21 = uVar21 | 0x10;
                  *(byte *)(puVar20 + 0x14) = local_58 | (byte)puVar20[0x14];
                }
                *puVar20 = uVar21;
                L2CA_FreeConfigPtrs(&local_40);
                L2CA_ConfigReqCs(*(undefined2 *)(param_1 + 0xc),local_80);
                uVar21 = *(ushort *)(param_1 + 8) | 0x20;
                uVar11 = (uint)uVar21;
                *(ushort *)(param_1 + 8) = uVar21;
                break;
              }
              cVar9 = FUN_004e17a8(puVar1,4);
              lVar13 = local_28;
              puVar3 = local_68;
              if (cVar9 == '\0') {
                bVar8 = true;
                cVar9 = '\x01';
                cVar14 = *(char *)(local_28 + 1);
              }
              else {
                cVar9 = *(char *)(puVar1[3] + 1);
                cVar14 = *(char *)(local_28 + 1);
                if ((cVar9 == '\x02') && (cVar14 == '\x01')) goto LAB_004e2b34;
                bVar8 = cVar9 == '\x01';
              }
              if ((cVar14 == '\x02') && (bVar8)) goto LAB_004e2b34;
              if ((cVar14 == '\x01' && cVar9 == '\x01') && (local_68[1] == '\0')) {
                CsrPmemFree(local_68);
                CsrPmemFree(local_28);
                local_68 = (undefined1 *)0x0;
                local_28 = 0;
                goto LAB_004e2d3c;
              }
              local_80[0] = local_80[0] | 4;
              local_68[1] = cVar14;
              *local_68 = 0;
              cVar9 = FUN_004e17a8(puVar1,4);
              uVar11 = *(uint *)(lVar13 + 4);
              uVar16 = uVar11;
              if ((cVar9 == '\0') || (puVar1[3] == 0xfffffffffffffffc)) {
LAB_004e2cb0:
                *(uint *)(puVar3 + 4) = uVar16;
                uVar11 = *(uint *)(lVar13 + 8);
                if ((cVar9 == '\0') || (puVar1[3] == 0xfffffffffffffff8)) {
                  uVar16 = *(uint *)(puVar3 + 8);
                  uVar17 = uVar11;
                  if (uVar11 < uVar16) {
LAB_004e329c:
                    if (uVar16 < uVar17) goto LAB_004e2b34;
                  }
LAB_004e2ccc:
                  *(uint *)(puVar3 + 8) = uVar17;
                  uVar11 = *(uint *)(lVar13 + 0xc);
                  if (cVar9 == '\0') {
                    uVar16 = *(uint *)(puVar3 + 0xc);
joined_r0x004e3054:
                    uVar17 = uVar11;
                    if (uVar11 < uVar16) goto LAB_004e305c;
LAB_004e2ce4:
                    *(uint *)(puVar3 + 0xc) = uVar17;
                  }
                  else {
                    if (puVar1[3] == 0xfffffffffffffff4) {
                      uVar16 = *(uint *)(puVar3 + 0xc);
                      goto joined_r0x004e3054;
                    }
                    uVar17 = *(uint *)(puVar1[3] + 0xc);
                    uVar16 = *(uint *)(puVar3 + 0xc);
                    if (uVar16 <= uVar11) {
                      if (uVar17 < uVar16) goto LAB_004e2b34;
                      if (uVar11 < uVar17) goto LAB_004e3324;
                      goto LAB_004e2ce4;
                    }
                    if (uVar17 < uVar11) {
LAB_004e3324:
                      *(uint *)(puVar3 + 0xc) = uVar11;
                      goto LAB_004e2b34;
                    }
LAB_004e305c:
                    if (uVar16 < uVar17) goto LAB_004e2b34;
                    *(uint *)(puVar3 + 0xc) = uVar17;
                  }
                  uVar11 = *(uint *)(lVar13 + 0x10);
                  if ((cVar9 == '\0') || (puVar1[3] == 0xfffffffffffffff0)) {
                    uVar16 = *(uint *)(puVar3 + 0x10);
                    uVar17 = uVar11;
                    if (uVar11 < uVar16) {
LAB_004e2d00:
                      if (uVar16 < uVar17) goto LAB_004e2b34;
                      *(uint *)(puVar3 + 0x10) = uVar17;
                    }
                    else {
LAB_004e309c:
                      *(uint *)(puVar3 + 0x10) = uVar17;
                    }
                    uVar11 = *(uint *)(lVar13 + 0x14);
                    if ((cVar9 == '\0') || (puVar1[3] == 0xffffffffffffffec)) {
                      uVar16 = *(uint *)(puVar3 + 0x14);
                      uVar17 = uVar11;
                      if (uVar16 <= uVar11) {
LAB_004e2d24:
                        *(uint *)(puVar3 + 0x14) = uVar17;
                        goto LAB_004e2d3c;
                      }
LAB_004e30ac:
                      if (uVar17 <= uVar16) {
                        *(uint *)(puVar3 + 0x14) = uVar17;
                        goto LAB_004e2d3c;
                      }
                    }
                    else {
                      uVar16 = *(uint *)(puVar3 + 0x14);
                      uVar17 = *(uint *)(puVar1[3] + 0x14);
                      if (uVar11 < uVar16) {
                        if (uVar11 <= uVar17) goto LAB_004e30ac;
                      }
                      else {
                        if (uVar17 < uVar16) goto LAB_004e2b34;
                        if (uVar17 <= uVar11) goto LAB_004e2d24;
                      }
                      *(uint *)(puVar3 + 0x14) = uVar11;
                    }
                  }
                  else {
                    uVar16 = *(uint *)(puVar3 + 0x10);
                    uVar17 = *(uint *)(puVar1[3] + 0x10);
                    if (uVar11 < uVar16) {
                      if (uVar11 <= uVar17) goto LAB_004e2d00;
                    }
                    else {
                      if (uVar17 < uVar16) goto LAB_004e2b34;
                      if (uVar17 <= uVar11) goto LAB_004e309c;
                    }
                    *(uint *)(puVar3 + 0x10) = uVar11;
                  }
                }
                else {
                  uVar16 = *(uint *)(puVar3 + 8);
                  uVar17 = *(uint *)(puVar1[3] + 8);
                  if (uVar11 < uVar16) {
                    if (uVar11 <= uVar17) goto LAB_004e329c;
                  }
                  else {
                    if (uVar17 < uVar16) goto LAB_004e2b34;
                    if (uVar17 <= uVar11) goto LAB_004e2ccc;
                  }
                  *(uint *)(puVar3 + 8) = uVar11;
                }
              }
              else {
                uVar16 = *(uint *)(puVar1[3] + 4);
                uVar17 = *(uint *)(puVar3 + 4);
                if (uVar11 < uVar17) {
                  if (uVar16 < uVar11) {
LAB_004e32a8:
                    *(uint *)(puVar3 + 4) = uVar11;
                  }
                  else if (uVar16 <= uVar17) goto LAB_004e2cb0;
                }
                else if (uVar17 <= uVar16) {
                  if (uVar11 < uVar16) goto LAB_004e32a8;
                  goto LAB_004e2cb0;
                }
              }
LAB_004e2b34:
              L2CA_FreeConfigPtrs(local_80);
              L2CA_FreeConfigPtrs(&local_40);
              uVar21 = *(ushort *)(param_1 + 0x5a);
              sVar15 = *(short *)(param_1 + 0x5c);
            }
            uVar2 = sVar15 + 1;
            *(undefined1 *)(param_1 + 0x5e) = 5;
            *(undefined2 *)(param_1 + 0x60) = 0xffff;
            *(ushort *)(param_1 + 0x5c) = uVar2;
            uVar11 = (uint)*(ushort *)(param_1 + 8);
            if ((uVar21 < uVar2) || ((*(ushort *)(param_1 + 8) >> 10 & 1) != 0)) break;
          } while( true );
        }
        if (((uVar11 >> 5 & 1) == 0) ||
           (cVar9 = *(char *)(param_1 + 0x5e), *(char *)(param_1 + 0x5e) = cVar9 + -1,
           cVar9 == '\x01')) {
          FUN_004e260c(param_1,0x819);
          return 0;
        }
      }
    }
  }
  return 1;
}

