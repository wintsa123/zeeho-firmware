// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00406024
// address: 0x406024
// body: available
// range: 0x406024-0x4069c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00406024(long param_1,long param_2,undefined2 param_3,undefined8 param_4,undefined8 param_5
                 )

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  byte *pbVar4;
  void *__s2;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  char *pcVar10;
  undefined8 uVar11;
  uint uVar12;
  char *pcVar13;
  undefined8 uVar14;
  undefined *puVar15;
  char *__s1;
  ulong __n;
  char *__s1_00;
  undefined8 in_stack_fffffffffffffe20;
  undefined8 in_stack_fffffffffffffe30;
  undefined4 uVar16;
  undefined8 local_148;
  ulong auStack_140 [5];
  undefined4 local_118;
  void *local_110;
  size_t local_108;
  long local_100;
  undefined8 local_f8;
  byte *local_e8;
  long local_e0;
  void *local_c8;
  ulong local_c0;
  void *local_b8;
  undefined8 *local_8;
  
  uVar16 = (undefined4)((ulong)in_stack_fffffffffffffe30 >> 0x20);
  uVar8 = (undefined4)((ulong)in_stack_fffffffffffffe20 >> 0x20);
  FUN_00420448(*(undefined8 *)(param_1 + 0x370),7);
  uVar11 = CONCAT44(uVar8,(uint)*(byte *)(param_1 + 0x3fd));
  FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
               "WPA: RX message 3 of 4-Way Handshake from %02x:%02x:%02x:%02x:%02x:%02x (ver=%d)",
               *(undefined1 *)(param_1 + 0x3f8),*(undefined1 *)(param_1 + 0x3f9),
               *(undefined1 *)(param_1 + 0x3fa),*(undefined1 *)(param_1 + 0x3fb),
               *(undefined1 *)(param_1 + 0x3fc),uVar11,param_3);
  uVar8 = (undefined4)((ulong)uVar11 >> 0x20);
  bVar1 = *(byte *)(param_2 + 1);
  bVar2 = *(byte *)(param_2 + 2);
  FUN_004162a8(2,"WPA: IE KeyData",param_4,param_5);
  iVar5 = FUN_00424694(param_4,param_5,&local_110);
  if (iVar5 < 0) goto LAB_00406198;
  if ((local_e8 == (byte *)0x0) || ((bVar1 >> 4 & 1) != 0)) {
    lVar9 = param_1 + 0x3f8;
    if ((*(long *)(param_1 + 0x440) == 0) && (*(long *)(param_1 + 0x448) == 0)) {
      FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                   "WPA: No WPA/RSN IE for this AP known. Trying to get from scan results");
      iVar5 = (*(code *)(*(undefined8 **)(param_1 + 0x370))[9])(**(undefined8 **)(param_1 + 0x370));
      if (iVar5 < 0) {
        pcVar13 = "WPA: Could not find AP from the scan results";
        uVar11 = 4;
      }
      else {
        pcVar13 = "WPA: Found the current AP from updated scan results";
        uVar11 = 2;
      }
      FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),uVar11,pcVar13);
    }
    lVar3 = local_100;
    if (local_110 == (void *)0x0) {
      if (local_100 == 0) {
        if ((*(long *)(param_1 + 0x440) != 0) || (*(long *)(param_1 + 0x448) != 0)) {
          pcVar13 = "IE in 3/4 msg does not match with IE in Beacon/ProbeResp (no IE?)";
          local_100 = 0;
          local_110 = (void *)0x0;
          goto LAB_00406190;
        }
      }
      else {
LAB_004061f4:
        if ((*(long *)(param_1 + 0x448) != 0) &&
           (iVar5 = FUN_00427234((*(uint *)(param_1 + 0x41c) & 0x1300860) != 0,
                                 *(long *)(param_1 + 0x448),*(undefined8 *)(param_1 + 0x458),lVar3,
                                 local_f8), iVar5 != 0)) goto LAB_004061d0;
      }
LAB_00406224:
      __s2 = local_c8;
      if ((((*(int *)(param_1 + 0x410) != 1) || (local_100 == 0)) ||
          (*(long *)(param_1 + 0x448) != 0)) || (*(int *)(param_1 + 0x424) == 0)) {
        if ((*(uint *)(param_1 + 0x41c) & 0x1300860) == 0) goto LAB_004064b4;
        pcVar13 = *(char **)(param_1 + 0x5c0);
        if (pcVar13 == (char *)0x0) {
          __s1 = (char *)0x0;
          __s1_00 = (char *)0x0;
        }
        else {
          __s1 = (char *)0x0;
          __s1_00 = (char *)0x0;
          for (pcVar10 = pcVar13;
              (2 < (long)(pcVar13 + (*(long *)(param_1 + 0x5c8) - (long)pcVar10)) &&
              ((long)((ulong)(byte)pcVar10[1] + 2) <=
               (long)(pcVar13 + (*(long *)(param_1 + 0x5c8) - (long)pcVar10))));
              pcVar10 = pcVar10 + (ulong)(byte)pcVar10[1] + 2) {
            if (*pcVar10 == '6') {
              __s1_00 = pcVar10;
            }
            else {
              if (*pcVar10 == '7') {
                __s1 = pcVar10;
              }
            }
          }
        }
        if (((local_c8 != (void *)0x0) && (4 < local_c0)) &&
           (iVar5 = memcmp((void *)((long)local_c8 + 2),(void *)(param_1 + 0x558),2), iVar5 == 0)) {
          if ((__s1_00 == (char *)0x0) ||
             ((uVar12 = (uint)*(byte *)((long)__s2 + 1), uVar12 == (byte)__s1_00[1] &&
              (iVar5 = memcmp(__s1_00,__s2,(long)(int)(uVar12 + 2)), iVar5 == 0)))) {
            if (local_b8 == (void *)0x0) {
              pcVar13 = "FT: No FTIE in EAPOL-Key msg 3/4";
              lVar9 = *(long *)(param_1 + 0x370);
              goto LAB_004062cc;
            }
            if ((__s1 == (char *)0x0) ||
               (((uint)*(byte *)((long)local_b8 + 1) == (uint)(byte)__s1[1] &&
                (iVar5 = memcmp(__s1,local_b8,(long)(int)(*(byte *)((long)local_b8 + 1) + 2)),
                iVar5 == 0)))) {
              if (local_100 != 0) {
                iVar5 = FUN_004269b4(local_100,local_f8,&local_148);
                if (((iVar5 < 0) || (auStack_140[2] != 1)) || (auStack_140[3] == 0)) {
                  pcVar13 = "FT: No PMKR1Name in FT 4-way handshake message 3/4";
                  lVar9 = *(long *)(param_1 + 0x370);
                  goto LAB_004062cc;
                }
                __s1 = (char *)(param_1 + 0x548);
                iVar5 = FUN_0041b498(auStack_140[3],__s1,0x10);
                if (iVar5 != 0) {
                  FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                               "FT: PMKR1Name mismatch in FT 4-way handshake message 3/4");
                  FUN_004162a8(2,"FT: PMKR1Name from Authenticator",auStack_140[3],0x10);
                  pcVar13 = "FT: Derived PMKR1Name";
                  lVar9 = 0x10;
                  goto LAB_00406388;
                }
              }
LAB_004064b4:
              iVar5 = memcmp((void *)(param_1 + 0x291),(void *)(param_2 + 0xd),0x20);
              if (iVar5 != 0) {
                FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),4,
                             "WPA: ANonce from message 1 of 4-Way Handshake differs from 3 of 4-Way Handshake - drop packet (src=%02x:%02x:%02x:%02x:%02x:%02x)"
                             ,*(undefined1 *)(param_1 + 0x3f8),*(undefined1 *)(param_1 + 0x3f9),
                             *(undefined1 *)(param_1 + 0x3fa),*(undefined1 *)(param_1 + 0x3fb),
                             *(undefined1 *)(param_1 + 0x3fc),*(undefined1 *)(param_1 + 0x3fd));
                goto LAB_00406198;
              }
              uVar12 = (uint)CONCAT11(*(undefined1 *)(param_2 + 3),*(undefined1 *)(param_2 + 4));
              uVar6 = FUN_004260ec(*(undefined4 *)(param_1 + 0x414));
              if (uVar12 != uVar6) {
                uVar14 = *(undefined8 *)(*(long *)(param_1 + 0x370) + 8);
                uVar11 = FUN_00425ab4(*(undefined4 *)(param_1 + 0x414));
                FUN_0041654c(uVar14,4,
                             "WPA: Invalid %s key length %d (src=%02x:%02x:%02x:%02x:%02x:%02x)",
                             uVar11,uVar12,*(undefined1 *)(param_1 + 0x3f8),
                             *(undefined1 *)(param_1 + 0x3f9),*(undefined1 *)(param_1 + 0x3fa),
                             CONCAT44(uVar8,(uint)*(byte *)(param_1 + 0x3fb)),
                             *(undefined1 *)(param_1 + 0x3fc),
                             CONCAT44(uVar16,(uint)*(byte *)(param_1 + 0x3fd)));
                goto LAB_00406198;
              }
              if (local_8 != (undefined8 *)0x0) {
                *(undefined8 *)(param_1 + 0x5d0) = *local_8;
                *(undefined4 *)(param_1 + 0x5d8) = *(undefined4 *)(local_8 + 1);
                FUN_004162a8(2,"P2P: IP address info",param_1 + 0x5d0,0xc);
              }
              iVar5 = FUN_00420f20(param_1,lVar9,param_2,param_3,CONCAT11(bVar1,bVar2),
                                   param_1 + 0x48);
              if (iVar5 < 0) goto LAB_00406198;
              *(undefined4 *)(param_1 + 0x2b4) = 1;
              if ((bVar2 & 0x40) != 0) {
                uVar11 = *(undefined8 *)(*(long *)(param_1 + 0x370) + 8);
                if (*(int *)(param_1 + 0x150) == 0) {
                  FUN_0041654c(uVar11,2,"WPA: Installing PTK to the driver");
                  if (*(int *)(param_1 + 0x414) != 1) {
                    iVar5 = FUN_00426948();
                    if (iVar5 == 0) {
                      FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),4,
                                   "WPA: Unsupported pairwise cipher %d",
                                   *(undefined4 *)(param_1 + 0x414));
                      goto LAB_00406198;
                    }
                    uVar8 = FUN_004268a4(*(undefined4 *)(param_1 + 0x414));
                    iVar5 = FUN_004260ec(*(undefined4 *)(param_1 + 0x414));
                    if ((iVar5 < 1) || ((long)iVar5 != *(long *)(param_1 + 0x138))) {
                      FUN_004161dc(2,"WPA: TK length mismatch: %d != %lu",iVar5,
                                   *(undefined8 *)(param_1 + 0x138));
                      goto LAB_00406198;
                    }
                    iVar7 = FUN_00426868(*(undefined4 *)(param_1 + 0x414));
                    if (*(int *)(param_1 + 0x410) == 2 || *(int *)(param_1 + 0x410) == 8) {
                      puVar15 = &DAT_004cc90a;
                    }
                    else {
                      puVar15 = (undefined *)(param_2 + 0x3d);
                      FUN_004162a8(2,"WPA: RSC",puVar15,(long)iVar7);
                    }
                    iVar7 = (*(code *)(*(undefined8 **)(param_1 + 0x370))[5])
                                      (**(undefined8 **)(param_1 + 0x370),uVar8,lVar9,0,1,puVar15,
                                       (long)iVar7,param_1 + 0xa8,(long)iVar5);
                    if (iVar7 < 0) {
                      FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),4,
                                   "WPA: Failed to set PTK to the driver (alg=%d keylen=%d bssid=%02x:%02x:%02x:%02x:%02x:%02x)"
                                   ,uVar8,iVar5,*(undefined1 *)(param_1 + 0x3f8),
                                   *(undefined1 *)(param_1 + 0x3f9),*(undefined1 *)(param_1 + 0x3fa)
                                   ,*(undefined1 *)(param_1 + 0x3fb),
                                   *(undefined1 *)(param_1 + 0x3fc),
                                   CONCAT44(uVar16,(uint)*(byte *)(param_1 + 0x3fd)));
                      goto LAB_00406198;
                    }
                    *(undefined8 *)(param_1 + 0xa8) = 0;
                    *(undefined8 *)(param_1 + 0xb0) = 0;
                    *(undefined8 *)(param_1 + 0xb8) = 0;
                    *(undefined8 *)(param_1 + 0xc0) = 0;
                    *(undefined4 *)(param_1 + 0x150) = 1;
                    *(undefined8 *)(param_1 + 0x138) = 0;
                    if (*(int *)(param_1 + 0x3d0) != 0) {
                      FUN_0041bce8(FUN_00420c50,param_1,0);
                      FUN_0041bba8(*(undefined4 *)(param_1 + 0x3d0),0,FUN_00420c50,param_1,0);
                    }
                    goto LAB_004065f0;
                  }
                  pcVar13 = "WPA: Pairwise Cipher Suite: NONE - do not use pairwise keys";
                  uVar11 = *(undefined8 *)(*(long *)(param_1 + 0x370) + 8);
                }
                else {
                  pcVar13 = "WPA: Do not re-install same PTK to the driver";
                }
                FUN_0041654c(uVar11,2,pcVar13);
              }
LAB_004065f0:
              if ((bVar1 >> 1 & 1) != 0) {
                (*(code *)(*(undefined8 **)(param_1 + 0x370))[0x10])
                          (**(undefined8 **)(param_1 + 0x370),lVar9,1);
                FUN_0045b290(*(undefined8 *)(param_1 + 800),1);
              }
              FUN_00420448(*(undefined8 *)(param_1 + 0x370),8);
              pbVar4 = local_e8;
              if (*(int *)(param_1 + 0x418) == 0x4000) {
LAB_00406638:
                FUN_0042066c(param_1,lVar9,(bVar1 & 2) << 8);
LAB_00406648:
                if (local_e8 != (byte *)0x0) {
                  FUN_00405564(param_1);
                }
                if ((((*(int *)(param_1 + 0x410) == 2) &&
                     ((*(uint *)(param_1 + 0x41c) & 0x30000) != 0)) &&
                    (*(long *)(param_1 + 0x330) == 0)) &&
                   (uVar11 = FUN_00423c48(*(undefined8 *)(param_1 + 0x328),param_1,
                                          *(undefined8 *)(param_1 + 0x40),0,param_1 + 0x48,
                                          *(undefined8 *)(param_1 + 0x128),lVar9,param_1 + 0x3dc,
                                          *(undefined8 *)(param_1 + 0x388),
                                          *(uint *)(param_1 + 0x41c),0),
                   *(long *)(param_1 + 0x330) == 0)) {
                  *(undefined8 *)(param_1 + 0x330) = uVar11;
                }
                *(byte *)(param_1 + 0x270) = *(byte *)(param_1 + 0x270) | 1;
                return;
              }
              if (local_e8 == (byte *)0x0) goto LAB_00406648;
              local_148 = 0;
              auStack_140[0] = 0;
              auStack_140[1] = 0;
              auStack_140[2] = 0;
              auStack_140[3] = 0;
              auStack_140[4] = 0;
              __n = local_e0 - 2;
              local_118 = 0;
              FUN_004162d4(2,"RSN: received GTK in pairwise handshake",local_e8,local_e0);
              if (__n < 0x21) {
                bVar2 = *pbVar4;
                puVar15 = (undefined *)(param_2 + 0x3d);
                auStack_140[0] = (ulong)CONCAT14(bVar2,(undefined4)auStack_140[0]) & 0x3ffffffff;
                uVar8 = FUN_004056d4(param_1,bVar2 >> 2 & 1);
                local_148 = CONCAT44(uVar8,(undefined4)local_148);
                memcpy(auStack_140 + 1,pbVar4 + 2,__n);
                local_118 = (undefined4)__n;
                if (((*(int *)(param_1 + 0x3d8) != 0) &&
                    (iVar5 = FUN_00426868(*(undefined4 *)(param_1 + 0x418)), iVar5 == 6)) &&
                   (iVar5 = FUN_0040571c(param_1,puVar15), iVar5 != 0)) {
                  puVar15 = &DAT_004cc90a;
                }
                if ((*(int *)(param_1 + 0x418) == 0x4000) ||
                   ((iVar5 = FUN_00405798(param_1 + 0x370,*(int *)(param_1 + 0x418),__n & 0xffffffff
                                          ,__n & 0xffffffff,auStack_140), iVar5 == 0 &&
                    (iVar5 = FUN_00405864(param_1,&local_148,puVar15), iVar5 == 0)))) {
                  local_148 = 0;
                  auStack_140[0] = 0;
                  auStack_140[1] = 0;
                  auStack_140[2] = 0;
                  auStack_140[3] = 0;
                  auStack_140[4] = 0;
                  local_118 = 0;
                  goto LAB_00406638;
                }
                FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                             "RSN: Failed to install GTK");
              }
              pcVar13 = "RSN: Failed to configure GTK";
              uVar11 = 3;
              lVar9 = *(long *)(param_1 + 0x370);
              goto LAB_004060f0;
            }
            FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,"FT: FTIE mismatch");
            FUN_004162a8(2,"FT: FTIE in EAPOL-Key msg 3/4",local_b8,
                         (ulong)*(byte *)((long)local_b8 + 1) + 2);
            pcVar13 = "FT: FTIE in (Re)Association Response";
            lVar9 = (ulong)(byte)__s1[1] + 2;
          }
          else {
            FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,"FT: MDIE mismatch");
            FUN_004162a8(2,"FT: MDIE in EAPOL-Key msg 3/4",local_c8,
                         (ulong)*(byte *)((long)local_c8 + 1) + 2);
            pcVar13 = "FT: MDIE in (Re)Association Response";
            lVar9 = (ulong)(byte)__s1_00[1] + 2;
            __s1 = __s1_00;
          }
LAB_00406388:
          FUN_004162a8(2,pcVar13,__s1,lVar9);
          goto LAB_00406198;
        }
        lVar9 = *(long *)(param_1 + 0x370);
        pcVar13 = "FT: MDIE in msg 3/4 did not match with the current mobility domain";
LAB_004062cc:
        uVar11 = 2;
        goto LAB_004060f0;
      }
      pcVar13 = 
      "Possible downgrade attack detected - RSN was enabled and RSN IE was in msg 3/4, but not in Beacon/ProbeResp"
      ;
    }
    else {
      if ((*(void **)(param_1 + 0x440) == (void *)0x0) ||
         ((local_108 == *(size_t *)(param_1 + 0x450) &&
          (iVar5 = memcmp(local_110,*(void **)(param_1 + 0x440),local_108), iVar5 == 0)))) {
        if (lVar3 == 0) goto LAB_00406224;
        goto LAB_004061f4;
      }
LAB_004061d0:
      pcVar13 = "IE in 3/4 msg does not match with IE in Beacon/ProbeResp";
    }
LAB_00406190:
    FUN_0040558c(param_1,pcVar13,lVar9,local_110,local_108,local_100,local_f8);
  }
  else {
    lVar9 = *(long *)(param_1 + 0x370);
    pcVar13 = "WPA: GTK IE in unencrypted key data";
    uVar11 = 4;
LAB_004060f0:
    FUN_0041654c(*(undefined8 *)(lVar9 + 8),uVar11,pcVar13);
  }
LAB_00406198:
  FUN_00420454(*(undefined8 *)(param_1 + 0x370),1);
  return;
}

