// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00482d2c
// address: 0x482d2c
// body: available
// range: 0x482d2c-0x483723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00482d2c(long param_1,long *param_2,long param_3,ulong param_4)

{
  undefined8 *__s2;
  void *__s1;
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  char *pcVar12;
  undefined8 uVar13;
  code *pcVar14;
  char *pcVar15;
  undefined8 *__s2_00;
  ulong uVar16;
  long lVar17;
  ulong local_118;
  undefined1 auStack_110 [56];
  long local_d8;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x3c) == 0)) || (param_2 == (long *)0x0)) {
    return;
  }
  FUN_004162a8(1,"WPA: RX EAPOL data");
  uVar8 = FUN_00424e84((int)param_2[0x5d],*(undefined4 *)((long)param_2 + 0x104));
  uVar16 = (ulong)uVar8;
  if (param_4 < uVar16 + 0x53) {
    pcVar12 = "WPA: Ignore too short EAPOL-Key frame";
LAB_00482da4:
    FUN_004161dc(2,pcVar12);
    return;
  }
  bVar4 = *(byte *)(param_3 + 5);
  bVar5 = *(byte *)(param_3 + 6);
  uVar7 = CONCAT11(*(undefined1 *)(param_3 + 0x51 + uVar16),*(undefined1 *)(param_3 + uVar16 + 0x52)
                  );
  FUN_004161dc(2,
               "WPA: Received EAPOL-Key from %02x:%02x:%02x:%02x:%02x:%02x key_info=0x%x type=%u mic_len=%u key_data_length=%u"
               ,(char)param_2[2],*(undefined1 *)((long)param_2 + 0x11),
               *(undefined1 *)((long)param_2 + 0x12),*(undefined1 *)((long)param_2 + 0x13),
               *(undefined1 *)((long)param_2 + 0x14),*(undefined1 *)((long)param_2 + 0x15),
               CONCAT11(bVar4,bVar5),*(undefined1 *)(param_3 + 4),uVar8,uVar7);
  FUN_004162a8(1,"WPA: EAPOL-Key header (ending before Key MIC)",param_3 + 4,0x4d);
  FUN_004162a8(1,"WPA: EAPOL-Key Key MIC",param_3 + 0x51,uVar16);
  if ((param_4 - 0x53) - uVar16 < (ulong)uVar7) {
    FUN_004161dc(3,"WPA: Invalid EAPOL-Key frame - key_data overflow (%d > %lu)",uVar7);
    return;
  }
  cVar6 = *(char *)(param_3 + 4);
  if ((int)param_2[0x5c] == 2) {
    if (cVar6 == -2) {
      FUN_004161dc(2,"Workaround: Allow EAPOL-Key with unexpected WPA type in RSN mode");
    }
    else if (cVar6 != '\x02') {
      pcVar12 = "Ignore EAPOL-Key with unexpected type %d in RSN mode";
      goto LAB_00482f24;
    }
  }
  else if (cVar6 != -2) {
    pcVar12 = "Ignore EAPOL-Key with unexpected type %d in WPA mode";
LAB_00482f24:
    FUN_004161dc(2,pcVar12);
    return;
  }
  __s2 = (undefined8 *)(param_3 + 0x11);
  FUN_004162a8(2,"WPA: Received Key Nonce",__s2,0x20);
  __s1 = (void *)(param_3 + 9);
  FUN_004162a8(2,"WPA: Received Replay Counter",__s1,8);
  if ((bVar4 >> 5 & 1) != 0) {
    pcVar12 = "WPA: Ignore SMK message";
    goto LAB_00482da4;
  }
  if ((bVar4 >> 3 & 1) == 0) {
    if ((bVar5 & 8) == 0) {
      pcVar12 = "2/2 Group";
      iVar10 = 2;
    }
    else if ((uVar7 == 0) || (((uVar16 == 0 && ((bVar4 >> 4 & 1) != 0)) && (uVar7 == 0x10)))) {
      pcVar12 = "4/4 Pairwise";
      iVar10 = 1;
    }
    else {
      pcVar12 = "2/4 Pairwise";
      iVar10 = 0;
    }
  }
  else {
    pcVar12 = "Request";
    iVar10 = 3;
  }
  plVar1 = param_2 + 2;
  if (*(int *)((long)param_2 + 0x2e4) == 0x40 || *(int *)((long)param_2 + 0x2e4) == 0x10) {
    iVar9 = FUN_00424f2c((int)param_2[0x5d]);
    if (((iVar9 == 0) || (iVar9 = FUN_00424ef0((int)param_2[0x5d]), iVar9 != 0)) ||
       ((bVar5 & 7) == 3)) {
      iVar9 = FUN_00424f2c((int)param_2[0x5d]);
      if (((iVar9 != 0) || (iVar9 = FUN_00424ef0((int)param_2[0x5d]), iVar9 != 0)) ||
         ((bVar5 & 7) == 2)) goto LAB_00483028;
      pcVar12 = "did not use HMAC-SHA1-AES with CCMP/GCMP";
    }
    else {
      pcVar12 = "advertised support for AES-128-CMAC, but did not use it";
    }
  }
  else {
LAB_00483028:
    iVar9 = FUN_00424ef0((int)param_2[0x5d]);
    if ((iVar9 == 0) || ((bVar5 & 7) == 0)) {
      if ((bVar4 & 8) == 0) {
        iVar9 = FUN_0047fc94((long)param_2 + 0x23c,param_3 + 9);
        if (iVar9 != 0) goto LAB_0048323c;
        if (iVar10 != 0) {
          if ((((iVar10 != 1) || (-1 < (char)param_2[0x58])) ||
              (*(int *)((long)param_2 + 0x1c) != 10)) ||
             (iVar9 = memcmp(__s1,(void *)((long)param_2 + 0xbc),8), iVar9 != 0)) {
LAB_00483208:
            pcVar15 = "received EAPOL-Key %s with unexpected replay counter";
LAB_004831c4:
            FUN_004809f4(param_1,plVar1,0,pcVar15,pcVar12);
            lVar17 = (long)param_2 + 0x23c;
            do {
              if (*(int *)(lVar17 + 8) == 0) break;
              lVar2 = lVar17 + 0xc;
              FUN_004162a8(2,"pending replay counter",lVar17,8);
              lVar17 = lVar2;
            } while (lVar2 != (long)param_2 + 0x26c);
            FUN_004162a8(2,"received replay counter",__s1,8);
            return;
          }
          FUN_004809f4(param_1,plVar1,0,
                       "Try to process received EAPOL-Key 4/4 based on old Replay Counter and SNonce from an earlier EAPOL-Key 1/4"
                      );
          goto LAB_00483198;
        }
        iVar9 = FUN_0047fc94((long)param_2 + 0x26c,param_3 + 9);
        if ((iVar9 == 0) || (*(int *)((long)param_2 + 0x1c) != 10)) goto LAB_00483208;
        iVar9 = memcmp((undefined8 *)((long)param_2 + 0x7c),__s2,0x20);
        if (iVar9 == 0) {
          pcVar15 = "ignore retransmitted EAPOL-Key %s - SNonce did not change";
          goto LAB_004831c4;
        }
        FUN_004809f4(param_1,plVar1,0,
                     "Process SNonce update from STA based on retransmitted EAPOL-Key 1/4");
        *(byte *)(param_2 + 0x58) = *(byte *)(param_2 + 0x58) | 0x40;
        *(undefined8 *)((long)param_2 + 0x9c) = *(undefined8 *)((long)param_2 + 0x7c);
        *(undefined8 *)((long)param_2 + 0xa4) = *(undefined8 *)((long)param_2 + 0x84);
        *(undefined8 *)((long)param_2 + 0xac) = *(undefined8 *)((long)param_2 + 0x8c);
        *(undefined8 *)((long)param_2 + 0xb4) = *(undefined8 *)((long)param_2 + 0x94);
        *(byte *)(param_2 + 0x58) = *(byte *)(param_2 + 0x58) | 0x80;
        *(undefined8 *)((long)param_2 + 0xbc) = *(undefined8 *)((long)param_2 + 0x23c);
LAB_00483114:
        if ((1 < *(int *)((long)param_2 + 0x1c) - 7U) &&
           (((*(byte *)(param_2 + 0x58) >> 6 & 1) == 0 || (*(int *)((long)param_2 + 0x1c) != 10))))
        {
          pcVar12 = "received EAPOL-Key msg 2/4 in invalid state (%d) - dropped";
          goto LAB_0048313c;
        }
        FUN_00488080(__s2,0x20);
        if (*(int *)(param_2[1] + 0xd4) != 0) {
          FUN_004161dc(2,
                       "WPA: Reject 4-way handshake to collect more entropy for random number generation"
                      );
          FUN_00488648();
          FUN_0047fd58(param_1,plVar1,2);
          return;
        }
      }
      else {
        if ((*(int *)((long)param_2 + 0x2cc) != 0) &&
           (iVar9 = memcmp(__s1,(void *)((long)param_2 + 0x2c2),8), iVar9 < 1)) {
          pcVar12 = "received EAPOL-Key request with replayed counter";
          goto LAB_00482fc8;
        }
LAB_0048323c:
        if (iVar10 == 1) {
LAB_00483198:
          if ((*(int *)((long)param_2 + 0x1c) != 10) || ((int)param_2[0x45] == 0)) {
            pcVar12 = "received EAPOL-Key msg 4/4 in invalid state (%d) - dropped";
LAB_0048313c:
            FUN_004809f4(param_1,plVar1,1,pcVar12);
            return;
          }
        }
        else {
          if (iVar10 == 0) goto LAB_00483114;
          if ((iVar10 == 2) && (((int)param_2[4] != 1 || ((int)param_2[0x45] == 0)))) {
            pcVar12 = "received EAPOL-Key msg 2/2 in invalid state (%d) - dropped";
            goto LAB_0048313c;
          }
        }
      }
      FUN_004809f4(param_1,plVar1,0,"received EAPOL-Key frame (%s)",pcVar12);
      if ((char)bVar5 < '\0') {
        pcVar12 = "received invalid EAPOL-Key: Key Ack set";
      }
      else if (((*(uint *)(param_2 + 0x5d) & 0x3c0000) == 0) && ((bVar4 & 1) == 0)) {
        pcVar12 = "received invalid EAPOL-Key: Key MIC not set";
      }
      else {
        *(undefined4 *)((long)param_2 + 0x54) = 0;
        if (((int)param_2[0x45] != 0) && ((*(byte *)(param_2 + 0x58) >> 6 & 1) == 0)) {
          if (uVar16 != 0) {
            iVar9 = FUN_0047fbb4(*(uint *)(param_2 + 0x5d),*(undefined4 *)((long)param_2 + 0x104),
                                 param_2 + 0x23,param_3,param_4);
            if (iVar9 != 0) {
              if ((iVar10 == 1) && ((char)param_2[0x58] < '\0')) {
                memset(auStack_110,0,0x110);
                lVar17 = 0;
                do {
                  if (((*(uint *)(param_2 + 0x5d) & 0xd42) == 0) ||
                     ((*(uint *)(param_2 + 0x5d) & 0xc00) != 0)) {
                    local_118 = (ulong)*(uint *)((long)param_2 + 0x104);
                    lVar17 = (long)param_2 + 0xc4;
                  }
                  else {
                    lVar17 = FUN_0047fab0(*param_2,plVar1,(long)param_2 + 0x16,lVar17,&local_118);
                    if (lVar17 == 0) goto LAB_004833a4;
                  }
                  iVar9 = FUN_00426158(lVar17,local_118 & 0xffffffff,"Pairwise key expansion",
                                       *param_2 + 0xc0,plVar1,(long)param_2 + 0x5c,
                                       (undefined8 *)((long)param_2 + 0x9c),auStack_110,
                                       (int)param_2[0x5d],*(undefined4 *)((long)param_2 + 0x2e4));
                  if (iVar9 < 0) goto LAB_004833a4;
                  iVar9 = FUN_0047fbb4((int)param_2[0x5d],local_118,auStack_110,param_3,param_4);
                  if (iVar9 == 0) {
                    FUN_004161dc(2,"WPA: Earlier SNonce resulted in matching MIC");
                    *(byte *)(param_2 + 0x58) = *(byte *)(param_2 + 0x58) & 0x7f;
                    *(undefined8 *)((long)param_2 + 0x7c) = *(undefined8 *)((long)param_2 + 0x9c);
                    *(undefined8 *)((long)param_2 + 0x84) = *(undefined8 *)((long)param_2 + 0xa4);
                    *(undefined8 *)((long)param_2 + 0x8c) = *(undefined8 *)((long)param_2 + 0xac);
                    *(undefined8 *)((long)param_2 + 0x94) = *(undefined8 *)((long)param_2 + 0xb4);
                    memcpy(param_2 + 0x23,auStack_110,0x110);
                    *(undefined4 *)(param_2 + 0x45) = 1;
                    goto LAB_004835fc;
                  }
                  if (((*(uint *)(param_2 + 0x5d) & 0xd42) == 0) ||
                     ((*(uint *)(param_2 + 0x5d) & 0xc00) != 0)) goto LAB_004833a4;
                } while( true );
              }
              goto LAB_004833b4;
            }
          }
LAB_004835fc:
          *(undefined4 *)((long)param_2 + 0x54) = 1;
          FUN_0041bce8(FUN_00482bf8,param_1,param_2);
          *(undefined4 *)(param_2 + 0x60) = 0;
          if ((bVar4 & 8) == 0) goto LAB_0048352c;
          if (*(int *)((long)param_2 + 0x54) == 0) goto LAB_00483714;
          *(undefined4 *)((long)param_2 + 0x2cc) = 1;
          *(undefined8 *)((long)param_2 + 0x2c2) = *(undefined8 *)(param_3 + 9);
          if ((bVar4 >> 2 & 1) == 0) {
            if ((bVar5 & 8) == 0) {
              if (((uVar7 == 0) ||
                  (iVar10 = FUN_00484da4(param_3 + uVar16 + 0x53,(ulong)uVar7,auStack_110),
                  iVar10 != 0)) || (local_d8 == 0)) {
                FUN_00480880(param_1,plVar1,1,"received EAPOL-Key Request for GTK rekeying");
                FUN_0041bce8(FUN_00480898,param_1,0);
                FUN_00480898(param_1,0);
              }
              goto LAB_00483698;
            }
            FUN_00480880(param_1,plVar1,1,"received EAPOL-Key Request for new 4-Way Handshake");
            *(undefined4 *)(param_2 + 0x54) = 1;
          }
          else {
            FUN_004809f4(param_1,plVar1,1,
                         "received EAPOL-Key Error Request (STA detected Michael MIC failure (group=%d))"
                         ,(bVar5 & 8) == 0);
            if ((bVar5 & 8) == 0) {
              if (*(int *)(param_1 + 0x48) == 8) goto LAB_0048345c;
              pcVar12 = "ignore Michael MIC failure report since group cipher is not TKIP";
LAB_0048367c:
              FUN_00480880(param_1,plVar1,1,pcVar12);
            }
            else {
              if (*(int *)((long)param_2 + 0x2e4) != 8) {
                pcVar12 = "ignore Michael MIC failure report since pairwise cipher is not TKIP";
                goto LAB_0048367c;
              }
LAB_0048345c:
              pcVar14 = *(code **)(*(long *)(param_1 + 0xa0) + 0x10);
              if ((pcVar14 != (code *)0x0) &&
                 (iVar10 = (*pcVar14)(*(undefined8 *)(param_1 + 0xa8),plVar1), 0 < iVar10)) {
                return;
              }
              *(int *)((long)param_2 + 0x2fc) = *(int *)((long)param_2 + 0x2fc) + 1;
              *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
            }
            *(undefined4 *)(param_2 + 0x54) = 1;
          }
          *(undefined4 *)(param_2 + 0x45) = 0;
LAB_00483698:
          free((void *)param_2[0x56]);
          lVar17 = FUN_0041b4cc(param_3,param_4);
          param_2[0x56] = lVar17;
          if (lVar17 == 0) {
            return;
          }
          param_2[0x57] = param_4;
          *(uint *)((long)param_2 + 0x4c) = (ushort)(CONCAT11(bVar4,bVar5) >> 3) & 1;
          *(byte *)(param_2 + 0x58) =
               *(byte *)(param_2 + 0x58) & 0xc0 |
               *(byte *)(param_2 + 0x58) & 0x1f | (bVar4 >> 1 & 1) << 5;
          *(undefined4 *)(param_2 + 9) = 1;
          *(uint *)(param_2 + 10) = (uint)((bVar4 & 8) != 0);
          uVar13 = *(undefined8 *)(param_3 + 0x19);
          *(undefined8 *)((long)param_2 + 0x7c) = *__s2;
          *(undefined8 *)((long)param_2 + 0x84) = uVar13;
          uVar13 = *(undefined8 *)(param_3 + 0x29);
          *(undefined8 *)((long)param_2 + 0x8c) = *(undefined8 *)(param_3 + 0x21);
          *(undefined8 *)((long)param_2 + 0x94) = uVar13;
          FUN_0048228c(param_2);
          return;
        }
        if ((bVar4 & 8) == 0) {
LAB_0048352c:
          puVar3 = (undefined8 *)((long)param_2 + 0x26c);
          __s2_00 = (undefined8 *)((long)param_2 + 0x23c);
          do {
            if ((*(int *)(__s2_00 + 1) != 0) && (iVar9 = memcmp(__s1,__s2_00,8), iVar9 == 0)) {
              *(undefined4 *)(__s2_00 + 1) = 0;
            }
            __s2_00 = (undefined8 *)((long)__s2_00 + 0xc);
          } while (puVar3 != __s2_00);
          if (iVar10 == 0) {
            *puVar3 = *(undefined8 *)((long)param_2 + 0x23c);
            *(undefined8 *)((long)param_2 + 0x274) = *(undefined8 *)((long)param_2 + 0x244);
            *(undefined8 *)((long)param_2 + 0x27c) = *(undefined8 *)((long)param_2 + 0x24c);
            *(undefined8 *)((long)param_2 + 0x284) = *(undefined8 *)((long)param_2 + 0x254);
            *(undefined8 *)((long)param_2 + 0x28c) = *(undefined8 *)((long)param_2 + 0x25c);
            *(undefined8 *)((long)param_2 + 0x294) = *(undefined8 *)((long)param_2 + 0x264);
          }
          else {
            *puVar3 = 0;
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
          goto LAB_00483698;
        }
LAB_00483714:
        pcVar12 = "received EAPOL-Key request with invalid MIC";
      }
LAB_00483278:
      uVar13 = 1;
      goto LAB_00482fcc;
    }
    pcVar12 = "did not use EAPOL-Key descriptor version 0 as required for AKM-defined cases";
  }
LAB_00482fc8:
  uVar13 = 2;
LAB_00482fcc:
  FUN_00480880(param_1,plVar1,uVar13,pcVar12);
  return;
LAB_004833a4:
  FUN_004161dc(2,"WPA: Earlier SNonce did not result in matching MIC");
LAB_004833b4:
  pcVar12 = "received EAPOL-Key with invalid MIC";
  goto LAB_00483278;
}

