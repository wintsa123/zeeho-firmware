// 功能：功能未能确认；可见对 CRC_FLOW_CheckFcs、CsrMblkReadHead 的调用。
// rea decompile_all
// name: FLOW_DataRead
// address: 0x4ea638
// body: available
// range: 0x4ea638-0x4eacaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FLOW_DataRead(long param_1,undefined8 param_2,ushort param_3,undefined8 param_4)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  short sVar10;
  uint uVar11;
  undefined4 uVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  uint uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  long lVar22;
  ushort uVar23;
  ushort uVar24;
  uint uVar25;
  undefined8 uVar26;
  ushort local_1a;
  undefined8 local_18 [2];
  ushort local_8 [4];
  
  lVar22 = *(long *)(param_1 + 0x50);
  uVar6 = *(ushort *)(lVar22 + 8);
  local_1a = param_3;
  local_18[0] = param_2;
  if (param_3 < 2) goto LAB_004ea684;
  uVar11 = (uint)param_3;
  if ((uVar6 < uVar11) && (local_1a = param_3, 6 < (int)(uVar11 - uVar6))) goto LAB_004ea684;
  local_1a = param_3;
  if (*(char *)(lVar22 + 3) != '\0') {
    if (uVar11 < 4) goto LAB_004ea684;
    cVar9 = CRC_FLOW_CheckFcs(param_2,&local_1a,param_4);
    if (cVar9 == '\0') goto LAB_004ea684;
  }
  sVar10 = CsrMblkReadHead(local_18,local_8,2);
  if (sVar10 != 2) goto LAB_004ea6e8;
  bVar2 = *(byte *)(lVar22 + 0x65);
  uVar21 = local_1a - 2;
  uVar23 = local_8[0] & 1;
  uVar20 = local_1a - 2;
  uVar24 = local_8[0] >> 8 & 0x3f;
  uVar11 = (uint)uVar21;
  local_1a = uVar21;
  if (bVar2 == uVar24) {
    if (uVar23 != 0) {
      cVar9 = *(char *)(lVar22 + 2);
      if (cVar9 == '\x04') goto LAB_004ea684;
LAB_004ea778:
      if (uVar11 != 0) {
LAB_004ea6e8:
        FUN_004e9fcc(param_1,local_18[0],0x80e);
        return;
      }
      if ((cVar9 == '\x03') && ((local_8[0] & 0x90) == 0x90)) {
LAB_004ea684:
        CsrMblkDestroy(local_18[0]);
        return;
      }
      uVar6 = local_8[0] >> 4;
      uVar23 = local_8[0] >> 2 & 3;
      if ((uVar6 & 1) == 0) {
        if (((local_8[0] >> 7 & 1) != 0) && ((*(int *)(lVar22 + 0x54) - 6U & 0xfffffffd) == 0)) {
          FUN_004e9d54(param_1,lVar22,uVar24,uVar23);
        }
      }
      else {
        *(undefined1 *)(lVar22 + 0x68) = 1;
        FUN_004e9910(lVar22,3);
      }
      if (uVar23 == 2) {
        if (*(char *)(lVar22 + 2) == '\x03') {
          FUN_004e9b64(param_1,lVar22,uVar24);
          FUN_004e9ab8(param_1,lVar22,1);
joined_r0x004eab4c:
          if (((uVar6 & 1) != 0) && (*(int *)(lVar22 + 0x54) == 1)) {
            *(undefined1 *)(lVar22 + 0x69) = 0;
            *(undefined4 *)(lVar22 + 0x54) = 4;
          }
        }
      }
      else if (uVar23 == 3) {
        if (*(char *)(lVar22 + 2) == '\x03') {
          if ((uVar6 & 1) != 0) {
            FUN_004e9b64(param_1,lVar22,uVar24);
          }
          *(undefined1 *)(lVar22 + 0x70) = 1;
          *(char *)(lVar22 + 0x78) = (char)uVar24;
          FUN_004e9ab8(param_1,lVar22,0);
          puVar16 = *(undefined8 **)(lVar22 + 0x30);
          if (puVar16 != (undefined8 *)0x0) {
            puVar17 = puVar16;
            if (*(byte *)((long)puVar16 + 0x15) == uVar24) {
              puVar17 = (undefined8 *)(lVar22 + 0x30);
LAB_004eaaf4:
              *puVar17 = *puVar16;
              *puVar16 = 0;
              puVar17 = *(undefined8 **)(lVar22 + 0x38);
              if (*(undefined8 **)(lVar22 + 0x38) == (undefined8 *)0x0) {
                *(undefined8 **)(lVar22 + 0x38) = puVar16;
              }
              else {
                for (; (undefined8 *)*puVar17 != (undefined8 *)0x0; puVar17 = (undefined8 *)*puVar17
                    ) {
                }
                *puVar17 = puVar16;
              }
            }
            else {
              while (puVar16 = (undefined8 *)*puVar17, puVar16 != (undefined8 *)0x0) {
                if (uVar24 == *(byte *)((long)puVar16 + 0x15)) goto LAB_004eaaf4;
                puVar17 = puVar16;
              }
            }
          }
        }
      }
      else if (uVar23 == 1) {
        FUN_004e9b64(param_1,lVar22,uVar24);
        if (*(char *)(lVar22 + 2) == '\x03') {
          FUN_004e9ab8(param_1,lVar22,0);
          if ((*(int *)(lVar22 + 0x54) - 6U & 0xfffffffd) == 0) {
            *(undefined1 *)(lVar22 + 0x67) = 1;
          }
          if (*(char *)(lVar22 + 2) == '\x03') {
            FUN_004e9780(lVar22);
          }
        }
      }
      else {
        FUN_004e9b64(param_1,lVar22,uVar24);
        if (*(char *)(lVar22 + 2) == '\x03') {
          FUN_004e9ab8(param_1,lVar22,0);
          goto joined_r0x004eab4c;
        }
      }
      CsrMblkDestroy(local_18[0]);
      goto LAB_004ea7f8;
    }
    uVar25 = local_8[0] >> 1 & 0x3f;
    uVar18 = (uint)*(byte *)(lVar22 + 0x6a);
    if ((uVar25 == uVar18) || (*(char *)(lVar22 + 2) == '\x04')) goto LAB_004ea958;
LAB_004ea864:
    uVar15 = (int)((*(byte *)(lVar22 + 0x6b) + 0x40) - (uint)*(byte *)(lVar22 + 1)) % 0x40;
    uVar14 = uVar15 & 0xff;
    bVar8 = uVar18 <= uVar25;
    uVar15 = uVar15 & 0xff;
    if ((((uVar25 < uVar14 || bVar8) || (bVar7 = true, uVar18 < uVar14 || uVar18 == uVar15)) &&
        ((bVar8 || uVar15 < uVar25 || (bVar7 = true, uVar15 <= uVar18)))) &&
       ((bVar1 = uVar25 <= uVar18, uVar25 < uVar14 || bVar1 || (bVar7 = true, uVar15 <= uVar18)))) {
      uVar15 = (uint)*(byte *)(lVar22 + 1) + (uint)*(byte *)(lVar22 + 0x72) & 0x3f;
      if (((bVar1 || uVar15 < uVar25) || (bVar7 = false, uVar15 <= uVar18)) &&
         ((bVar8 || uVar15 < uVar25 || (bVar7 = false, uVar18 <= uVar15)))) {
        if ((bVar1 || uVar25 < uVar15) || (uVar18 <= uVar15)) {
LAB_004ea978:
          FUN_004e9fcc(param_1,local_18[0],0x811);
          return;
        }
        bVar7 = false;
      }
    }
  }
  else {
    cVar9 = *(char *)(lVar22 + 2);
    if (cVar9 == '\x04') {
      if (uVar23 != 0) goto LAB_004ea684;
      uVar25 = local_8[0] >> 1 & 0x3f;
    }
    else {
      bVar3 = *(byte *)(lVar22 + 100);
      uVar19 = (ushort)bVar3;
      uVar13 = (ushort)bVar2;
      uVar21 = uVar24;
      if (((ushort)bVar3 <= (ushort)bVar2 && uVar13 != bVar3) &&
         (uVar19 = (ushort)(byte)(bVar3 + 0x40), uVar24 < uVar13)) {
        uVar21 = (ushort)(byte)((char)uVar24 + 0x40);
      }
      if ((uVar19 < uVar21) || (uVar21 < uVar13)) goto LAB_004ea978;
      if (uVar23 != 0) goto LAB_004ea778;
      uVar18 = (uint)*(byte *)(lVar22 + 0x6a);
      uVar25 = local_8[0] >> 1 & 0x3f;
      if (uVar25 != *(byte *)(lVar22 + 0x6a)) goto LAB_004ea864;
    }
LAB_004ea958:
    bVar7 = false;
    if (*(long *)(lVar22 + 0x40) == 0) {
      *(char *)(lVar22 + 0x6b) = (char)uVar25;
    }
  }
  if (local_8[0] >> 0xe == 1) {
    if ((uVar20 < 2) || ((int)(uint)uVar6 < (int)(uVar11 - 2))) goto LAB_004eaa34;
  }
  else if (uVar6 < uVar11) {
LAB_004eaa34:
    FUN_004e9fcc(param_1,local_18[0],0x810);
    return;
  }
  bVar2 = (byte)(local_8[0] >> 0xe);
  if (*(char *)(lVar22 + 2) == '\x03') {
    if (((char)local_8[0] < '\0') && ((*(int *)(lVar22 + 0x54) - 6U & 0xfffffffd) == 0)) {
      FUN_004e9d54(param_1,lVar22,uVar24,0xffffffff);
      if (!bVar7) {
        if (*(char *)(lVar22 + 2) != '\x03') goto LAB_004ea8dc;
        goto LAB_004eab84;
      }
    }
    else if (!bVar7) {
LAB_004eab84:
      if (*(long *)(lVar22 + 0x40) == 0) goto LAB_004ea8dc;
      cVar9 = FUN_004e95f0(lVar22,uVar25,bVar2,local_18[0],local_18[0],local_1a);
      if (cVar9 != '\0') {
        *(undefined1 *)(lVar22 + 0x69) = 0;
        *(undefined4 *)(lVar22 + 0x54) = 4;
      }
      FUN_004e985c(lVar22);
      puVar16 = *(undefined8 **)(lVar22 + 0x40);
      while (((puVar16 != (undefined8 *)0x0 &&
              (*(char *)((long)puVar16 + 0x15) == *(char *)(lVar22 + 0x6a))) &&
             (*(short *)(puVar16 + 2) == 4))) {
        *(undefined8 *)(lVar22 + 0x40) = *puVar16;
        *puVar16 = 0;
        uVar26 = puVar16[1];
        uVar4 = *(undefined1 *)((long)puVar16 + 0x15);
        uVar5 = *(undefined1 *)((long)puVar16 + 0x14);
        uVar12 = CsrMblkGetLength(uVar26);
        cVar9 = FUN_004ea1e0(param_1,lVar22,uVar4,uVar5,uVar26,uVar12);
        if (cVar9 == '\0') {
          CsrPmemFree(puVar16);
          return;
        }
        CsrPmemFree(puVar16);
        puVar16 = *(undefined8 **)(lVar22 + 0x40);
      }
      goto LAB_004ea8f8;
    }
LAB_004ea930:
    CsrMblkDestroy(local_18[0]);
  }
  else {
    if (bVar7) goto LAB_004ea930;
LAB_004ea8dc:
    cVar9 = FUN_004ea1e0(param_1,lVar22,uVar25,bVar2,local_18[0]);
    if (cVar9 == '\0') {
      return;
    }
  }
LAB_004ea8f8:
  if (*(char *)(lVar22 + 2) != '\x04') {
    FUN_004e9b64(param_1,lVar22,uVar24);
  }
LAB_004ea7f8:
  if (*(char *)(lVar22 + 0x75) == '\0') {
    FUN_004e9968(param_1,lVar22);
    return;
  }
  return;
}

