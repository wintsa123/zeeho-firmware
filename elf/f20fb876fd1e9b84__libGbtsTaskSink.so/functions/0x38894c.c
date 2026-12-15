// 功能：功能未能确认；可见对 ObexUtilPfreeDigestChallengePointer、CsrBtObexCreateAuthChallenge 的调用。
// rea decompile_all
// name: FUN_0038894c
// address: 0x38894c
// body: available
// range: 0x38894c-0x3890df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038894c(long param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined2 uVar5;
  ushort uVar6;
  char cVar7;
  short sVar8;
  ushort uVar9;
  ushort uVar10;
  uint uVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  code *pcVar16;
  undefined1 *puVar17;
  void *local_48;
  undefined1 uStack_24;
  char local_23;
  ushort local_22;
  uint local_20;
  undefined4 local_1c;
  ulong local_18;
  ushort local_10;
  undefined2 uStack_e;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  puVar17 = *(undefined1 **)(param_1 + 0x118);
  uVar3 = **(undefined1 **)(param_1 + 0x58);
  puVar17[0x28] = uVar3;
  *puVar17 = 1;
  if (*(ushort *)(param_1 + 0x4c) < *(ushort *)(param_1 + 0x4e)) {
    FUN_0038a420(param_1,uVar3,0x4d);
    return;
  }
  lVar13 = *(long *)(param_1 + 0xa0);
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  cVar7 = puVar17[0x28];
  if ((lVar13 != 0) && (cVar7 != -1)) {
    sVar8 = FUN_00385680(*(undefined8 *)(param_1 + 0x58),param_1 + 0xa0,cVar7);
    if (sVar8 != 0) {
      FUN_0038a420(param_1,cVar7,0x41);
      return;
    }
    lVar13 = *(long *)(param_1 + 0xa0);
  }
  bVar1 = lVar13 != 0;
  if (bVar1) {
    ObexUtilPfreeDigestChallengePointer(param_1 + 0xa0);
  }
  if (cVar7 == -0x80) {
    local_18 = 0;
    local_20 = local_20 & 0xffffff00;
    cVar7 = CsrBtObexCreateAuthChallenge
                      (0xffffff80,*(undefined8 *)(param_1 + 0x58),&local_10,&local_20,&local_22,
                       &local_18,&local_1c);
    if (cVar7 != '\0') {
      if (*(long *)(*(long *)(param_1 + 0x118) + 0x68) == 0) {
        FUN_0038a420(param_1,0xffffff80,0x40);
        return;
      }
      puVar12 = (undefined8 *)CsrPmemAlloc(0x40);
      puVar12[3] = 0;
      *(undefined2 *)(puVar12 + 2) = 0;
      *(byte *)(puVar12 + 4) = (byte)local_20;
      *(undefined2 *)(puVar12 + 6) = (undefined2)local_1c;
      puVar12[5] = local_18;
      puVar12[7] = 0;
      *puVar12 = CONCAT44(uStack_c,CONCAT22(uStack_e,local_10));
      puVar12[1] = uStack_8;
      CsrPmemFree(*(undefined8 *)(param_1 + 0xa0));
      *(undefined8 **)(param_1 + 0xa0) = puVar12;
    }
  }
  if (puVar17[0x29] == '\0') {
    if (puVar17[0x28] == -0x80) {
LAB_00388c44:
      uVar9 = CsrBtObexGetMaxPacketLength(*(undefined8 *)(param_1 + 0x58));
      *(ushort *)(param_1 + 0x44) = uVar9;
      uVar10 = *(ushort *)(param_1 + 0x4c);
      if (uVar10 < uVar9) {
        *(ushort *)(param_1 + 0x44) = uVar10;
        uVar9 = uVar10;
      }
      if (uVar9 < 0xff) {
        FUN_0038a420(param_1,0xffffff80,0x4c);
        return;
      }
      uVar10 = CsrBtObexTargetHeaderIndex(0xffffff80,*(undefined8 *)(param_1 + 0x58),&local_10);
      if ((uVar10 == 0) || (local_10 < 4)) {
        uVar9 = 0;
        local_48 = (void *)0x0;
      }
      else {
        uVar6 = local_10 - 3;
        uVar9 = uVar6 & 0xff;
        local_10 = uVar9;
        local_48 = (void *)CsrPmemAlloc((char)uVar6);
        memcpy(local_48,(void *)(*(long *)(param_1 + 0x58) + (ulong)uVar10 + 3),(ulong)local_10);
      }
      uVar14 = *(undefined8 *)(param_1 + 0x58);
      uVar5 = *(undefined2 *)(param_1 + 0x4e);
      *(undefined8 *)(param_1 + 0x58) = 0;
      *(undefined2 *)(param_1 + 0x4e) = 0;
      if (*(long *)(param_1 + 0xa0) == 0) {
        uVar10 = *(ushort *)(param_1 + 0x44);
        sVar8 = -0x100;
        if ((uVar10 < 0xff01) || (uVar10 < 0xff2c)) {
          sVar8 = uVar10 - 0x2b;
        }
      }
      else {
        uVar10 = *(ushort *)(param_1 + 0x44);
        sVar8 = -0x100;
        if ((uVar10 < 0xff01) || (uVar10 < 0xff37)) {
          sVar8 = uVar10 - 0x36;
        }
      }
      CsrBtObexGetObjectHeaderIndexAndLength(1,0xffffffc3,uVar14,&local_20);
      CsrBtObexGetObjectHeaderIndexAndLength(1,0xffffffc0,uVar14,&local_1c);
      uVar11 = local_20;
      uVar10 = *(ushort *)(param_1 + 0x44);
      if (uVar10 < *(ushort *)(param_1 + 0x48)) {
        *(ushort *)(param_1 + 0x48) = uVar10;
      }
      *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
      *(undefined1 *)(param_1 + 0x1a) = 0x89;
      uVar15 = *(undefined8 *)(param_1 + 8);
      uVar2 = *(undefined4 *)(param_1 + 0x28);
      pcVar16 = *(code **)(*(long *)(param_1 + 0x118) + 0x30);
      local_18 = 0;
      local_23 = '\0';
      cVar7 = CsrBtObexCreateAuthChallenge
                        (0xffffff80,uVar14,&local_10,&local_23,&uStack_24,&local_18,&local_22);
      if (cVar7 != '\0') {
        CsrPmemFree(local_18);
      }
      (*pcVar16)(uVar15,*(undefined8 *)(param_1 + 0x20),uVar2,uVar10,sVar8,uVar11,local_1c,uVar9,
                 local_48,bVar1,cVar7 != '\0',uVar5,uVar14);
      return;
    }
    puVar17[0x28] = 0x10;
  }
  else {
    bVar4 = puVar17[0x28];
    if (bVar4 == 0x81) {
      uVar14 = *(undefined8 *)(param_1 + 0x58);
      uVar5 = *(undefined2 *)(param_1 + 0x4e);
      *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
      *(undefined8 *)(param_1 + 0x58) = 0;
      *(undefined1 *)(param_1 + 0x1a) = 0x87;
      *(undefined2 *)(param_1 + 0x4e) = 0;
      FUN_0038a420(param_1,0xffffff81,0x20);
      (**(code **)(*(long *)(param_1 + 0x118) + 0x60))
                (*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x20),0,0x24,uVar5,uVar14);
      puVar17[0x29] = 0;
      return;
    }
    if (bVar4 < 0x82) {
      if (bVar4 == 3) {
        FUN_0038bbfc(param_1,bVar1,0);
        return;
      }
      if (bVar4 == 0x80) goto LAB_00388c44;
      if (bVar4 == 2) goto LAB_00388df0;
    }
    else {
      if (bVar4 == 0x83) {
        FUN_0038bbfc(param_1,bVar1,1);
        return;
      }
      if (bVar4 < 0x83) {
LAB_00388df0:
        lVar13 = *(long *)(param_1 + 0x118);
        if (*(long *)(lVar13 + 0x38) == 0) {
          FUN_0038a420(param_1,2,0x40);
        }
        else {
          uVar14 = FUN_00383d50(param_1,bVar1,0x22,9,0xffffff8b,&local_18,&local_1c);
          uVar11 = CsrBtObexGetBodyHeaderOffset(2,uVar14,&local_20,&local_22,&local_23);
          if ((uVar11 & 0x4d) == 0) {
            uVar10 = (ushort)local_18;
            if (*(char *)(param_1 + 0x1a) == '\a') {
              uVar9 = local_22;
              if ((short)local_20 != 0) {
                uVar9 = local_22 + 3;
              }
              cVar7 = CsrBtObexGetConnectionId(0,uVar14,&local_10);
              if (cVar7 == '\0') {
                uVar11 = 3;
                local_10 = 3;
              }
              else {
                uVar11 = 8;
                local_10 = 8;
              }
              uStack_e = 0;
              if ((uVar10 <= uVar11) || (uVar10 - uVar11 <= (uint)uVar9)) {
                FUN_00389338(param_1);
                CsrPmemFree(uVar14);
                return;
              }
              if (*(char *)(param_1 + 0x127) != -1) {
                *(undefined1 *)(param_1 + 0x127) = 4;
              }
              *(undefined1 *)(param_1 + 0x128) = 4;
              *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
              *(undefined1 *)(param_1 + 0x1a) = 0x8b;
            }
            cVar7 = FUN_00385848(param_1,2,uVar14);
            if (cVar7 != '\0') {
              if (local_23 == '\0') {
                *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
                *(undefined1 *)(param_1 + 0x1a) = 0xb;
              }
              else {
                if (*(char *)(param_1 + 0x127) != -1) {
                  *(undefined1 *)(param_1 + 0x127) = 4;
                }
                *(undefined1 *)(param_1 + 0x128) = 4;
              }
            }
            pcVar16 = *(code **)(lVar13 + 0x40);
            if (pcVar16 == (code *)0x0) {
              pcVar16 = *(code **)(lVar13 + 0x38);
            }
            (*pcVar16)(*(undefined8 *)(param_1 + 8),(undefined2)local_1c,*(undefined1 *)(lVar13 + 1)
                       ,local_23,local_22,(short)local_20,local_18 & 0xffff,uVar14);
          }
          else {
            FUN_0038a420(param_1,2);
            FUN_0038461c(param_1);
          }
        }
        return;
      }
      if (bVar4 == 0x86) {
        lVar13 = *(long *)(param_1 + 0x118);
        if (((*(uint *)(param_1 + 0x28) >> 0x10 & 1) == 0) || (*(long *)(lVar13 + 0x90) == 0)) {
          uVar14 = 0x51;
        }
        else {
          cVar7 = CsrBtObexGetNameOffset(0,*(undefined8 *)(param_1 + 0x58),&local_1c);
          if ((cVar7 != '\0') &&
             (cVar7 = CsrBtObexGetActionIdParameter(0,*(undefined8 *)(param_1 + 0x58),&local_20),
             cVar7 != '\0')) {
            if ((byte)local_20 < 2) {
              cVar7 = CsrBtObexGetDestNameOffset(0,*(undefined8 *)(param_1 + 0x58),&local_18);
              if (cVar7 != '\0') {
                local_10 = 0;
                uStack_e = 0;
                goto LAB_00388bd8;
              }
            }
            else if (((byte)local_20 == 2) &&
                    (cVar7 = CsrBtObexGetPermissionsParameter
                                       (0,*(undefined8 *)(param_1 + 0x58),&local_10), cVar7 != '\0')
                    ) {
              local_18 = local_18 & 0xffffffffffff0000;
LAB_00388bd8:
              uVar10 = *(ushort *)(param_1 + 0x44);
              sVar8 = -0x100;
              uVar14 = *(undefined8 *)(param_1 + 0x58);
              uVar5 = *(undefined2 *)(param_1 + 0x4e);
              *(undefined8 *)(param_1 + 0x58) = 0;
              *(undefined2 *)(param_1 + 0x4e) = 0;
              if ((uVar10 < 0xff01) || (uVar10 < 0xff20)) {
                sVar8 = uVar10 - 0x1f;
              }
              *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
              *(undefined1 *)(param_1 + 0x1a) = 0x15;
              (**(code **)(lVar13 + 0x90))
                        (*(undefined8 *)(param_1 + 8),sVar8,(byte)local_20,(undefined2)local_1c,
                         local_18 & 0xffff,CONCAT22(uStack_e,local_10),bVar1,uVar5,uVar14);
              return;
            }
          }
          uVar14 = 0x40;
        }
        FUN_0038a420(param_1,*(undefined1 *)(lVar13 + 0x28),uVar14);
        return;
      }
      if (bVar4 == 0xff) {
        FUN_0038461c(param_1);
        if (*(char *)(param_1 + 0x18) == '\0') {
          FUN_0038a504(param_1);
          return;
        }
        *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
        *(undefined1 *)(param_1 + 0x1a) = 0x8c;
        return;
      }
    }
    if (bVar4 != 0x10) {
      FUN_0038a420(param_1,bVar4,0x51);
      return;
    }
  }
  FUN_0038a420(param_1,0x10,0x53);
  return;
}

