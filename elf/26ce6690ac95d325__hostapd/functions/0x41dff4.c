// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041dff4
// address: 0x41dff4
// body: available
// range: 0x41dff4-0x41e9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041dff4(long param_1,undefined8 *param_2,long param_3,ulong param_4)

{
  undefined8 *__s2;
  void *__s1;
  long lVar1;
  undefined8 *puVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  size_t sVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  long lVar12;
  char *pcVar13;
  undefined8 uVar14;
  code *pcVar15;
  char *pcVar16;
  undefined8 *__s2_00;
  ulong uVar17;
  void *__src;
  size_t local_118;
  undefined1 auStack_110 [56];
  long local_d8;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x40) == 0)) || (param_2 == (undefined8 *)0x0)) {
    return;
  }
  FUN_00428090(1,"WPA: RX EAPOL data");
  uVar8 = FUN_0042ba48(*(undefined4 *)(param_2 + 0x5d),*(undefined4 *)((long)param_2 + 0x104));
  uVar17 = (ulong)uVar8;
  if (param_4 < uVar17 + 0x53) {
    pcVar13 = "WPA: Ignore too short EAPOL-Key frame";
LAB_0041e06c:
    FUN_00427ff0(2,pcVar13);
    return;
  }
  bVar3 = *(byte *)(param_3 + 5);
  bVar4 = *(byte *)(param_3 + 6);
  uVar6 = CONCAT11(*(undefined1 *)(param_3 + 0x51 + uVar17),*(undefined1 *)(param_3 + uVar17 + 0x52)
                  );
  FUN_00427ff0(2,
               "WPA: Received EAPOL-Key from %02x:%02x:%02x:%02x:%02x:%02x key_info=0x%x type=%u mic_len=%u key_data_length=%u"
               ,*(undefined1 *)(param_2 + 2),*(undefined1 *)((long)param_2 + 0x11),
               *(undefined1 *)((long)param_2 + 0x12),*(undefined1 *)((long)param_2 + 0x13),
               *(undefined1 *)((long)param_2 + 0x14),*(undefined1 *)((long)param_2 + 0x15),
               CONCAT11(bVar3,bVar4),*(undefined1 *)(param_3 + 4),uVar8,uVar6);
  FUN_00428090(1,"WPA: EAPOL-Key header (ending before Key MIC)",param_3 + 4,0x4d);
  FUN_00428090(1,"WPA: EAPOL-Key Key MIC",param_3 + 0x51,uVar17);
  if ((param_4 - 0x53) - uVar17 < (ulong)uVar6) {
    FUN_00427ff0(3,"WPA: Invalid EAPOL-Key frame - key_data overflow (%d > %lu)",uVar6);
    return;
  }
  cVar5 = *(char *)(param_3 + 4);
  if (*(int *)(param_2 + 0x5c) == 2) {
    if (cVar5 == -2) {
      FUN_00427ff0(2,"Workaround: Allow EAPOL-Key with unexpected WPA type in RSN mode");
    }
    else if (cVar5 != '\x02') {
      pcVar13 = "Ignore EAPOL-Key with unexpected type %d in RSN mode";
      goto LAB_0041e1ec;
    }
  }
  else if (cVar5 != -2) {
    pcVar13 = "Ignore EAPOL-Key with unexpected type %d in WPA mode";
LAB_0041e1ec:
    FUN_00427ff0(2,pcVar13);
    return;
  }
  __s2 = (undefined8 *)(param_3 + 0x11);
  FUN_00428090(2,"WPA: Received Key Nonce",__s2,0x20);
  __s1 = (void *)(param_3 + 9);
  FUN_00428090(2,"WPA: Received Replay Counter",__s1,8);
  if ((bVar3 >> 5 & 1) != 0) {
    pcVar13 = "WPA: Ignore SMK message";
    goto LAB_0041e06c;
  }
  if ((bVar3 >> 3 & 1) == 0) {
    if ((bVar4 & 8) == 0) {
      pcVar13 = "2/2 Group";
      iVar10 = 2;
    }
    else if ((uVar6 == 0) || (((uVar17 == 0 && ((bVar3 >> 4 & 1) != 0)) && (uVar6 == 0x10)))) {
      pcVar13 = "4/4 Pairwise";
      iVar10 = 1;
    }
    else {
      pcVar13 = "2/4 Pairwise";
      iVar10 = 0;
    }
  }
  else {
    pcVar13 = "Request";
    iVar10 = 3;
  }
  puVar2 = param_2 + 2;
  if (*(int *)((long)param_2 + 0x2e4) == 0x40 || *(int *)((long)param_2 + 0x2e4) == 0x10) {
    iVar9 = FUN_0042baf0(*(undefined4 *)(param_2 + 0x5d));
    if (((iVar9 == 0) || (iVar9 = FUN_0042bab4(*(undefined4 *)(param_2 + 0x5d)), iVar9 != 0)) ||
       ((bVar4 & 7) == 3)) {
      iVar9 = FUN_0042baf0(*(undefined4 *)(param_2 + 0x5d));
      if (((iVar9 != 0) || (iVar9 = FUN_0042bab4(*(undefined4 *)(param_2 + 0x5d)), iVar9 != 0)) ||
         ((bVar4 & 7) == 2)) goto LAB_0041e2f0;
      pcVar13 = "did not use HMAC-SHA1-AES with CCMP/GCMP";
    }
    else {
      pcVar13 = "advertised support for AES-128-CMAC, but did not use it";
    }
  }
  else {
LAB_0041e2f0:
    iVar9 = FUN_0042bab4(*(undefined4 *)(param_2 + 0x5d));
    if ((iVar9 == 0) || ((bVar4 & 7) == 0)) {
      if ((bVar3 & 8) == 0) {
        iVar9 = FUN_0041adb8((long)param_2 + 0x23c,param_3 + 9);
        if (iVar9 != 0) goto LAB_0041e504;
        if (iVar10 != 0) {
          if ((((iVar10 != 1) || (-1 < *(char *)(param_2 + 0x58))) ||
              (*(int *)((long)param_2 + 0x1c) != 10)) ||
             (iVar9 = memcmp(__s1,(void *)((long)param_2 + 0xbc),8), iVar9 != 0)) {
LAB_0041e4d0:
            pcVar16 = "received EAPOL-Key %s with unexpected replay counter";
LAB_0041e48c:
            FUN_0041ba4c(param_1,puVar2,0,pcVar16,pcVar13);
            lVar12 = (long)param_2 + 0x23c;
            do {
              if (*(int *)(lVar12 + 8) == 0) break;
              lVar1 = lVar12 + 0xc;
              FUN_00428090(2,"pending replay counter",lVar12,8);
              lVar12 = lVar1;
            } while (lVar1 != (long)param_2 + 0x26c);
            FUN_00428090(2,"received replay counter",__s1,8);
            return;
          }
          FUN_0041ba4c(param_1,puVar2,0,
                       "Try to process received EAPOL-Key 4/4 based on old Replay Counter and SNonce from an earlier EAPOL-Key 1/4"
                      );
          goto LAB_0041e460;
        }
        iVar9 = FUN_0041adb8((long)param_2 + 0x26c,param_3 + 9);
        if ((iVar9 == 0) || (*(int *)((long)param_2 + 0x1c) != 10)) goto LAB_0041e4d0;
        iVar9 = memcmp((undefined8 *)((long)param_2 + 0x7c),__s2,0x20);
        if (iVar9 == 0) {
          pcVar16 = "ignore retransmitted EAPOL-Key %s - SNonce did not change";
          goto LAB_0041e48c;
        }
        FUN_0041ba4c(param_1,puVar2,0,
                     "Process SNonce update from STA based on retransmitted EAPOL-Key 1/4");
        *(byte *)(param_2 + 0x58) = *(byte *)(param_2 + 0x58) | 0x40;
        *(undefined8 *)((long)param_2 + 0x9c) = *(undefined8 *)((long)param_2 + 0x7c);
        *(undefined8 *)((long)param_2 + 0xa4) = *(undefined8 *)((long)param_2 + 0x84);
        *(undefined8 *)((long)param_2 + 0xac) = *(undefined8 *)((long)param_2 + 0x8c);
        *(undefined8 *)((long)param_2 + 0xb4) = *(undefined8 *)((long)param_2 + 0x94);
        *(byte *)(param_2 + 0x58) = *(byte *)(param_2 + 0x58) | 0x80;
        *(undefined8 *)((long)param_2 + 0xbc) = *(undefined8 *)((long)param_2 + 0x23c);
LAB_0041e3dc:
        if ((1 < *(int *)((long)param_2 + 0x1c) - 7U) &&
           (((*(byte *)(param_2 + 0x58) >> 6 & 1) == 0 || (*(int *)((long)param_2 + 0x1c) != 10))))
        {
          pcVar13 = "received EAPOL-Key msg 2/4 in invalid state (%d) - dropped";
          goto LAB_0041e404;
        }
        FUN_0045c7d4(__s2,0x20);
        if (*(int *)(param_2[1] + 0xd4) != 0) {
          FUN_00427ff0(2,
                       "WPA: Reject 4-way handshake to collect more entropy for random number generation"
                      );
          FUN_0045cd9c();
          FUN_0041ae7c(param_1,puVar2,2);
          return;
        }
      }
      else {
        if ((*(int *)((long)param_2 + 0x2cc) != 0) &&
           (iVar9 = memcmp(__s1,(void *)((long)param_2 + 0x2c2),8), iVar9 < 1)) {
          pcVar13 = "received EAPOL-Key request with replayed counter";
          goto LAB_0041e290;
        }
LAB_0041e504:
        if (iVar10 == 1) {
LAB_0041e460:
          if ((*(int *)((long)param_2 + 0x1c) != 10) || (*(int *)(param_2 + 0x45) == 0)) {
            pcVar13 = "received EAPOL-Key msg 4/4 in invalid state (%d) - dropped";
LAB_0041e404:
            FUN_0041ba4c(param_1,puVar2,1,pcVar13);
            return;
          }
        }
        else {
          if (iVar10 == 0) goto LAB_0041e3dc;
          if ((iVar10 == 2) && ((*(int *)(param_2 + 4) != 1 || (*(int *)(param_2 + 0x45) == 0)))) {
            pcVar13 = "received EAPOL-Key msg 2/2 in invalid state (%d) - dropped";
            goto LAB_0041e404;
          }
        }
      }
      FUN_0041ba4c(param_1,puVar2,0,"received EAPOL-Key frame (%s)",pcVar13);
      if ((char)bVar4 < '\0') {
        pcVar13 = "received invalid EAPOL-Key: Key Ack set";
      }
      else if (((*(uint *)(param_2 + 0x5d) & 0x3c0000) == 0) && ((bVar3 & 1) == 0)) {
        pcVar13 = "received invalid EAPOL-Key: Key MIC not set";
      }
      else {
        *(undefined4 *)((long)param_2 + 0x54) = 0;
        if ((*(int *)(param_2 + 0x45) != 0) && ((*(byte *)(param_2 + 0x58) >> 6 & 1) == 0)) {
          if (uVar17 != 0) {
            iVar9 = FUN_0041acd8(*(uint *)(param_2 + 0x5d),*(undefined4 *)((long)param_2 + 0x104),
                                 param_2 + 0x23,param_3,param_4);
            if (iVar9 != 0) {
              if ((iVar10 == 1) && (*(char *)(param_2 + 0x58) < '\0')) {
                memset(auStack_110,0,0x110);
                __src = (void *)0x0;
                do {
                  if (((*(uint *)(param_2 + 0x5d) & 0xd42) == 0) ||
                     ((*(uint *)(param_2 + 0x5d) & 0xc00) != 0)) {
                    local_118 = (size_t)*(uint *)((long)param_2 + 0x104);
                    __src = (void *)((long)param_2 + 0xc4);
                  }
                  else {
                    __src = (void *)FUN_0041a7f8(*param_2,puVar2,(long)param_2 + 0x16,__src,
                                                 &local_118);
                    sVar7 = local_118;
                    if (__src == (void *)0x0) goto LAB_0041e6e4;
                    if ((*(uint *)(param_2 + 0x5d) >> 6 & 1) != 0) {
                      memcpy(param_2 + 0x60,__src,local_118);
                      param_2[0x68] = sVar7;
                    }
                  }
                  iVar9 = FUN_0041ac5c(param_2,(undefined8 *)((long)param_2 + 0x9c),__src,
                                       local_118 & 0xffffffff,auStack_110);
                  if (iVar9 < 0) goto LAB_0041e6e4;
                  iVar9 = FUN_0041acd8(*(undefined4 *)(param_2 + 0x5d),local_118,auStack_110,param_3
                                       ,param_4);
                  if (iVar9 == 0) {
                    FUN_00427ff0(2,"WPA: Earlier SNonce resulted in matching MIC");
                    *(byte *)(param_2 + 0x58) = *(byte *)(param_2 + 0x58) & 0x7f;
                    *(undefined8 *)((long)param_2 + 0x7c) = *(undefined8 *)((long)param_2 + 0x9c);
                    *(undefined8 *)((long)param_2 + 0x84) = *(undefined8 *)((long)param_2 + 0xa4);
                    *(undefined8 *)((long)param_2 + 0x8c) = *(undefined8 *)((long)param_2 + 0xac);
                    *(undefined8 *)((long)param_2 + 0x94) = *(undefined8 *)((long)param_2 + 0xb4);
                    memcpy(param_2 + 0x23,auStack_110,0x110);
                    *(undefined4 *)(param_2 + 0x45) = 1;
                    goto LAB_0041e8c8;
                  }
                  if (((*(uint *)(param_2 + 0x5d) & 0xd42) == 0) ||
                     ((*(uint *)(param_2 + 0x5d) & 0xc00) != 0)) goto LAB_0041e6e4;
                } while( true );
              }
              goto LAB_0041e6f4;
            }
          }
LAB_0041e8c8:
          *(undefined4 *)((long)param_2 + 0x54) = 1;
          FUN_00426024(FUN_0041de94,param_1,param_2);
          *(undefined4 *)((long)param_2 + 0x3dc) = 0;
          if ((bVar3 & 8) == 0) goto LAB_0041e7f8;
          if (*(int *)((long)param_2 + 0x54) == 0) goto LAB_0041e9e0;
          *(undefined4 *)((long)param_2 + 0x2cc) = 1;
          *(undefined8 *)((long)param_2 + 0x2c2) = *(undefined8 *)(param_3 + 9);
          if ((bVar3 >> 2 & 1) == 0) {
            if ((bVar4 & 8) == 0) {
              if (((uVar6 == 0) ||
                  (iVar10 = FUN_00420a58(param_3 + uVar17 + 0x53,(ulong)uVar6,auStack_110),
                  iVar10 != 0)) || (local_d8 == 0)) {
                FUN_0041b8d8(param_1,puVar2,1,"received EAPOL-Key Request for GTK rekeying");
                FUN_00426024(FUN_0041b8f0,param_1,0);
                FUN_0041b8f0(param_1,0);
              }
              goto LAB_0041e964;
            }
            FUN_0041b8d8(param_1,puVar2,1,"received EAPOL-Key Request for new 4-Way Handshake");
            *(undefined4 *)(param_2 + 0x54) = 1;
          }
          else {
            FUN_0041ba4c(param_1,puVar2,1,
                         "received EAPOL-Key Error Request (STA detected Michael MIC failure (group=%d))"
                         ,(bVar4 & 8) == 0);
            if ((bVar4 & 8) == 0) {
              if (*(int *)(param_1 + 0x4c) == 8) goto LAB_0041e728;
              pcVar13 = "ignore Michael MIC failure report since group cipher is not TKIP";
LAB_0041e948:
              FUN_0041b8d8(param_1,puVar2,1,pcVar13);
            }
            else {
              if (*(int *)((long)param_2 + 0x2e4) != 8) {
                pcVar13 = "ignore Michael MIC failure report since pairwise cipher is not TKIP";
                goto LAB_0041e948;
              }
LAB_0041e728:
              pcVar15 = *(code **)(*(long *)(param_1 + 0x150) + 0x10);
              if ((pcVar15 != (code *)0x0) &&
                 (iVar10 = (*pcVar15)(*(undefined8 *)(param_1 + 0x158),puVar2), 0 < iVar10)) {
                return;
              }
              *(int *)((long)param_2 + 0x2fc) = *(int *)((long)param_2 + 0x2fc) + 1;
              *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
            }
            *(undefined4 *)(param_2 + 0x54) = 1;
          }
          *(undefined4 *)(param_2 + 0x45) = 0;
LAB_0041e964:
          free((void *)param_2[0x56]);
          lVar12 = FUN_00429804(param_3,param_4);
          param_2[0x56] = lVar12;
          if (lVar12 == 0) {
            return;
          }
          param_2[0x57] = param_4;
          *(uint *)((long)param_2 + 0x4c) = (ushort)(CONCAT11(bVar3,bVar4) >> 3) & 1;
          *(byte *)(param_2 + 0x58) =
               *(byte *)(param_2 + 0x58) & 0xc0 |
               *(byte *)(param_2 + 0x58) & 0x1f | (bVar3 >> 1 & 1) << 5;
          *(undefined4 *)(param_2 + 9) = 1;
          *(uint *)(param_2 + 10) = (uint)((bVar3 & 8) != 0);
          uVar14 = *(undefined8 *)(param_3 + 0x19);
          *(undefined8 *)((long)param_2 + 0x7c) = *__s2;
          *(undefined8 *)((long)param_2 + 0x84) = uVar14;
          uVar14 = *(undefined8 *)(param_3 + 0x29);
          *(undefined8 *)((long)param_2 + 0x8c) = *(undefined8 *)(param_3 + 0x21);
          *(undefined8 *)((long)param_2 + 0x94) = uVar14;
          FUN_0041d50c(param_2);
          return;
        }
        if ((bVar3 & 8) == 0) {
LAB_0041e7f8:
          puVar2 = (undefined8 *)((long)param_2 + 0x26c);
          __s2_00 = (undefined8 *)((long)param_2 + 0x23c);
          do {
            if ((*(int *)(__s2_00 + 1) != 0) && (iVar9 = memcmp(__s1,__s2_00,8), iVar9 == 0)) {
              *(undefined4 *)(__s2_00 + 1) = 0;
            }
            __s2_00 = (undefined8 *)((long)__s2_00 + 0xc);
          } while (puVar2 != __s2_00);
          if (iVar10 == 0) {
            *puVar2 = *(undefined8 *)((long)param_2 + 0x23c);
            *(undefined8 *)((long)param_2 + 0x274) = *(undefined8 *)((long)param_2 + 0x244);
            *(undefined8 *)((long)param_2 + 0x27c) = *(undefined8 *)((long)param_2 + 0x24c);
            *(undefined8 *)((long)param_2 + 0x284) = *(undefined8 *)((long)param_2 + 0x254);
            *(undefined8 *)((long)param_2 + 0x28c) = *(undefined8 *)((long)param_2 + 0x25c);
            *(undefined8 *)((long)param_2 + 0x294) = *(undefined8 *)((long)param_2 + 0x264);
          }
          else {
            *puVar2 = 0;
            *(undefined8 *)((long)param_2 + 0x274) = 0;
            *(undefined8 *)((long)param_2 + 0x27c) = 0;
            *(undefined8 *)((long)param_2 + 0x284) = 0;
            *(undefined8 *)((long)param_2 + 0x28c) = 0;
            *(undefined8 *)((long)param_2 + 0x294) = 0;
          }
          piVar11 = (int *)((long)param_2 + 0x244);
          do {
            if (*piVar11 != 0) {
              *piVar11 = 0;
            }
            piVar11 = piVar11 + 3;
          } while ((int *)((long)param_2 + 0x274) != piVar11);
          goto LAB_0041e964;
        }
LAB_0041e9e0:
        pcVar13 = "received EAPOL-Key request with invalid MIC";
      }
LAB_0041e540:
      uVar14 = 1;
      goto LAB_0041e294;
    }
    pcVar13 = "did not use EAPOL-Key descriptor version 0 as required for AKM-defined cases";
  }
LAB_0041e290:
  uVar14 = 2;
LAB_0041e294:
  FUN_0041b8d8(param_1,puVar2,uVar14,pcVar13);
  return;
LAB_0041e6e4:
  FUN_00427ff0(2,"WPA: Earlier SNonce did not result in matching MIC");
LAB_0041e6f4:
  pcVar13 = "received EAPOL-Key with invalid MIC";
  goto LAB_0041e540;
}

