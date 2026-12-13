// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00405a48
// address: 0x405a48
// body: available
// range: 0x405a48-0x406023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00405a48(long param_1,undefined1 *param_2,long param_3,void *param_4,size_t param_5,
                 uint param_6)

{
  undefined1 *puVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  uint uVar10;
  ushort uVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  undefined8 uVar19;
  void *pvVar20;
  undefined1 uVar21;
  char *pcVar22;
  undefined *puVar23;
  undefined8 uVar24;
  undefined8 in_stack_fffffffffffffe48;
  undefined8 local_150;
  undefined8 local_148;
  ulong auStack_140 [5];
  uint local_118;
  undefined1 *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  byte *local_e8;
  long local_e0;
  
  uVar15 = (undefined4)((ulong)in_stack_fffffffffffffe48 >> 0x20);
  puVar16 = *(undefined8 **)(param_1 + 0x370);
  if ((*(byte *)(param_1 + 0x270) & 1) == 0) {
    FUN_0041654c(puVar16[1],3,
                 "WPA: Group Key Handshake started prior to completion of 4-way handshake");
    goto LAB_00405a90;
  }
  local_148 = 0;
  auStack_140[0] = 0;
  auStack_140[1] = 0;
  auStack_140[2] = 0;
  uVar2 = param_6 & 0xffff;
  auStack_140[3] = 0;
  auStack_140[4] = 0;
  local_118 = 0;
  iVar13 = (*(code *)puVar16[3])(*puVar16);
  FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
               "WPA: RX message 1 of Group Key Handshake from %02x:%02x:%02x:%02x:%02x:%02x (ver=%d)"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
               CONCAT44(uVar15,param_6) & 0xffffffff0000ffff);
  bVar3 = *(byte *)(param_3 + 1);
  bVar4 = *(byte *)(param_3 + 2);
  if (*(int *)(param_1 + 0x410) == 2 || *(int *)(param_1 + 0x410) == 8) {
    FUN_004162d4(2,"RSN: msg 1/2 key data",param_4,param_5);
    iVar14 = FUN_00424694(param_4,param_5,&local_110);
    if (iVar14 < 0) goto LAB_00405b60;
    if (local_e8 == (byte *)0x0) {
      lVar18 = *(long *)(param_1 + 0x370);
      pcVar22 = "WPA: No GTK IE in Group Key msg 1/2";
      uVar19 = 3;
LAB_00405b98:
      FUN_0041654c(*(undefined8 *)(lVar18 + 8),uVar19,pcVar22);
      goto LAB_00405b60;
    }
    if ((bVar3 >> 4 & 1) == 0) {
      lVar18 = *(long *)(param_1 + 0x370);
      pcVar22 = "WPA: GTK IE in unencrypted key data";
LAB_00405b80:
      uVar19 = 4;
      goto LAB_00405b98;
    }
    local_118 = (int)local_e0 - 2;
    iVar14 = FUN_00405798(param_1 + 0x370,*(undefined4 *)(param_1 + 0x418),local_118,local_118,
                          auStack_140);
    if (iVar14 != 0) goto LAB_00405b60;
    FUN_004162d4(2,"RSN: received GTK in group key handshake",local_e8,local_e0);
    auStack_140[0] = (ulong)CONCAT14(*local_e8,(undefined4)auStack_140[0]) & 0x3ffffffff;
    uVar15 = FUN_004056d4(param_1,*local_e8 >> 2 & 1);
    local_148 = CONCAT44(uVar15,(undefined4)local_148);
    param_5 = local_e0 - 2;
    if (0x20 < param_5) {
      lVar18 = *(long *)(param_1 + 0x370);
      pcVar22 = "RSN: Too long GTK in GTK IE (len=%lu)";
      goto LAB_00405c28;
    }
    memcpy(auStack_140 + 1,local_e8 + 2,param_5);
    iVar14 = 0;
  }
  else {
    uVar11 = CONCAT11(*(undefined1 *)(param_3 + 3),*(undefined1 *)(param_3 + 4));
    uVar10 = (uint)uVar11;
    if (uVar2 == 2) {
      if (7 < param_5) {
        uVar17 = param_5 - 8;
        goto LAB_00405e80;
      }
      pcVar22 = "WPA: Too short maxkeylen (%lu)";
      lVar18 = *(long *)(param_1 + 0x370);
LAB_00405c28:
      uVar19 = 3;
      uVar17 = param_5;
LAB_00405c2c:
      FUN_0041654c(*(undefined8 *)(lVar18 + 8),uVar19,pcVar22,uVar17);
    }
    else {
      uVar17 = param_5;
LAB_00405e80:
      if ((uVar11 <= uVar17) &&
         (iVar14 = FUN_00405798(param_1 + 0x370,*(undefined4 *)(param_1 + 0x418),uVar10,
                                uVar17 & 0xffffffff,auStack_140), iVar14 == 0)) {
        auStack_140[0] =
             (ulong)CONCAT24(CONCAT11(bVar3,bVar4) >> 4,(undefined4)auStack_140[0]) & 0x3ffffffff;
        local_118 = uVar10;
        if (uVar2 == 1) {
          if (*(long *)(param_1 + 0x130) == 0x10) {
            if (param_5 < 0x21) {
              local_110 = *(undefined1 **)(param_3 + 0x2d);
              uStack_108 = *(undefined8 *)(param_3 + 0x35);
              local_100 = *(undefined8 *)(param_1 + 0x68);
              uStack_f8 = *(undefined8 *)(param_1 + 0x70);
              pvVar20 = memcpy(auStack_140 + 1,param_4,param_5);
              iVar14 = FUN_00485f18(&local_110,0x20,0x100,pvVar20,param_5);
              if (iVar14 != 0) {
                pcVar22 = "WPA: RC4 failed";
                local_110 = (undefined1 *)0x0;
                uStack_108 = 0;
                uVar19 = 5;
                local_100 = 0;
                uStack_f8 = 0;
                lVar18 = *(long *)(param_1 + 0x370);
                goto LAB_00405b98;
              }
LAB_00405ff0:
              uVar15 = FUN_004056d4(param_1,(bVar4 & 0x40) >> 6);
              local_148 = CONCAT44(uVar15,(undefined4)local_148);
              iVar14 = 0;
              goto LAB_00405c48;
            }
            lVar18 = *(long *)(param_1 + 0x370);
            pcVar22 = "WPA: RC4 key data too long (%lu)";
            uVar17 = param_5;
LAB_00405ee4:
            uVar19 = 4;
            goto LAB_00405c2c;
          }
        }
        else if (uVar2 == 2) {
          if ((uVar17 & 7) != 0) {
            pcVar22 = "WPA: Unsupported AES-WRAP len %lu";
            lVar18 = *(long *)(param_1 + 0x370);
            goto LAB_00405ee4;
          }
          if (uVar17 < 0x21) {
            iVar14 = FUN_004864e4(param_1 + 0x68,*(undefined8 *)(param_1 + 0x130),
                                  uVar17 >> 3 & 0xffffffff,param_4,auStack_140 + 1);
            if (iVar14 != 0) {
              pcVar22 = "WPA: AES unwrap failed - could not decrypt GTK";
              lVar18 = *(long *)(param_1 + 0x370);
              goto LAB_00405b80;
            }
            goto LAB_00405ff0;
          }
          FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),4,
                       "WPA: AES-WRAP key data too long (keydatalen=%lu maxkeylen=%lu)",param_5,
                       uVar17);
          goto LAB_00405b60;
        }
        FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),4,
                     "WPA: Unsupported key_info type %d",uVar2);
      }
    }
LAB_00405b60:
    iVar14 = -1;
  }
LAB_00405c48:
  FUN_00420448(*(undefined8 *)(param_1 + 0x370),8);
  if (iVar14 == 0) {
    puVar23 = (undefined *)(param_3 + 0x3d);
    if (((*(int *)(param_1 + 0x3d8) != 0) &&
        (iVar14 = FUN_00426868(*(undefined4 *)(param_1 + 0x418)), iVar14 == 6)) &&
       (iVar14 = FUN_0040571c(param_1,puVar23), iVar14 != 0)) {
      puVar23 = &DAT_004cc90a;
    }
    iVar14 = FUN_00405864(param_1,&local_148,puVar23);
    if (iVar14 == 0) {
      uVar17 = FUN_00424e84(*(undefined4 *)(param_1 + 0x41c),*(undefined8 *)(param_1 + 0x40));
      uVar17 = uVar17 & 0xffffffff;
      lVar18 = (*(code *)(*(undefined8 **)(param_1 + 0x370))[0xb])
                         (**(undefined8 **)(param_1 + 0x370),3,0,uVar17 + 0x4f,&local_150,&local_110
                         );
      if (lVar18 != 0) {
        uVar21 = 0xfe;
        if (*(int *)(param_1 + 0x410) == 2 || *(int *)(param_1 + 0x410) == 8) {
          uVar21 = 2;
        }
        uVar12 = (ushort)param_6 | bVar4 & 0x30;
        *local_110 = uVar21;
        uVar11 = uVar12 | 0x1200;
        if (uVar17 != 0) {
          uVar11 = uVar12 | 0x300;
        }
        local_110[2] = (char)uVar11;
        local_110[1] = (char)(uVar11 >> 8);
        if (*(int *)(param_1 + 0x410) == 2 || *(int *)(param_1 + 0x410) == 8) {
          *(undefined2 *)(local_110 + 3) = 0;
        }
        else {
          *(undefined2 *)(local_110 + 3) = *(undefined2 *)(param_3 + 3);
        }
        *(undefined8 *)(local_110 + 5) = *(undefined8 *)(param_3 + 5);
        puVar1 = local_110 + 0x4d;
        *(undefined2 *)(puVar1 + uVar17) = 0;
        FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,"WPA: Sending EAPOL-Key 2/2")
        ;
        iVar14 = FUN_0042081c(param_1,param_1 + 0x48,uVar2,param_1 + 0x3f8,0xffff888e,lVar18,
                              local_150,puVar1);
        if (-1 < iVar14) {
          local_148 = 0;
          auStack_140[0] = 0;
          auStack_140[1] = 0;
          auStack_140[2] = 0;
          auStack_140[3] = 0;
          auStack_140[4] = 0;
          local_118 = 0;
          if (iVar13 == 9) {
            uVar21 = *(undefined1 *)(param_1 + 0x3fd);
            uVar5 = *(undefined1 *)(param_1 + 0x3f8);
            uVar24 = *(undefined8 *)(*(long *)(param_1 + 0x370) + 8);
            uVar6 = *(undefined1 *)(param_1 + 0x3f9);
            uVar7 = *(undefined1 *)(param_1 + 0x3fa);
            uVar8 = *(undefined1 *)(param_1 + 0x3fb);
            uVar9 = *(undefined1 *)(param_1 + 0x3fc);
            uVar19 = FUN_00425ab4(*(undefined4 *)(param_1 + 0x418));
            FUN_0041654c(uVar24,3,
                         "WPA: Group rekeying completed with %02x:%02x:%02x:%02x:%02x:%02x [GTK=%s]"
                         ,uVar5,uVar6,uVar7,uVar8,uVar9,uVar21,uVar19);
            (*(code *)(*(undefined8 **)(param_1 + 0x370))[10])(**(undefined8 **)(param_1 + 0x370));
            FUN_00420448(*(undefined8 *)(param_1 + 0x370),9);
          }
          else {
            FUN_0042066c(param_1,param_1 + 0x3f8,(bVar3 & 2) << 8);
          }
          FUN_00405564(param_1);
          return;
        }
      }
    }
  }
LAB_00405a90:
  local_148 = 0;
  auStack_140[0] = 0;
  auStack_140[1] = 0;
  auStack_140[2] = 0;
  auStack_140[3] = 0;
  auStack_140[4] = 0;
  local_118 = 0;
  FUN_00420454(*(undefined8 *)(param_1 + 0x370),1);
  return;
}

