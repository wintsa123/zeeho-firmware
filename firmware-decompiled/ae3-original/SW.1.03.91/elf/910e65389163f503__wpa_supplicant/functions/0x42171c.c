// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0042171c
// address: 0x42171c
// body: available
// range: 0x42171c-0x4220bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042171c(long param_1,undefined8 param_2,undefined1 *param_3,ulong param_4)

{
  long lVar1;
  void *pvVar2;
  char *pcVar3;
  undefined *puVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined8 uVar17;
  long lVar18;
  void *pvVar19;
  char *pcVar20;
  long lVar21;
  ulong uVar22;
  undefined8 uVar23;
  ulong __size;
  ulong uVar24;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *(undefined4 *)(param_1 + 0x5a0) = 0;
  uVar15 = FUN_00424e84(*(undefined4 *)(param_1 + 0x41c),*(undefined8 *)(param_1 + 0x40));
  uVar24 = (ulong)uVar15;
  if (param_4 < uVar24 + 0x53) {
    FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                 "WPA: EAPOL frame too short to be a WPA EAPOL-Key (len %lu, expecting at least %lu)"
                 ,param_4);
    return 0;
  }
  uVar14 = (uint)(*(ushort *)(param_3 + 2) >> 8) | (*(ushort *)(param_3 + 2) & 0xff00ff) << 8;
  uVar22 = (ulong)uVar14;
  lVar1 = uVar22 + 4;
  FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
               "IEEE 802.1X RX: version=%d type=%d length=%lu",*param_3,param_3[1],uVar22);
  if (param_3[1] == '\x03') {
    FUN_004162a8(1,"WPA: RX EAPOL-Key",param_3,param_4);
    if ((uVar22 <= param_4 - 4) && (uVar24 + 0x4f <= uVar22)) {
      if (uVar22 + 4 < param_4) {
        FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                     "WPA: ignoring %lu bytes after the IEEE 802.1X data",param_4 - (uVar22 + 4));
      }
      lVar21 = FUN_0041b4cc(param_3,uVar22 + 4);
      if (lVar21 != 0) {
        uVar17 = *(undefined8 *)(*(long *)(param_1 + 0x370) + 8);
        if (*(char *)(lVar21 + 4) != -2 && *(char *)(lVar21 + 4) != '\x02') {
          uVar23 = 0;
          FUN_0041654c(uVar17,2,"WPA: EAPOL-Key type (%d) unknown, discarded");
          goto LAB_00421818;
        }
        pvVar2 = (void *)(lVar21 + 0x51);
        bVar10 = *(byte *)(lVar21 + 5);
        bVar11 = *(byte *)((long)pvVar2 + uVar24 + 1);
        uVar13 = (uint)CONCAT11(*(undefined1 *)((long)pvVar2 + uVar24),bVar11);
        __size = (ulong)uVar13;
        bVar12 = *(byte *)(lVar21 + 6);
        FUN_0041654c(uVar17,2,"  EAPOL-Key type=%d");
        pcVar20 = "2/2 Group";
        if ((bVar12 & 8) != 0) {
          pcVar20 = "2/4 Pairwise";
        }
        pcVar3 = "";
        if ((bVar12 & 0x40) != 0) {
          pcVar3 = " Install";
        }
        puVar4 = &DAT_005034e4;
        if ((bVar12 & 0x80) != 0) {
          puVar4 = &DAT_004cdfde;
        }
        pcVar5 = "";
        if ((bVar10 & 1) != 0) {
          pcVar5 = " MIC";
        }
        pcVar6 = "";
        if ((bVar10 & 2) != 0) {
          pcVar6 = " Secure";
        }
        pcVar7 = "";
        if ((bVar10 & 4) != 0) {
          pcVar7 = " Error";
        }
        pcVar8 = "";
        if ((bVar10 & 8) != 0) {
          pcVar8 = " Request";
        }
        pcVar9 = "";
        if ((bVar10 & 0x10) != 0) {
          pcVar9 = " Encr";
        }
        FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                     "  key_info 0x%x (ver=%d keyidx=%d rsvd=%d %s%s%s%s%s%s%s%s)",
                     CONCAT11(bVar10,bVar12),bVar12 & 7,(bVar12 & 0x30) >> 4,bVar10 >> 5,pcVar20 + 4
                     ,pcVar3,puVar4,pcVar5,pcVar6,pcVar7,pcVar8,pcVar9);
        FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                     "  key_length=%u key_data_length=%u",
                     CONCAT11(*(undefined1 *)(lVar21 + 7),*(undefined1 *)(lVar21 + 8)),__size);
        FUN_004162a8(2,"  replay_counter",(void *)(lVar21 + 9),8);
        FUN_004162a8(2,"  key_nonce",lVar21 + 0x11,0x20);
        FUN_004162a8(2,"  key_iv",lVar21 + 0x31,0x10);
        FUN_004162a8(2,"  key_rsc",lVar21 + 0x41,8);
        FUN_004162a8(2,"  key_id (reserved)",lVar21 + 0x49,8);
        FUN_004162a8(2,"  key_mic",pvVar2,uVar24);
        if (uVar22 - (uVar24 + 0x4f) < __size) {
          FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),3,
                       "WPA: Invalid EAPOL-Key frame - key_data overflow (%u > %u)",__size,
                       (uVar14 - 0x4f) - uVar15);
          goto LAB_00421ae4;
        }
        FUN_0045a330(*(undefined8 *)(param_1 + 800),0);
        bVar10 = *(byte *)(lVar21 + 5);
        bVar12 = *(byte *)(lVar21 + 6);
        uVar15 = CONCAT11(bVar10,bVar12) & 7;
        if (((uVar15 - 1 & 0xffff) < 3) ||
           (iVar16 = FUN_00424ef0(*(undefined4 *)(param_1 + 0x41c)), iVar16 != 0)) {
          iVar16 = FUN_00424ef0(*(undefined4 *)(param_1 + 0x41c));
          if ((iVar16 != 0) && ((bVar12 & 7) != 0)) {
            pcVar20 = "RSN: Unsupported EAPOL-Key descriptor version %d (expected AKM defined = 0)";
            lVar18 = *(long *)(param_1 + 0x370);
            goto LAB_00421b34;
          }
          if ((*(uint *)(param_1 + 0x41c) & 0x1300860) != 0) {
            if ((uVar15 == 3) || (iVar16 = FUN_00424ef0(), iVar16 != 0)) goto LAB_00421c08;
            lVar18 = *(long *)(param_1 + 0x370);
            pcVar20 = "FT: AP did not use AES-128-CMAC";
            goto LAB_00421b98;
          }
          if (((*(int *)(param_1 + 0x414) == 0x10) && (iVar16 = FUN_00424ef0(), iVar16 == 0)) &&
             (uVar15 != 2)) {
            FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),3,
                         "WPA: CCMP is used, but EAPOL-Key descriptor version (%d) is not 2",uVar15)
            ;
            if ((*(int *)(param_1 + 0x418) == 0x10) || ((bVar12 & 8) != 0)) {
              if (uVar15 != 3) goto LAB_00421ae4;
              pcVar20 = 
              "WPA: Interoperability workaround: allow incorrect (should have been HMAC-SHA1), but stronger (is AES-128-CMAC), descriptor version to be used"
              ;
              lVar18 = *(long *)(param_1 + 0x370);
            }
            else {
              lVar18 = *(long *)(param_1 + 0x370);
              pcVar20 = 
              "WPA: Backwards compatibility: allow invalid version for non-CCMP group keys";
            }
            FUN_0041654c(*(undefined8 *)(lVar18 + 8),3,pcVar20);
          }
          else if (((*(int *)(param_1 + 0x414) == 0x40) &&
                   (iVar16 = FUN_00424ef0(*(undefined4 *)(param_1 + 0x41c)), iVar16 == 0)) &&
                  (uVar15 != 2)) {
            pcVar20 = "WPA: GCMP is used, but EAPOL-Key descriptor version (%d) is not 2";
            lVar18 = *(long *)(param_1 + 0x370);
            goto LAB_00421b34;
          }
LAB_00421c08:
          if ((*(int *)(param_1 + 0x2c0) != 0) &&
             (iVar16 = memcmp((void *)(lVar21 + 9),(void *)(param_1 + 0x2b8),8), iVar16 < 1)) {
            lVar18 = *(long *)(param_1 + 0x370);
            pcVar20 = "WPA: EAPOL-Key Replay Counter did not increase - dropping packet";
            goto LAB_00421c34;
          }
          if ((bVar10 >> 5 & 1) != 0) {
            pcVar20 = "WPA: Unsupported SMK bit in key_info";
            lVar18 = *(long *)(param_1 + 0x370);
LAB_00421b98:
            uVar17 = 3;
LAB_00421b9c:
            FUN_0041654c(*(undefined8 *)(lVar18 + 8),uVar17,pcVar20);
            goto LAB_00421ae4;
          }
          if ((bVar12 & 0x80) == 0) {
            pcVar20 = "WPA: No Ack bit in key_info";
            lVar18 = *(long *)(param_1 + 0x370);
            goto LAB_00421b98;
          }
          if ((bVar10 >> 3 & 1) != 0) {
            pcVar20 = "WPA: EAPOL-Key with Request bit - dropped";
            lVar18 = *(long *)(param_1 + 0x370);
            goto LAB_00421b98;
          }
          if ((bVar10 & 1) != 0) {
            uVar22 = FUN_00424e84(*(undefined4 *)(param_1 + 0x41c),*(undefined8 *)(param_1 + 0x40));
            uVar22 = uVar22 & 0xffffffff;
            memcpy(&local_20,pvVar2,uVar22);
            if (*(int *)(param_1 + 0x26c) != 0) {
              memset(pvVar2,0,uVar22);
              pvVar19 = (void *)(param_1 + 0x158);
              iVar16 = FUN_00424f64(pvVar19,*(undefined8 *)(param_1 + 0x238),
                                    *(undefined4 *)(param_1 + 0x41c),uVar15,lVar21,lVar1,pvVar2);
              if ((iVar16 < 0) || (iVar16 = FUN_0041b498(&local_20,pvVar2,uVar22), iVar16 != 0)) {
                FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),4,
                             "WPA: Invalid EAPOL-Key MIC when using TPTK - ignoring TPTK");
                goto LAB_00421d48;
              }
              *(undefined8 *)(param_1 + 0x268) = 1;
              memcpy((void *)(param_1 + 0x48),pvVar19,0x110);
              memset(pvVar19,0,0x110);
              *(undefined4 *)(param_1 + 0x2b4) = 1;
LAB_00421dd4:
              *(undefined8 *)(param_1 + 0x2b8) = *(undefined8 *)(lVar21 + 9);
              *(undefined4 *)(param_1 + 0x2c0) = 1;
              goto LAB_00421de4;
            }
LAB_00421d48:
            if (*(int *)(param_1 + 0x268) == 0) {
              pcVar20 = "WPA: Could not verify EAPOL-Key MIC - dropping packet";
              lVar18 = *(long *)(param_1 + 0x370);
            }
            else {
              memset(pvVar2,0,uVar22);
              iVar16 = FUN_00424f64(param_1 + 0x48,*(undefined8 *)(param_1 + 0x128),
                                    *(undefined4 *)(param_1 + 0x41c),uVar15,lVar21,lVar1,pvVar2);
              if ((-1 < iVar16) && (iVar16 = FUN_0041b498(&local_20,pvVar2,uVar22), iVar16 == 0))
              goto LAB_00421dd4;
              pcVar20 = "WPA: Invalid EAPOL-Key MIC - dropping packet";
              lVar18 = *(long *)(param_1 + 0x370);
            }
            goto LAB_00421c34;
          }
LAB_00421de4:
          lVar18 = lVar21 + 4;
          pvVar2 = (void *)((long)pvVar2 + uVar24 + 2);
          if (((*(int *)(param_1 + 0x410) != 2 && *(int *)(param_1 + 0x410) != 8) ||
              ((bVar10 >> 4 & 1) == 0)) || (uVar24 == 0)) {
LAB_00422008:
            if ((bVar12 & 8) == 0) {
              if (uVar24 == 0) {
                bVar10 = bVar10 >> 4;
              }
              if ((bVar10 & 1) == 0) {
                FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),4,
                             "WPA: EAPOL-Key (Group) without Mic/Encr bit - dropped");
              }
              else {
                FUN_00405a48(param_1,param_2,lVar18,pvVar2,__size,uVar15);
              }
            }
            else {
              if ((bVar12 & 0x30) != 0) {
                pcVar20 = "WPA: Ignored EAPOL-Key (Pairwise) with non-zero key index";
                lVar18 = *(long *)(param_1 + 0x370);
                goto LAB_00421c34;
              }
              if ((bVar10 & 0x11) == 0) {
                FUN_004069c4(param_1,param_2,lVar18,uVar15,pvVar2,__size);
              }
              else {
                FUN_00406024(param_1,lVar18,uVar15,pvVar2,__size);
              }
            }
            uVar23 = 1;
            goto LAB_00421818;
          }
          if ((bVar10 & 1) == 0) {
            pcVar20 = "WPA: Ignore EAPOL-Key with encrypted but unauthenticated data";
            lVar18 = *(long *)(param_1 + 0x370);
LAB_00421c34:
            uVar17 = 4;
            goto LAB_00421b9c;
          }
          FUN_004162a8(2,"RSN: encrypted key data",pvVar2,__size);
          if (*(int *)(param_1 + 0x268) == 0) {
            pcVar20 = "WPA: PTK not available, cannot decrypt EAPOL-Key Key Data";
            lVar18 = *(long *)(param_1 + 0x370);
            goto LAB_00421c34;
          }
          if ((uVar15 == 1) && (*(long *)(param_1 + 0x130) == 0x10)) {
            FUN_004161dc(2,"WPA: Decrypt Key Data using RC4");
            local_20 = *(undefined8 *)(lVar21 + 0x31);
            uStack_18 = *(undefined8 *)(lVar21 + 0x39);
            memcpy(&local_10,(void *)(param_1 + 0x68),*(size_t *)(param_1 + 0x130));
            iVar16 = FUN_00485f18(&local_20,0x20,0x100,pvVar2,__size);
            if (iVar16 == 0) {
LAB_00421ff0:
              FUN_004162d4(2,"WPA: decrypted EAPOL-Key key data",pvVar2,__size);
              goto LAB_00422008;
            }
            pcVar20 = "WPA: RC4 failed";
            local_20 = 0;
            uStack_18 = 0;
            uVar17 = 5;
            local_10 = 0;
            uStack_8 = 0;
            lVar18 = *(long *)(param_1 + 0x370);
            goto LAB_00421b9c;
          }
          if (((uVar15 - 2 & 0xffff) < 2) ||
             (iVar16 = thunk_FUN_00424f2c(*(undefined4 *)(param_1 + 0x41c)), iVar16 != 0)) {
            FUN_004161dc(2,"WPA: Decrypt Key Data using AES-UNWRAP (KEK length %u)",
                         *(undefined4 *)(param_1 + 0x130));
            if ((7 < __size) && ((bVar11 & 7) == 0)) {
              __size = __size - 8;
              pvVar19 = malloc(__size);
              if (pvVar19 == (void *)0x0) {
                pcVar20 = "WPA: No memory for AES-UNWRAP buffer";
                lVar18 = *(long *)(param_1 + 0x370);
              }
              else {
                iVar16 = FUN_004864e4(param_1 + 0x68,*(undefined8 *)(param_1 + 0x130),
                                      __size >> 3 & 0xffffffff,pvVar2,pvVar19);
                if (iVar16 == 0) {
                  memcpy(pvVar2,pvVar19,__size);
                  FUN_00415934(pvVar19,__size);
                  *(char *)(lVar18 + uVar24 + 0x4d) = (char)(uVar13 - 8 >> 8);
                  *(char *)(lVar18 + uVar24 + 0x4d + 1) = (char)__size;
                  goto LAB_00421ff0;
                }
                FUN_00415934(pvVar19,__size);
                pcVar20 = "WPA: AES unwrap failed - could not decrypt EAPOL-Key key data";
                lVar18 = *(long *)(param_1 + 0x370);
              }
              goto LAB_00421c34;
            }
            lVar18 = *(long *)(param_1 + 0x370);
            pcVar20 = "WPA: Unsupported AES-WRAP len %u";
          }
          else {
            pcVar20 = "WPA: Unsupported key_info type %d";
            __size = (ulong)uVar15;
            lVar18 = *(long *)(param_1 + 0x370);
          }
          uVar17 = 4;
        }
        else {
          lVar18 = *(long *)(param_1 + 0x370);
          pcVar20 = "WPA: Unsupported EAPOL-Key descriptor version %d";
LAB_00421b34:
          __size = (ulong)uVar15;
          uVar17 = 3;
        }
        FUN_0041654c(*(undefined8 *)(lVar18 + 8),uVar17,pcVar20,__size);
      }
LAB_00421ae4:
      uVar23 = 0xffffffff;
      goto LAB_00421818;
    }
    FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                 "WPA: EAPOL frame payload size %lu invalid (frame size %lu)",uVar22,param_4);
  }
  else {
    FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                 "WPA: EAPOL frame (type %u) discarded, not a Key frame");
  }
  uVar23 = 0;
  lVar21 = 0;
LAB_00421818:
  FUN_00415934(lVar21,lVar1);
  return uVar23;
}

