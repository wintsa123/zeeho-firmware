// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_0040530c
// address: 0x40530c
// body: available
// range: 0x40530c-0x407343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00405674) */

undefined8
FUN_0040530c(long param_1,undefined8 param_2,undefined4 param_3,undefined1 *param_4,char *param_5,
            uint param_6,undefined8 param_7)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  undefined2 uVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined *puVar17;
  char *pcVar18;
  uint *puVar19;
  uint uVar20;
  undefined2 uVar21;
  uint uVar22;
  uint uVar23;
  code *pcVar24;
  ulong uVar25;
  uint uVar26;
  uint uVar27;
  uint *puVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  byte *pbVar31;
  byte *pbVar32;
  code *local_d0;
  ushort local_90;
  uint local_8c;
  
  local_8c = param_6;
  do {
    if (local_8c < 4) {
      return 0;
    }
    pcVar24 = *(code **)(param_1 + 0x98);
    if ((*(ulong *)(param_1 + 0x80) < 4) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < param_4)) {
LAB_0040731c:
      (**(code **)(param_1 + 0x98))(param_1,"\n\t\t");
      param_5 = " [|rsvp]";
      pcVar24 = *(code **)(param_1 + 0x98);
LAB_004064a0:
      pcVar18 = "%s";
LAB_004054d8:
      (*pcVar24)(param_1,pcVar18,param_5);
      return 0xffffffff;
    }
    bVar2 = param_4[3];
    uVar9 = (uint)CONCAT11(*param_4,param_4[1]);
    uVar25 = (ulong)uVar9;
    if ((param_4[1] & 3) != 0) {
      (*pcVar24)(param_1,"%sERROR: object header size %u not a multiple of 4",param_5,uVar25);
      return 0xffffffff;
    }
    if (uVar9 < 4) {
      (*pcVar24)(param_1,"%sERROR: object header too short %u < %lu",param_5,uVar25,4);
      return 0xffffffff;
    }
    uVar15 = FUN_0046c6ac(&DAT_0049f298,"Unknown",param_4[2]);
    pcVar18 = "reject";
    if ((param_4[2] & 0x80) != 0) {
      pcVar18 = "ignore";
    }
    (*pcVar24)(param_1,"%s%s Object (%u) Flags: [%s",param_5,uVar15,param_4[2],pcVar18);
    if (0x80 < (byte)param_4[2]) {
      pcVar18 = "silently";
      if ((param_4[2] & 0x40) != 0) {
        pcVar18 = "and forward";
      }
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,pcVar18);
    }
    pcVar24 = *(code **)(param_1 + 0x98);
    uVar15 = FUN_0046c6ac(&DAT_0049f538,"Unknown",CONCAT11(param_4[2],bVar2));
    (*pcVar24)(param_1," if unknown], Class-Type: %s (%u), length: %u",uVar15,bVar2,uVar25);
    if (local_8c < uVar9) {
      pcVar24 = *(code **)(param_1 + 0x98);
      pcVar18 = "%sERROR: object goes past end of objects TLV";
      goto LAB_004054d8;
    }
    uVar10 = uVar9 - 4;
    puVar1 = (uint *)(param_4 + 4);
    local_90 = (ushort)uVar10;
    uVar23 = uVar10 & 0xffff;
    if (*(ulong *)(param_1 + 0x80) < uVar25) {
      return 0xffffffff;
    }
    if ((undefined1 *)(*(ulong *)(param_1 + 0x80) - uVar25) < param_4) {
      return 0xffffffff;
    }
    bVar3 = param_4[2];
    uVar26 = (uint)bVar2;
    uVar20 = uVar10 & 0xffff;
    if (bVar3 == 0x16) {
      if (uVar26 - 1 < 2) {
        if (uVar20 < 8) {
          return 0xffffffff;
        }
        pcVar18 = "%s  Source Instance: 0x%08x, Destination Instance: 0x%08x";
        uVar23 = (*(uint *)(param_4 + 8) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_4 + 8) & 0xff00ff) << 8;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar20 = (*(uint *)(param_4 + 4) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_4 + 4) & 0xff00ff) << 8;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        pcVar24 = *(code **)(param_1 + 0x98);
        goto LAB_00405cb0;
      }
      goto switchD_00405c58_caseD_3;
    }
    uVar27 = (uint)bVar2;
    uVar22 = uVar10 & 0xffff;
    puVar19 = puVar1;
    if (0x16 < bVar3) {
      if (bVar3 == 0x7d) {
LAB_004059e8:
        if (uVar27 == 1) {
          pcVar18 = "%s  CT: %u";
          uVar23 = *(uint *)(param_4 + 4) >> 0x18 & 7;
          pcVar24 = *(code **)(param_1 + 0x98);
LAB_00405f94:
          (*pcVar24)(param_1,pcVar18,param_5,uVar23);
          goto LAB_00405dac;
        }
        goto switchD_00405c58_caseD_3;
      }
      if (0x7d < bVar3) {
        if (bVar3 == 0xc4) {
          if (uVar26 == 1) {
            if (uVar20 < 4) {
              return 0xffffffff;
            }
            uVar23 = (*(uint *)(param_4 + 4) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_4 + 4) & 0xff00ff) << 8;
            pcVar24 = *(code **)(param_1 + 0x98);
            uVar15 = FUN_0046c6e4(&DAT_0049feb8,"none",uVar23 >> 0x10 | uVar23 << 0x10);
            pcVar18 = "%s  Flags [%s]";
            goto LAB_00405ed4;
          }
          goto switchD_00405c58_caseD_3;
        }
        if (0xc4 < bVar3) {
          if (bVar3 == 0xcd) {
            if (bVar2 != 1) {
              if (bVar2 == 7) {
                if (uVar20 < 0x10) {
                  return 0xffffffff;
                }
                uVar23 = (*(uint *)(param_4 + 8) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_4 + 8) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))
                          ((double)(((float)(uVar23 >> 0x10 | uVar23 << 0x10) * 8.0) / 1e+06),
                           param_1,
                           "%s  Setup Priority: %u, Holding Priority: %u, Hop-limit: %u, Bandwidth: %.10g Mbps"
                           ,param_5,(char)*puVar1,param_4[5],param_4[6]);
                pcVar18 = "%s  Include Colors: 0x%08x, Exclude Colors: 0x%08x";
                uVar23 = (*(uint *)(param_4 + 0x10) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_4 + 0x10) & 0xff00ff) << 8;
                uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
                uVar20 = (*(uint *)(param_4 + 0xc) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_4 + 0xc) & 0xff00ff) << 8;
                uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
                pcVar24 = *(code **)(param_1 + 0x98);
                goto LAB_00405cb0;
              }
              goto switchD_00405c58_caseD_3;
            }
            if (uVar20 < 0x14) {
              return 0xffffffff;
            }
            uVar23 = (*(uint *)(param_4 + 8) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_4 + 8) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      ((double)(((float)(uVar23 >> 0x10 | uVar23 << 0x10) * 8.0) / 1e+06),param_1,
                       "%s  Setup Priority: %u, Holding Priority: %u, Hop-limit: %u, Bandwidth: %.10g Mbps"
                       ,param_5,(char)*puVar1,param_4[5],param_4[6]);
            uVar23 = (*(uint *)(param_4 + 0x10) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_4 + 0x10) & 0xff00ff) << 8;
            uVar20 = (*(uint *)(param_4 + 0xc) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_4 + 0xc) & 0xff00ff) << 8;
            uVar26 = (*(uint *)(param_4 + 0x14) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_4 + 0x14) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      (param_1,"%s  Include-any: 0x%08x, Exclude-any: 0x%08x, Include-all: 0x%08x",
                       param_5,uVar20 >> 0x10 | uVar20 << 0x10,uVar23 >> 0x10 | uVar23 << 0x10,
                       uVar26 >> 0x10 | uVar26 << 0x10);
          }
          else {
            if (0xcd < bVar3) {
              if (bVar3 == 0xcf) {
                if (uVar26 == 7) {
                  if (uVar20 < 4) {
                    return 0xffffffff;
                  }
                  if (uVar20 <= (byte)param_4[7] + 3) {
                    return 0xffffffff;
                  }
                  puVar29 = param_4 + 8;
                  puVar30 = puVar29 + (byte)param_4[7];
                  (**(code **)(param_1 + 0x98))(param_1,"%s  Session Name: ",param_5);
                  for (; puVar29 != puVar30; puVar29 = puVar29 + 1) {
                    FUN_0046c9c0(param_1,*puVar29);
                  }
                  uVar6 = param_4[4];
                  uVar7 = param_4[5];
                  pcVar24 = *(code **)(param_1 + 0x98);
                  uVar15 = FUN_0046c6e4(&DAT_0049fae8,"none",param_4[6]);
                  (*pcVar24)(param_1,
                             "%s  Setup Priority: %u, Holding Priority: %u, Flags: [%s] (%#x)",
                             param_5,uVar6,uVar7,uVar15,param_4[6]);
                  goto LAB_00405dac;
                }
              }
              else {
                if (bVar3 != 0xe5) goto LAB_00405558;
                if (uVar26 == 1) {
                  if (uVar20 < 4) {
                    return 0xffffffff;
                  }
                  bVar13 = false;
                  uVar23 = uVar10 & 0xffff;
                  do {
                    pcVar24 = *(code **)(param_1 + 0x98);
                    if ((int)uVar23 < 4) goto LAB_00406494;
                    uVar6 = *(undefined1 *)((long)puVar19 + 2);
                    uVar11 = CONCAT11((char)*puVar19,*(undefined1 *)((long)puVar19 + 1));
                    uVar20 = (uint)uVar11;
                    cVar4 = *(char *)((long)puVar19 + 3);
                    uVar15 = FUN_0046c6ac(&DAT_0049fb48,"Unknown",uVar6);
                    uVar16 = FUN_0046c6ac(&DAT_0046fe20,"Unknown",cVar4);
                    (*pcVar24)(param_1,"%s  Subobject Type: %s (%u), AF: %s (%u), length: %u",
                               param_5,uVar15,uVar6,uVar16,cVar4,uVar20);
                    if (uVar20 < 4 || (int)uVar23 < (int)uVar20) goto LAB_00406494;
                    switch(uVar6) {
                    case 1:
                    case 2:
                      if (cVar4 == '\x02') {
                        if (uVar20 < 0x14) {
                          return 0xffffffff;
                        }
                        local_d0 = *(code **)(param_1 + 0x98);
                        uVar15 = FUN_00411038(param_1,puVar19 + 1);
                        pcVar18 = "%s    UNI IPv6 TNA address: %s";
                      }
                      else {
                        if (cVar4 == '\x03') goto switchD_00405c34_caseD_3;
                        if (cVar4 != '\x01') break;
                        if (uVar20 < 8) {
                          return 0xffffffff;
                        }
                        local_d0 = *(code **)(param_1 + 0x98);
                        uVar15 = FUN_00410814(param_1,puVar19 + 1);
                        pcVar18 = "%s    UNI IPv4 TNA address: %s";
                      }
                      (*local_d0)(param_1,pcVar18,param_5,uVar15);
                      break;
                    default:
switchD_00405c34_caseD_3:
                      bVar13 = true;
                      break;
                    case 4:
                      if (uVar20 < 0x10) {
                        return 0xffffffff;
                      }
                      uVar26 = (puVar19[3] & 0xff00ff00) >> 8 | (puVar19[3] & 0xff00ff) << 8;
                      uVar22 = (puVar19[2] & 0xff00ff00) >> 8 | (puVar19[2] & 0xff00ff) << 8;
                      (**(code **)(param_1 + 0x98))
                                (param_1,
                                 "%s    U-bit: %x, Label type: %u, Logical port id: %u, Label: %u",
                                 param_5,(puVar19[1] & 0xff) >> 7,puVar19[1] >> 0x18,
                                 uVar22 >> 0x10 | uVar22 << 0x10,uVar26 >> 0x10 | uVar26 << 0x10);
                      break;
                    case 5:
                      if (uVar20 < 8) {
                        return 0xffffffff;
                      }
                      (**(code **)(param_1 + 0x98))
                                (param_1,"%s    Service level: %u",param_5,puVar19[1] & 0xff);
                    }
                    puVar19 = (uint *)((long)puVar19 + (ulong)uVar11);
                    uVar23 = uVar23 - uVar20;
                  } while (0 < (int)uVar23);
                  if (uVar23 != 0) {
                    bVar13 = true;
                  }
                  goto LAB_00405db0;
                }
              }
              goto switchD_00405c58_caseD_3;
            }
            if (bVar3 != 0xcc) goto LAB_00405558;
            if (uVar27 != 1) goto switchD_00405c58_caseD_3;
            if (uVar20 < 4) {
              return 0xffffffff;
            }
            uVar6 = param_4[7];
            uVar7 = param_4[6];
            puVar30 = param_4 + 8;
            (**(code **)(param_1 + 0x98))
                      (param_1,"%s  TLV count: %u, padding bytes: %u",param_5,
                       CONCAT11(param_4[4],param_4[5]),(uint)CONCAT11(uVar7,uVar6));
            for (uVar23 = uVar9 - 8; uVar23 = uVar23 & 0xffff, CONCAT11(uVar7,uVar6) + 1 < uVar23;
                uVar23 = uVar23 - *pbVar31) {
              pcVar24 = *(code **)(param_1 + 0x98);
              uVar15 = FUN_0046c6ac(&DAT_0049fe38,"unknown",*puVar30);
              (*pcVar24)(param_1,"%s    %s TLV (0x%02x), length: %u",param_5,uVar15,*puVar30,
                         puVar30[1]);
              bVar2 = puVar30[1];
              if (uVar23 < bVar2) {
                return 0xffffffff;
              }
              if (bVar2 < 2) {
                return 0xffffffff;
              }
              FUN_0046c5d8(param_1,puVar30 + 2,"\n\t\t",bVar2 - 2);
              pbVar31 = puVar30 + 1;
              puVar30 = puVar30 + *pbVar31;
            }
          }
          goto LAB_00405dac;
        }
        if (bVar3 != 0x83) {
          if (bVar3 != 0xc3) {
            bVar13 = bVar3 == 0x81;
            goto LAB_004057b0;
          }
          if (bVar2 == 1) {
            if (uVar20 < 4) {
              return 0xffffffff;
            }
            pcVar24 = *(code **)(param_1 + 0x98);
            uVar15 = FUN_00410814(param_1,puVar1);
            pcVar18 = "%s  IPv4 Notify Node Address: %s";
          }
          else {
            if (bVar2 != 2) goto switchD_00405c58_caseD_3;
            if ((uVar10 & 0xffff) < 0x10) {
              return 0xffffffff;
            }
            pcVar24 = *(code **)(param_1 + 0x98);
            uVar15 = FUN_00411038(param_1,puVar1);
            pcVar18 = "%s  IPv6 Notify Node Address: %s";
          }
          goto LAB_00405ed4;
        }
        if (uVar27 != 1) goto switchD_00405c58_caseD_3;
        if (uVar20 < 8) {
          return 0xffffffff;
        }
        pcVar18 = "%s  Restart  Time: %ums, Recovery Time: %ums";
        uVar23 = (*(uint *)(param_4 + 8) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_4 + 8) & 0xff00ff) << 8;
        uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
        uVar20 = (*(uint *)(param_4 + 4) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_4 + 4) & 0xff00ff) << 8;
        uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
        pcVar24 = *(code **)(param_1 + 0x98);
        goto LAB_00405cb0;
      }
      if (bVar3 < 0x24) {
        if (bVar3 < 0x22) {
          if (0x19 < bVar3) goto LAB_00405558;
          if (1 < uVar27 - 1) goto switchD_00405c58_caseD_3;
          if (uVar20 < 8) {
            return 0xffffffff;
          }
          (**(code **)(param_1 + 0x98))
                    (param_1,"%s  Flags [0x%02x], epoch: %u",param_5,param_4[4],
                     (uint)(byte)param_4[6] << 8 | (uint)(byte)param_4[5] << 0x10 |
                     (uint)(byte)param_4[7]);
          puVar19 = (uint *)(param_4 + 8);
          do {
            puVar28 = puVar19 + 1;
            uVar23 = (*puVar19 & 0xff00ff00) >> 8 | (*puVar19 & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      (param_1,"%s    Message-ID 0x%08x (%u)",param_5,
                       uVar23 >> 0x10 | uVar23 << 0x10);
            puVar19 = puVar28;
          } while (puVar28 != (uint *)(param_4 + ((ulong)(uVar9 - 0xc >> 2) & 0x3fff) * 4 + 0xc));
        }
        else {
LAB_004057b4:
          if (bVar2 == 2) {
            if (uVar22 < 4) {
              return 0xffffffff;
            }
            pcVar18 = "%s  Generalized Label: %u";
            pcVar24 = *(code **)(param_1 + 0x98);
            uVar23 = (*(uint *)(param_4 + 4) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_4 + 4) & 0xff00ff) << 8;
            uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
            goto LAB_00405f94;
          }
          if (uVar27 == 3) {
            if (uVar22 < 0xc) {
              return 0xffffffff;
            }
            uVar23 = (*(uint *)(param_4 + 0xc) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_4 + 0xc) & 0xff00ff) << 8;
            uVar20 = (*(uint *)(param_4 + 8) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_4 + 8) & 0xff00ff) << 8;
            uVar26 = (*(uint *)(param_4 + 4) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_4 + 4) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      (param_1,"%s  Waveband ID: %u%s  Start Label: %u, Stop Label: %u",param_5,
                       uVar26 >> 0x10 | uVar26 << 0x10,param_5,uVar20 >> 0x10 | uVar20 << 0x10,
                       uVar23 >> 0x10 | uVar23 << 0x10);
          }
          else {
            if (uVar27 != 1) goto switchD_00405c58_caseD_3;
            for (; puVar1 + (local_90 >> 2) != puVar19; puVar19 = puVar19 + 1) {
              uVar23 = (*puVar19 & 0xff00ff00) >> 8 | (*puVar19 & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))
                        (param_1,"%s  Label: %u",param_5,uVar23 >> 0x10 | uVar23 << 0x10);
            }
          }
        }
        goto LAB_00405dac;
      }
      if (bVar3 != 0x32) {
        if (bVar3 < 0x33) {
          if (bVar3 == 0x24) {
            if (uVar27 != 1) {
              bVar13 = true;
              goto LAB_004072b0;
            }
            if (uVar20 < 4) {
              return 0xffffffff;
            }
            bVar2 = param_4[4];
            pcVar24 = *(code **)(param_1 + 0x98);
            uVar15 = FUN_0046c6ac(&DAT_0049ff08,"Unknown",bVar2);
            (*pcVar24)(param_1,"%s  Action: %s (%u), Label type: %u",param_5,uVar15,bVar2,
                       *(uint *)(param_4 + 4) >> 0x18 & 0x7f);
            if (1 < bVar2 - 2) {
              for (uVar25 = 0; uVar25 != ((ulong)(uVar9 - 8 >> 2) & 0x3fff); uVar25 = uVar25 + 1) {
                uVar23 = (*(uint *)(param_4 + uVar25 * 4 + 8) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_4 + uVar25 * 4 + 8) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))
                          (param_1,"%s  Subchannel #%u: %u",param_5,(int)uVar25 + 1,
                           uVar23 >> 0x10 | uVar23 << 0x10);
              }
              return 0xffffffff;
            }
            if ((uVar10 & 0xffff) < 0xc) {
              return 0xffffffff;
            }
            uVar23 = (*(uint *)(param_4 + 0xc) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_4 + 0xc) & 0xff00ff) << 8;
            uVar20 = (*(uint *)(param_4 + 8) & 0xff00ff00) >> 8 |
                     (*(uint *)(param_4 + 8) & 0xff00ff) << 8;
            (**(code **)(param_1 + 0x98))
                      (param_1,"%s  Start range: %u, End range: %u",param_5,
                       uVar20 >> 0x10 | uVar20 << 0x10,uVar23 >> 0x10 | uVar23 << 0x10);
            uVar23 = uVar9 - 0x10 & 0xffff;
            bVar13 = false;
            puVar19 = (uint *)(param_4 + 0x10);
            goto LAB_00405970;
          }
        }
        else {
          if (bVar3 == 0x3f) {
            if (uVar27 != 7) goto switchD_00405c58_caseD_3;
            for (; puVar19 != (uint *)(param_4 + (ulong)(local_90 >> 3) * 8 + 4);
                puVar19 = puVar19 + 2) {
              pcVar24 = *(code **)(param_1 + 0x98);
              uVar15 = FUN_00410814(param_1,puVar19);
              uVar16 = FUN_00410814(param_1,puVar19 + 1);
              (*pcVar24)(param_1,"%s  PLR-ID: %s, Avoid-Node-ID: %s",param_5,uVar15,uVar16);
            }
            goto LAB_00405dac;
          }
          if (bVar3 == 0x42) goto LAB_004059e8;
        }
        goto LAB_00405558;
      }
      bVar13 = false;
LAB_004072b0:
      if (uVar27 == 1) {
LAB_00405970:
        if (uVar23 < 4) {
          return 0xffffffff;
        }
        pcVar24 = *(code **)(param_1 + 0x98);
        uVar15 = FUN_00410814(param_1,puVar19);
        (*pcVar24)(param_1,"%s  Sub-LSP destination address: %s",param_5,uVar15);
        uVar23 = uVar23 - 4 & 0xffff;
        puVar19 = puVar19 + 1;
      }
      else if (uVar27 == 2) {
        if ((uVar10 & 0xffff) < 0x10) {
          return 0xffffffff;
        }
        pcVar24 = *(code **)(param_1 + 0x98);
        uVar15 = FUN_00411038(param_1,puVar1);
        (*pcVar24)(param_1,"%s  Sub-LSP destination address: %s",param_5,uVar15);
        uVar23 = uVar9 - 0x14 & 0xffff;
        puVar19 = (uint *)(param_4 + 0x14);
      }
      else {
        bVar13 = true;
      }
LAB_004059b4:
      if (*(int *)(param_1 + 0x28) < 2) {
        FUN_0046c5d8(param_1,puVar19,"\n\t    ",uVar23);
      }
      goto LAB_00405db0;
    }
    if (bVar3 != 10) {
      if (10 < bVar3) {
        if (bVar3 == 0xf) {
          if (uVar27 == 1) {
            if (uVar20 < 4) {
              return 0xffffffff;
            }
            pcVar24 = *(code **)(param_1 + 0x98);
            uVar15 = FUN_00410814(param_1,puVar1);
            pcVar18 = "%s  IPv4 Receiver Address: %s";
          }
          else {
            if (bVar2 != 2) goto switchD_00405c58_caseD_3;
            if (uVar20 < 0x10) {
              return 0xffffffff;
            }
            pcVar24 = *(code **)(param_1 + 0x98);
            uVar15 = FUN_00411038(param_1,puVar1);
            pcVar18 = "%s  IPv6 Receiver Address: %s";
          }
LAB_00405ed4:
          (*pcVar24)(param_1,pcVar18,param_5,uVar15);
          goto LAB_00405dac;
        }
        if (bVar3 < 0x10) {
          if (bVar3 != 0xb) {
            if (bVar3 < 0xe) goto LAB_004055b8;
LAB_00405558:
            bVar13 = false;
            goto LAB_004059b4;
          }
          switch(bVar2) {
          case 1:
            goto switchD_00406054_caseD_1;
          case 2:
            goto switchD_00406054_caseD_2;
          case 7:
            if (uVar20 < 8) {
              return 0xffffffff;
            }
            pcVar24 = *(code **)(param_1 + 0x98);
            uVar15 = FUN_00410814(param_1,puVar1);
            uVar23 = (uint)CONCAT11(param_4[10],param_4[0xb]);
            pcVar18 = "%s  IPv4 Tunnel Sender Address: %s, LSP-ID: 0x%04x";
            goto LAB_0040608c;
          case 0xc:
            goto switchD_00406054_caseD_c;
          case 0xd:
            goto switchD_00406054_caseD_d;
          }
switchD_00405c58_caseD_3:
          bVar13 = true;
          goto LAB_00405db0;
        }
        if (bVar3 != 0x13) {
          if (bVar3 < 0x14) {
            bVar13 = bVar3 == 0x10;
LAB_004057b0:
            if (bVar13) goto LAB_004057b4;
            goto LAB_00405558;
          }
          if (bVar2 == 1) {
LAB_004063b8:
            if (uVar23 < 4) goto LAB_00405dac;
            pcVar24 = *(code **)(param_1 + 0x98);
            if ((*(ulong *)(param_1 + 0x80) < 4) ||
               ((uint *)(*(ulong *)(param_1 + 0x80) - 4) < puVar19)) goto LAB_0040731c;
            cVar4 = *(char *)((long)puVar19 + 1);
            uVar15 = FUN_0046c6ac(&DAT_0049fa08,"Unknown %u",(byte)*puVar19 & 0x7f);
            (*pcVar24)(param_1,"%s  Subobject Type: %s, length %u",param_5,uVar15,cVar4);
            if (cVar4 == '\0') {
              (**(code **)(param_1 + 0x98))(param_1,"%s  ERROR: zero length ERO subtype",param_5);
              bVar13 = false;
              goto LAB_00405db0;
            }
            bVar2 = (byte)*puVar19 & 0x7f;
            if (bVar2 != 1) {
              if (bVar2 == 3) {
                pcVar24 = *(code **)(param_1 + 0x98);
                if (cVar4 != '\b') goto LAB_0040644c;
                if ((*(ulong *)(param_1 + 0x80) < 8) ||
                   ((uint *)(*(ulong *)(param_1 + 0x80) - 8) < puVar19)) goto LAB_0040731c;
                uVar15 = FUN_0046c6e4(&DAT_0049fac8,"none",*(undefined1 *)((long)puVar19 + 2));
                uVar6 = *(undefined1 *)((long)puVar19 + 2);
                uVar16 = FUN_0046c6ac(&DAT_0049f538,"Unknown",*(byte *)((long)puVar19 + 3) + 0x1500)
                ;
                uVar20 = (puVar19[1] & 0xff00ff00) >> 8 | (puVar19[1] & 0xff00ff) << 8;
                (*pcVar24)(param_1,", Flags: [%s] (%#x), Class-Type: %s (%u), %u",uVar15,uVar6,
                           uVar16,*(undefined1 *)((long)puVar19 + 3),uVar20 >> 0x10 | uVar20 << 0x10
                          );
              }
LAB_004063a8:
              uVar23 = uVar23 - *(byte *)((long)puVar19 + 1) & 0xffff;
              puVar19 = (uint *)((long)puVar19 + (ulong)*(byte *)((long)puVar19 + 1));
              goto LAB_004063b8;
            }
            pcVar24 = *(code **)(param_1 + 0x98);
            if (cVar4 == '\b') {
              if ((*(ulong *)(param_1 + 0x80) < 8) ||
                 ((uint *)(*(ulong *)(param_1 + 0x80) - 8) < puVar19)) goto LAB_0040731c;
              if (*(char *)((long)puVar19 + 6) != ' ') {
                (*pcVar24)(param_1," ERROR: Prefix length %u != 32");
                goto LAB_00406494;
              }
              pcVar18 = "Strict";
              if (((byte)*puVar19 & 0x80) != 0) {
                pcVar18 = "Loose";
              }
              uVar15 = FUN_00410814(param_1,(long)puVar19 + 2);
              uVar6 = *(undefined1 *)((long)puVar19 + 6);
              uVar16 = FUN_0046c6e4(&DAT_0049fa78,"none",*(undefined1 *)((long)puVar19 + 7));
              (*pcVar24)(param_1,", %s, %s/%u, Flags: [%s]",pcVar18,uVar15,uVar6,uVar16);
              goto LAB_004063a8;
            }
LAB_0040644c:
            (*pcVar24)(param_1," ERROR: length != 8");
LAB_00406494:
            pcVar24 = *(code **)(param_1 + 0x98);
            param_5 = " (invalid)";
            goto LAB_004064a0;
          }
          goto switchD_00405c58_caseD_3;
        }
        switch(bVar2) {
        case 1:
          puVar29 = param_4 + 6;
          puVar30 = puVar29 + (ulong)(local_90 >> 2) * 4;
          for (; puVar30 != puVar29; puVar29 = puVar29 + 4) {
            pcVar24 = *(code **)(param_1 + 0x98);
            uVar15 = FUN_0046c6ac(&DAT_0047f1f8,"Unknown Protocol (0x%04x)",
                                  CONCAT11(*puVar29,puVar29[1]));
            (*pcVar24)(param_1,"%s  L3 Protocol ID: %s",param_5,uVar15);
          }
          break;
        case 2:
          if (uVar20 < 0xc) {
            return 0xffffffff;
          }
          pcVar24 = *(code **)(param_1 + 0x98);
          uVar15 = FUN_0046c6ac(&DAT_0047f1f8,"Unknown Protocol (0x%04x)",
                                CONCAT11(param_4[6],param_4[7]));
          (*pcVar24)(param_1,"%s  L3 Protocol ID: %s",param_5,uVar15);
          pcVar18 = "";
          if ((char)param_4[8] < '\0') {
            pcVar18 = "no";
          }
          (**(code **)(param_1 + 0x98))(param_1,",%s merge capability",pcVar18);
          (**(code **)(param_1 + 0x98))
                    (param_1,"%s  Minimum VPI/VCI: %u/%u",param_5,
                     CONCAT11(param_4[8],param_4[9]) & 0xfff,
                     CONCAT11(param_4[10],param_4[0xb]) & 0xfff);
          pcVar18 = "%s  Maximum VPI/VCI: %u/%u";
          pcVar24 = *(code **)(param_1 + 0x98);
          uVar23 = CONCAT11(param_4[0xe],param_4[0xf]) & 0xfff;
          uVar20 = CONCAT11(param_4[0xc],param_4[0xd]) & 0xfff;
          goto LAB_00405cb0;
        case 3:
          if (uVar20 < 0xc) {
            return 0xffffffff;
          }
          pcVar24 = *(code **)(param_1 + 0x98);
          uVar15 = FUN_0046c6ac(&DAT_0047f1f8,"Unknown Protocol (0x%04x)",
                                CONCAT11(param_4[6],param_4[7]));
          (*pcVar24)(param_1,"%s  L3 Protocol ID: %s",param_5,uVar15);
          uVar23 = (*(uint *)(param_4 + 8) & 0xff00ff00) >> 8;
          uVar20 = (*(uint *)(param_4 + 0xc) & 0xff00ff00) >> 8;
          uVar11 = CONCAT11(param_4[8],param_4[9]) >> 7;
          if ((uVar11 & 3) == 0) {
            pcVar18 = "10";
            puVar17 = &DAT_004a83e6;
          }
          else {
            pcVar18 = "";
            if ((uVar11 & 3) == 2) {
              puVar17 = &DAT_004a40ae;
            }
            else {
              puVar17 = &DAT_004a83e6;
            }
          }
          (**(code **)(param_1 + 0x98))
                    (param_1,"%s  Minimum/Maximum DLCI: %u/%u, %s%s bit DLCI",param_5,
                     (uVar23 | (*(uint *)(param_4 + 8) & 0xff00ff) << 8) >> 0x10 |
                     (uVar23 & 0x7f) << 0x10,
                     (uVar20 | (*(uint *)(param_4 + 0xc) & 0xff00ff) << 8) >> 0x10 |
                     (uVar20 & 0x7f) << 0x10,pcVar18,puVar17);
          break;
        case 4:
          if (uVar20 < 4) {
            return 0xffffffff;
          }
          pcVar24 = *(code **)(param_1 + 0x98);
          uVar15 = FUN_0046c6ac(&DAT_00470888,"Unknown",param_4[4]);
          (*pcVar24)(param_1,"%s  LSP Encoding Type: %s (%u)",param_5,uVar15,param_4[4]);
          pcVar24 = *(code **)(param_1 + 0x98);
          uVar15 = FUN_0046c6ac(&DAT_00470978,"Unknown",param_4[5]);
          uVar6 = param_4[5];
          uVar16 = FUN_0046c6ac(&DAT_004704c8,"Unknown",CONCAT11(param_4[6],param_4[7]));
          (*pcVar24)(param_1,"%s  Switching Type: %s (%u), Payload ID: %s (0x%04x)",param_5,uVar15,
                     uVar6,uVar16,CONCAT11(param_4[6],param_4[7]));
          break;
        default:
          goto switchD_00405c58_caseD_3;
        }
        goto LAB_00405dac;
      }
      if (bVar3 == 5) {
        if (bVar2 == 1) {
          if (uVar20 < 4) {
            return 0xffffffff;
          }
          pcVar18 = "%s  Refresh Period: %ums";
          uVar23 = (*(uint *)(param_4 + 4) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_4 + 4) & 0xff00ff) << 8;
          uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
          pcVar24 = *(code **)(param_1 + 0x98);
          goto LAB_00405f94;
        }
        goto switchD_00405c58_caseD_3;
      }
      if (5 < bVar3) {
        if (bVar3 == 8) {
          if (bVar2 != 1) goto switchD_00405c58_caseD_3;
          if (uVar20 < 4) {
            return 0xffffffff;
          }
          pcVar24 = *(code **)(param_1 + 0x98);
          uVar15 = FUN_0046c6ac(&DAT_0049f9c8,"Unknown",
                                (uint)(byte)param_4[6] << 8 | (uint)(byte)param_4[5] << 0x10 |
                                (uint)(byte)param_4[7]);
          (*pcVar24)(param_1,"%s  Reservation Style: %s, Flags: [0x%02x]",param_5,uVar15,param_4[4])
          ;
        }
        else if (bVar3 < 9) {
          if (bVar3 != 6) goto LAB_00405558;
          switch(bVar2) {
          case 1:
          case 3:
            if (uVar20 < 8) {
              return 0xffffffff;
            }
            uVar6 = param_4[0xb];
            uVar7 = param_4[10];
            cVar4 = param_4[9];
            pcVar24 = *(code **)(param_1 + 0x98);
            uVar15 = FUN_00410814(param_1,puVar1);
            uVar5 = param_4[8];
            uVar16 = FUN_0046c6ac(&DAT_0049fca8,"unknown",cVar4);
            (*pcVar24)(param_1,"%s  Error Node Address: %s, Flags: [0x%02x]%s  Error Code: %s (%u)",
                       param_5,uVar15,uVar5,param_5,uVar16,cVar4);
            pcVar24 = *(code **)(param_1 + 0x98);
            if ((cVar4 == '\x1c') || (cVar4 == '}')) {
              puVar17 = &DAT_0049fda8;
            }
            else {
              if (cVar4 != '\x18') {
                (*pcVar24)(param_1,", Unknown Error Value (%u)",CONCAT11(uVar7,uVar6));
                break;
              }
              puVar17 = &DAT_0049fcf8;
            }
            uVar15 = FUN_0046c6ac(puVar17,"unknown");
            (*pcVar24)(param_1,", Error Value: %s (%u)",uVar15,CONCAT11(uVar7,uVar6));
            break;
          case 2:
          case 4:
            if (uVar20 < 0x14) {
              return 0xffffffff;
            }
            pcVar24 = *(code **)(param_1 + 0x98);
            cVar4 = param_4[0x15];
            uVar6 = param_4[0x16];
            uVar7 = param_4[0x17];
            uVar15 = FUN_00411038(param_1,puVar1);
            uVar5 = param_4[0x14];
            uVar16 = FUN_0046c6ac(&DAT_0049fca8,"unknown",cVar4);
            (*pcVar24)(param_1,"%s  Error Node Address: %s, Flags: [0x%02x]%s  Error Code: %s (%u)",
                       param_5,uVar15,uVar5,param_5,uVar16,cVar4);
            if (cVar4 == '\x18') {
              pcVar24 = *(code **)(param_1 + 0x98);
              uVar15 = FUN_0046c6ac(&DAT_0049fcf8,"unknown",CONCAT11(uVar6,uVar7));
              (*pcVar24)(param_1,", Error Value: %s (%u)",uVar15,CONCAT11(uVar6,uVar7));
            }
            break;
          default:
            goto switchD_00405c58_caseD_3;
          }
        }
        else {
LAB_004055b8:
          if (bVar2 != 2) goto switchD_00405c58_caseD_3;
          if (local_90 < 4) {
            return 0xffffffff;
          }
          uVar23 = uVar9 - 8 & 0xffff;
          (**(code **)(param_1 + 0x98))
                    (param_1,"%s  Msg-Version: %u, length: %u",param_5,(byte)param_4[4] >> 4,
                     (ulong)CONCAT11(param_4[6],param_4[7]) << 2);
          pbVar31 = param_4 + 8;
LAB_00405618:
          if (3 < uVar23) {
            bVar2 = pbVar31[3];
            uVar23 = uVar23 - 4;
            bVar3 = pbVar31[2];
            pbVar32 = pbVar31 + 4;
            pcVar24 = *(code **)(param_1 + 0x98);
            uVar15 = FUN_0046c6ac(&DAT_0049fba8,"unknown",*pbVar31);
            uVar20 = (CONCAT11(bVar3,bVar2) & 0x3fff) << 2;
            (*pcVar24)(param_1,"%s  Service Type: %s (%u), break bit %s set, Service length: %u",
                       param_5,uVar15,*pbVar31,&DAT_004a006e,uVar20);
            while( true ) {
              uVar23 = uVar23 & 0xffff;
              pbVar31 = pbVar32;
              if ((uVar20 < 4) || (uVar23 < 4)) goto LAB_00405618;
              if ((*(ulong *)(param_1 + 0x80) < 2) ||
                 ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar32 + 2)) break;
              pcVar24 = *(code **)(param_1 + 0x98);
              uVar26 = (uint)CONCAT11(pbVar32[2],pbVar32[3]);
              iVar8 = uVar26 * 4;
              uVar22 = (uint)*pbVar32;
              uVar15 = FUN_0046c6ac(&DAT_0049fbe8,"unknown",*pbVar32);
              (*pcVar24)(param_1,"\n\t      Parameter ID: %s (%u), length: %u, Flags: [0x%02x]",
                         uVar15,uVar22,iVar8,pbVar32[1]);
              if (uVar23 <= iVar8 + 3U) goto LAB_00405618;
              if (uVar22 == 10) {
                if (uVar26 == 1) {
                  if ((*(ulong *)(param_1 + 0x80) < 4) ||
                     ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar32 + 4)) break;
                  pcVar18 = "\n\t\tComposed MTU: %u bytes";
                  uVar26 = (*(uint *)(pbVar32 + 4) & 0xff00ff00) >> 8 |
                           (*(uint *)(pbVar32 + 4) & 0xff00ff) << 8;
                  uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
                  pcVar24 = *(code **)(param_1 + 0x98);
LAB_00405794:
                  (*pcVar24)(param_1,pcVar18,uVar26);
                }
              }
              else if (uVar22 < 0xb) {
                if (uVar22 == 6) {
                  if (uVar26 == 1) {
                    if ((*(ulong *)(param_1 + 0x80) < 4) ||
                       ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar32 + 4)) break;
                    uVar26 = (*(uint *)(pbVar32 + 4) & 0xff00ff00) >> 8 |
                             (*(uint *)(pbVar32 + 4) & 0xff00ff) << 8;
                    (**(code **)(param_1 + 0x98))
                              ((double)((float)(uVar26 >> 0x10 | uVar26 << 0x10) / 125000.0),param_1
                               ,"\n\t\tPath b/w estimate: %.10g Mbps");
                  }
                }
                else if (uVar22 == 8) {
                  if (uVar26 == 1) {
                    if ((*(ulong *)(param_1 + 0x80) < 4) ||
                       ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar32 + 4)) break;
                    (**(code **)(param_1 + 0x98))(param_1,"\n\t\tMinimum path latency: ");
                    pcVar24 = *(code **)(param_1 + 0x98);
                    uVar26 = (*(uint *)(pbVar32 + 4) & 0xff00ff00) >> 8 |
                             (*(uint *)(pbVar32 + 4) & 0xff00ff) << 8;
                    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
                    if (uVar26 != 0xffffffff) {
                      pcVar18 = "%u";
                      goto LAB_00405794;
                    }
                    (*pcVar24)(param_1,"don\'t care");
                  }
                }
                else {
                  if (uVar22 != 4) goto LAB_004068c4;
                  if (uVar26 == 1) {
                    if ((3 < *(ulong *)(param_1 + 0x80)) &&
                       (pbVar32 + 4 <= (byte *)(*(ulong *)(param_1 + 0x80) - 4))) {
                      pcVar18 = "\n\t\tIS hop count: %u";
                      pcVar24 = *(code **)(param_1 + 0x98);
                      uVar26 = (*(uint *)(pbVar32 + 4) & 0xff00ff00) >> 8 |
                               (*(uint *)(pbVar32 + 4) & 0xff00ff) << 8;
                      uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
                      goto LAB_00405794;
                    }
                    break;
                  }
                }
              }
              else if (uVar22 == 0x82) {
                if (uVar26 == 2) {
                  if ((7 < *(ulong *)(param_1 + 0x80)) &&
                     (pbVar32 + 4 <= (byte *)(*(ulong *)(param_1 + 0x80) - 8))) {
                    uVar26 = (*(uint *)(pbVar32 + 4) & 0xff00ff00) >> 8 |
                             (*(uint *)(pbVar32 + 4) & 0xff00ff) << 8;
                    (**(code **)(param_1 + 0x98))
                              ((double)((float)(uVar26 >> 0x10 | uVar26 << 0x10) / 125000.0),param_1
                               ,"\n\t\tRate: %.10g Mbps");
                    pcVar18 = "\n\t\tSlack Term: %u";
                    uVar26 = (*(uint *)(pbVar32 + 8) & 0xff00ff00) >> 8 |
                             (*(uint *)(pbVar32 + 8) & 0xff00ff) << 8;
                    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
                    pcVar24 = *(code **)(param_1 + 0x98);
                    goto LAB_00405794;
                  }
                  break;
                }
              }
              else if (uVar22 < 0x83) {
                if (uVar22 != 0x7f) goto LAB_004068c4;
                if (uVar26 == 5) {
                  if ((0x13 < *(ulong *)(param_1 + 0x80)) &&
                     (pbVar32 + 4 <= (byte *)(*(ulong *)(param_1 + 0x80) - 0x14))) {
                    uVar26 = (*(uint *)(pbVar32 + 4) & 0xff00ff00) >> 8 |
                             (*(uint *)(pbVar32 + 4) & 0xff00ff) << 8;
                    (**(code **)(param_1 + 0x98))
                              ((double)((float)(uVar26 >> 0x10 | uVar26 << 0x10) / 125000.0),param_1
                               ,"\n\t\tToken Bucket Rate: %.10g Mbps");
                    uVar26 = (*(uint *)(pbVar32 + 8) & 0xff00ff00) >> 8 |
                             (*(uint *)(pbVar32 + 8) & 0xff00ff) << 8;
                    (**(code **)(param_1 + 0x98))
                              ((double)(float)(uVar26 >> 0x10 | uVar26 << 0x10),param_1,
                               "\n\t\tToken Bucket Size: %.10g bytes");
                    uVar26 = (*(uint *)(pbVar32 + 0xc) & 0xff00ff00) >> 8 |
                             (*(uint *)(pbVar32 + 0xc) & 0xff00ff) << 8;
                    (**(code **)(param_1 + 0x98))
                              ((double)((float)(uVar26 >> 0x10 | uVar26 << 0x10) / 125000.0),param_1
                               ,"\n\t\tPeak Data Rate: %.10g Mbps");
                    uVar26 = (*(uint *)(pbVar32 + 0x10) & 0xff00ff00) >> 8 |
                             (*(uint *)(pbVar32 + 0x10) & 0xff00ff) << 8;
                    (**(code **)(param_1 + 0x98))
                              (param_1,"\n\t\tMinimum Policed Unit: %u bytes",
                               uVar26 >> 0x10 | uVar26 << 0x10);
                    pcVar18 = "\n\t\tMaximum Packet Size: %u bytes";
                    uVar26 = (*(uint *)(pbVar32 + 0x14) & 0xff00ff00) >> 8 |
                             (*(uint *)(pbVar32 + 0x14) & 0xff00ff) << 8;
                    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
                    pcVar24 = *(code **)(param_1 + 0x98);
                    goto LAB_00405794;
                  }
                  break;
                }
              }
              else if (uVar22 - 0x85 < 4) {
                if (uVar26 == 1) {
                  if ((3 < *(ulong *)(param_1 + 0x80)) &&
                     (pbVar32 + 4 <= (byte *)(*(ulong *)(param_1 + 0x80) - 4))) {
                    pcVar18 = "\n\t\tValue: %u";
                    uVar26 = (*(uint *)(pbVar32 + 4) & 0xff00ff00) >> 8 |
                             (*(uint *)(pbVar32 + 4) & 0xff00ff) << 8;
                    uVar26 = uVar26 >> 0x10 | uVar26 << 0x10;
                    pcVar24 = *(code **)(param_1 + 0x98);
                    goto LAB_00405794;
                  }
                  break;
                }
              }
              else {
LAB_004068c4:
                if (*(int *)(param_1 + 0x28) < 2) {
                  FUN_0046c5d8(param_1,pbVar32 + 4,"\n\t\t",iVar8);
                }
              }
              uVar26 = iVar8 + 4U & 0xffff;
              uVar23 = uVar23 - uVar26;
              uVar20 = uVar20 - uVar26 & 0xffff;
              pbVar32 = pbVar32 + (int)(iVar8 + 4U);
            }
            (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|rsvp]");
            goto LAB_00405618;
          }
        }
        goto LAB_00405dac;
      }
      if (bVar3 == 3) {
        switch(bVar2) {
        case 1:
        case 3:
          if (uVar20 < 8) {
            return 0xffffffff;
          }
          pcVar24 = *(code **)(param_1 + 0x98);
          uVar15 = FUN_00410814(param_1,puVar1);
          uVar23 = (*(uint *)(param_4 + 8) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_4 + 8) & 0xff00ff) << 8;
          (*pcVar24)(param_1,"%s  Previous/Next Interface: %s, Logical Interface Handle: 0x%08x",
                     param_5,uVar15,uVar23 >> 0x10 | uVar23 << 0x10);
          bVar13 = uVar9 != 0xc;
          goto LAB_00405db0;
        case 2:
        case 4:
          if (uVar20 < 0x14) {
            return 0xffffffff;
          }
          pcVar24 = *(code **)(param_1 + 0x98);
          uVar15 = FUN_00411038(param_1,puVar1);
          uVar23 = (*(uint *)(param_4 + 0x14) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_4 + 0x14) & 0xff00ff) << 8;
          (*pcVar24)(param_1,"%s  Previous/Next Interface: %s, Logical Interface Handle: 0x%08x",
                     param_5,uVar15,uVar23 >> 0x10 | uVar23 << 0x10);
        }
        goto switchD_00405c58_caseD_3;
      }
      if (3 < bVar3) {
        if (bVar2 == 1) {
          if (uVar20 < 0x20) {
            return 0xffffffff;
          }
          uVar6 = param_4[7];
          pcVar24 = *(code **)(param_1 + 0x98);
          uVar26 = (*(uint *)(param_4 + 0x10) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_4 + 0x10) & 0xff00ff) << 8;
          uVar7 = param_4[6];
          uVar23 = *(uint *)(param_4 + 8);
          uVar20 = *(uint *)(param_4 + 0xc);
          uVar15 = FUN_0046c6e4(&DAT_0049fe98,"none",(char)*puVar1);
          uVar23 = (uVar23 & 0xff00ff00) >> 8 | (uVar23 & 0xff00ff) << 8;
          uVar20 = (uVar20 & 0xff00ff00) >> 8 | (uVar20 & 0xff00ff) << 8;
          (*pcVar24)(param_1,"%s  Key-ID 0x%04x%08x, Sequence 0x%08x%08x, Flags [%s]",param_5,
                     CONCAT11(uVar7,uVar6),uVar23 >> 0x10 | uVar23 << 0x10,
                     uVar20 >> 0x10 | uVar20 << 0x10,uVar26 >> 0x10 | uVar26 << 0x10,uVar15);
          uVar23 = (*(uint *)(param_4 + 0x18) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_4 + 0x18) & 0xff00ff) << 8;
          uVar20 = (*(uint *)(param_4 + 0x14) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_4 + 0x14) & 0xff00ff) << 8;
          uVar26 = (*(uint *)(param_4 + 0x20) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_4 + 0x20) & 0xff00ff) << 8;
          uVar22 = (*(uint *)(param_4 + 0x1c) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_4 + 0x1c) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1,"%s  MD5-sum 0x%08x%08x%08x%08x ",param_5,
                     uVar20 >> 0x10 | uVar20 << 0x10,uVar23 >> 0x10 | uVar23 << 0x10,
                     uVar22 >> 0x10 | uVar22 << 0x10,uVar26 >> 0x10 | uVar26 << 0x10);
          uVar14 = FUN_0046b7b0(param_1,param_2,param_3,param_4 + 0x14,&LAB_0045e028,param_7);
          pcVar24 = *(code **)(param_1 + 0x98);
          uVar15 = FUN_0046c6ac(&DAT_004aa4d0,"Unknown",uVar14);
          (*pcVar24)(param_1," (%s)",uVar15);
          goto LAB_00405dac;
        }
        goto switchD_00405c58_caseD_3;
      }
      if (bVar3 != 1) goto LAB_00405558;
      switch(bVar2) {
      case 1:
        if (uVar22 < 8) {
          return 0xffffffff;
        }
        pcVar24 = *(code **)(param_1 + 0x98);
        uVar15 = FUN_00410814(param_1,puVar1);
        (*pcVar24)(param_1,"%s  IPv4 DestAddress: %s, Protocol ID: 0x%02x",param_5,uVar15,param_4[8]
                  );
        bVar2 = param_4[9];
        pcVar24 = *(code **)(param_1 + 0x98);
        uVar11 = CONCAT11(param_4[10],param_4[0xb]);
        goto LAB_00405ca4;
      case 2:
        if (uVar22 < 0x14) {
          return 0xffffffff;
        }
        pcVar24 = *(code **)(param_1 + 0x98);
        uVar15 = FUN_00411038(param_1,puVar1);
        (*pcVar24)(param_1,"%s  IPv6 DestAddress: %s, Protocol ID: 0x%02x",param_5,uVar15,
                   param_4[0x14]);
        bVar2 = param_4[0x15];
        pcVar24 = *(code **)(param_1 + 0x98);
        uVar11 = CONCAT11(param_4[0x16],param_4[0x17]);
LAB_00405ca4:
        uVar23 = (uint)uVar11;
        uVar20 = (uint)bVar2;
        pcVar18 = "%s  Flags: [0x%02x], DestPort %u";
LAB_00405cb0:
        (*pcVar24)(param_1,pcVar18,param_5,uVar20,uVar23);
        goto LAB_00405dac;
      default:
        goto switchD_00405c58_caseD_3;
      case 7:
      case 0xb:
        if (uVar22 < 0xc) {
          return 0xffffffff;
        }
        pcVar24 = *(code **)(param_1 + 0x98);
        uVar15 = FUN_00410814(param_1,puVar1);
        uVar21 = CONCAT11(param_4[10],param_4[0xb]);
        uVar16 = FUN_00410814(param_1,param_4 + 0xc);
        pcVar18 = "%s  IPv4 Tunnel EndPoint: %s, Tunnel ID: 0x%04x, Extended Tunnel ID: %s";
        break;
      case 8:
        if (uVar22 < 0x24) {
          return 0xffffffff;
        }
        pcVar24 = *(code **)(param_1 + 0x98);
        uVar15 = FUN_00411038(param_1,puVar1);
        uVar21 = CONCAT11(param_4[0x16],param_4[0x17]);
        uVar16 = FUN_00411038(param_1,param_4 + 0x18);
        pcVar18 = "%s  IPv6 Tunnel EndPoint: %s, Tunnel ID: 0x%04x, Extended Tunnel ID: %s";
        break;
      case 0xd:
        if (uVar22 < 0xc) {
          return 0xffffffff;
        }
        pcVar24 = *(code **)(param_1 + 0x98);
        uVar15 = FUN_00410814(param_1,puVar1);
        uVar21 = CONCAT11(param_4[10],param_4[0xb]);
        uVar16 = FUN_00410814(param_1,param_4 + 0xc);
        pcVar18 = "%s  IPv4 P2MP LSP ID: %s, Tunnel ID: 0x%04x, Extended Tunnel ID: %s";
        break;
      case 0xe:
        if (uVar22 < 0x1a) {
          return 0xffffffff;
        }
        uVar6 = param_4[0xb];
        uVar7 = param_4[10];
        pcVar24 = *(code **)(param_1 + 0x98);
        uVar23 = *(uint *)(param_4 + 4);
        uVar15 = FUN_00411038(param_1,param_4 + 0xc);
        uVar23 = (uVar23 & 0xff00ff00) >> 8 | (uVar23 & 0xff00ff) << 8;
        (*pcVar24)(param_1,"%s  IPv6 P2MP LSP ID: 0x%08x, Tunnel ID: 0x%04x, Extended Tunnel ID: %s"
                   ,param_5,uVar23 >> 0x10 | uVar23 << 0x10,CONCAT11(uVar7,uVar6),uVar15);
        goto LAB_00405dac;
      }
      (*pcVar24)(param_1,pcVar18,param_5,uVar15,uVar21,uVar16);
      goto LAB_00405dac;
    }
    switch(uVar27) {
    case 1:
switchD_00406054_caseD_1:
      if (uVar22 < 8) {
        return 0xffffffff;
      }
      pcVar24 = *(code **)(param_1 + 0x98);
      uVar15 = FUN_00410814(param_1,puVar1);
      uVar6 = param_4[10];
      uVar7 = param_4[0xb];
      break;
    case 2:
switchD_00406054_caseD_2:
      if (uVar22 < 0x14) {
        return 0xffffffff;
      }
      pcVar24 = *(code **)(param_1 + 0x98);
      uVar15 = FUN_00411038(param_1,puVar1);
      uVar6 = param_4[0x16];
      uVar7 = param_4[0x17];
      break;
    case 3:
      if (uVar20 < 0x14) {
        return 0xffffffff;
      }
      pcVar24 = *(code **)(param_1 + 0x98);
      uVar15 = FUN_00411038(param_1,puVar1);
      uVar23 = (uint)(byte)param_4[0x16] << 8 | (uint)(byte)param_4[0x15] << 0x10 |
               (uint)(byte)param_4[0x17];
      pcVar18 = "%s  Source Address: %s, Flow Label: %u";
      goto LAB_0040608c;
    default:
      goto switchD_00405c58_caseD_3;
    case 7:
      if (uVar20 < 8) {
        return 0xffffffff;
      }
      pcVar24 = *(code **)(param_1 + 0x98);
      uVar15 = FUN_00410814(param_1,puVar1);
      uVar6 = param_4[10];
      uVar7 = param_4[0xb];
      goto LAB_00406cd4;
    case 8:
      if (uVar20 < 0x14) {
        return 0xffffffff;
      }
      pcVar24 = *(code **)(param_1 + 0x98);
      uVar15 = FUN_00410814(param_1,puVar1);
      uVar6 = param_4[0x16];
      uVar7 = param_4[0x17];
LAB_00406cd4:
      uVar23 = (uint)CONCAT11(uVar6,uVar7);
      pcVar18 = "%s  Source Address: %s, LSP-ID: 0x%04x";
      goto LAB_0040608c;
    case 0xc:
switchD_00406054_caseD_c:
      if (uVar22 < 0x10) {
        return 0xffffffff;
      }
      pcVar24 = *(code **)(param_1 + 0x98);
      uVar15 = FUN_00410814(param_1,puVar1);
      uVar21 = CONCAT11(param_4[10],param_4[0xb]);
      uVar16 = FUN_00410814(param_1,param_4 + 0xc);
      uVar12 = CONCAT11(param_4[0x10],param_4[0x11]);
      pcVar18 = 
      "%s  IPv4 Tunnel Sender Address: %s, LSP ID: 0x%04x%s  Sub-Group Originator ID: %s, Sub-Group ID: 0x%04x"
      ;
      goto LAB_00406d48;
    case 0xd:
switchD_00406054_caseD_d:
      if (uVar22 < 0x28) {
        return 0xffffffff;
      }
      pcVar24 = *(code **)(param_1 + 0x98);
      uVar15 = FUN_00411038(param_1,puVar1);
      uVar21 = CONCAT11(param_4[0x16],param_4[0x17]);
      uVar16 = FUN_00411038(param_1,param_4 + 0x18);
      uVar12 = CONCAT11(param_4[0x2a],param_4[0x2b]);
      pcVar18 = 
      "%s  IPv6 Tunnel Sender Address: %s, LSP ID: 0x%04x%s  Sub-Group Originator ID: %s, Sub-Group ID: 0x%04x"
      ;
LAB_00406d48:
      (*pcVar24)(param_1,pcVar18,param_5,uVar15,uVar21,param_5,uVar16,uVar12);
      goto LAB_00405dac;
    }
    uVar23 = (uint)CONCAT11(uVar6,uVar7);
    pcVar18 = "%s  Source Address: %s, Source Port: %u";
LAB_0040608c:
    (*pcVar24)(param_1,pcVar18,param_5,uVar15,uVar23);
LAB_00405dac:
    bVar13 = false;
LAB_00405db0:
    if ((1 < *(int *)(param_1 + 0x28)) || (bVar13)) {
      FUN_0046c5d8(param_1,puVar1,"\n\t    ",uVar10);
    }
    param_4 = param_4 + uVar25;
    local_8c = local_8c - uVar9;
  } while( true );
}

