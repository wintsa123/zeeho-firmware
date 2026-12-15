// 功能：功能未能确认；可见对 _mcount、__get_free_pages 的调用。
// rea decompile_all
// name: FUN_0011cab0
// address: 0x11cab0
// body: available
// range: 0x11cab0-0x11ce03 inclusive
// range: 0x11ce08-0x11d08b inclusive
// range: 0x11d090-0x11d20b inclusive
// range: 0x11d210-0x11d343 inclusive
// range: 0x11d348-0x11d373 inclusive
// range: 0x11d378-0x11d48f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0011d2b4) */

ulong FUN_0011cab0(ulong *param_1,ulong *param_2,long *param_3,long *param_4,int *param_5,
                  long param_6,int param_7,int param_8,int param_9)

{
  ulong uVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  char *param0;
  char *param8;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  uchar uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  char *pcVar19;
  uint uVar20;
  long lVar21;
  int iVar22;
  uint *puVar23;
  char *param7;
  undefined4 uVar24;
  ulong uVar25;
  uint *puVar26;
  long lVar27;
  long *plVar28;
  uint *puVar29;
  char *pcVar30;
  char *param0_00;
  int local_54;
  long *local_50;
  int local_30;
  
  _mcount();
  if (*param_2 == 0 || 6 < param_7) {
    return 0;
  }
  param0 = (char *)__get_free_pages(0x2400000,1);
  if (param0 == (char *)0x0) {
    return 0xfffffffffffffff4;
  }
  if (*(int **)(param_5 + 0xe) == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = **(int **)(param_5 + 0xe);
    if (iVar5 == -1) {
      iVar5 = 0;
    }
  }
  if ((uint)param_5[7] < 7) {
    param8 = (&PTR_DAT_00120510)[(uint)param_5[7]];
  }
  else {
    param8 = "??";
  }
  iVar5 = sprintf(param0,
                  "\nT:  Bus=%2.2d Lev=%2.2d Prnt=%2.2d Port=%2.2d Cnt=%2.2d Dev#=%3d Spd=%-4s MxCh=%2d\n"
                  ,*(int *)(param_6 + 8),param_7,iVar5,param_8,param_9,*param_5,param8,
                  param_5[0x12e]);
  uVar24 = (undefined4)((ulong)param8 >> 0x20);
  param0_00 = param0 + iVar5;
  if (param_7 == 0) {
    uVar8 = param_5[7];
    iVar5 = 0x1c2;
    if (uVar8 == 3 || 4 < uVar8) {
      iVar5 = 400;
    }
    iVar6 = 900;
    if (uVar8 == 3 || 4 < uVar8) {
      iVar6 = 800;
    }
    iVar7 = 0;
    if (iVar6 != 0) {
      iVar7 = (iVar5 + *(int *)(param_6 + 0x70) * 100) / iVar6;
    }
    iVar5 = sprintf(param0_00,"B:  Alloc=%3d/%3d us (%2d%%), #Int=%3d, #Iso=%3d\n",
                    *(int *)(param_6 + 0x70),iVar6,iVar7,*(int *)(param_6 + 0x74),
                    *(int *)(param_6 + 0x78));
    uVar24 = (undefined4)((ulong)param8 >> 0x20);
    param0_00 = param0_00 + iVar5;
    if (param0_00 <= param0 + 0x1f00) goto LAB_0011cdd4;
  }
  else if (param0_00 <= param0 + 0x1f00) {
LAB_0011cdd4:
    pcVar30 = param0 + 0x1f00;
    bVar2 = *(byte *)(param_5 + 0xd3);
    uVar3 = *(ushort *)(param_5 + 0xd5);
    if (bVar2 == 0) {
      pcVar19 = ">ifc";
    }
    else {
      iVar5 = 0;
      uVar8 = 1;
      puVar29 = &DAT_001205f8;
      while (iVar5 = iVar5 + 1, uVar8 != 0xffffffff && bVar2 != uVar8) {
        uVar8 = *puVar29;
        puVar29 = puVar29 + 4;
      }
      pcVar19 = (&PTR_DAT_001205e0)[(long)iVar5 * 2];
    }
    param8 = (char *)CONCAT44(uVar24,(uint)*(byte *)((long)param_5 + 0x34f));
    iVar5 = sprintf(param0_00,
                    "D:  Ver=%2x.%02x Cls=%02x(%-5s) Sub=%02x Prot=%02x MxPS=%2d #Cfgs=%3d\n",
                    (uint)(*(ushort *)((long)param_5 + 0x34a) >> 8),
                    (uint)(byte)*(ushort *)((long)param_5 + 0x34a),(uint)bVar2,pcVar19,
                    (uint)*(byte *)((long)param_5 + 0x34d),(uint)*(byte *)((long)param_5 + 0x34e),
                    (uint)*(byte *)((long)param_5 + 0x34f),(uint)*(byte *)((long)param_5 + 0x359));
    param0_00 = param0_00 + iVar5;
    if (param0_00 <= pcVar30) {
      iVar5 = sprintf(param0_00,"P:  Vendor=%04x ProdID=%04x Rev=%2x.%02x\n",
                      (uint)*(ushort *)(param_5 + 0xd4),(uint)*(ushort *)((long)param_5 + 0x352),
                      (uint)(uVar3 >> 8),(uint)(byte)uVar3);
      param0_00 = param0_00 + iVar5;
      if (param0_00 <= pcVar30) {
        if (*(char **)(param_5 + 0x126) != (char *)0x0) {
          iVar5 = sprintf(param0_00,"S:  Manufacturer=%.100s\n",*(char **)(param_5 + 0x126));
          param0_00 = param0_00 + iVar5;
          if (pcVar30 < param0_00) goto LAB_0011cc10;
        }
        if (*(char **)(param_5 + 0x124) != (char *)0x0) {
          iVar5 = sprintf(param0_00,"S:  Product=%.100s\n",*(char **)(param_5 + 0x124));
          param0_00 = param0_00 + iVar5;
          if (pcVar30 < param0_00) goto LAB_0011cc10;
        }
        if (*(char **)(param_5 + 0x128) == (char *)0x0) {
          if (*(char *)((long)param_5 + 0x359) == '\0' || pcVar30 < param0_00) goto LAB_0011cc28;
LAB_0011cef0:
          local_54 = 0;
          do {
            if (pcVar30 < param0_00) goto LAB_0011cc10;
            lVar13 = *(long *)(param_5 + 0xda) + (long)local_54 * 0x2a8;
            if (lVar13 == 0) {
              builtin_strncpy(param0_00,"(null Cfg. desc.)\n",0x13);
              param0_00 = param0_00 + 0x12;
            }
            else {
              plVar28 = (long *)(lVar13 + 0x18);
              iVar6 = param_5[7];
              iVar5 = 2;
              if (4 < iVar6) {
                iVar5 = 8;
              }
              uVar14 = ' ';
              if (lVar13 == *(long *)(param_5 + 0xdc)) {
                uVar14 = '*';
              }
              iVar5 = sprintf(param0_00,"C:%c #Ifs=%2d Cfg#=%2d Atr=%02x MxPwr=%3dmA\n",uVar14,
                              (uint)*(byte *)(lVar13 + 4),(uint)*(byte *)(lVar13 + 5),
                              (uint)*(byte *)(lVar13 + 7),(uint)*(byte *)(lVar13 + 8) * iVar5);
              param0_00 = param0_00 + iVar5;
              local_50 = (long *)(lVar13 + 0x98);
              do {
                lVar21 = *plVar28;
                if (lVar21 == 0) break;
                if (param0_00 <= pcVar30) {
                  bVar2 = *(byte *)(lVar21 + 4);
                  if (bVar2 == 0) {
                    pcVar19 = ">ifc";
                  }
                  else {
                    iVar5 = 0;
                    uVar8 = 1;
                    puVar29 = &DAT_001205f8;
                    while (iVar5 = iVar5 + 1, uVar8 != 0xffffffff && uVar8 != bVar2) {
                      uVar8 = *puVar29;
                      puVar29 = puVar29 + 4;
                    }
                    pcVar19 = (&PTR_DAT_001205e0)[(long)iVar5 * 2];
                  }
                  iVar5 = sprintf(param0_00,
                                  "A:  FirstIf#=%2d IfCount=%2d Cls=%02x(%-5s) Sub=%02x Prot=%02x\n"
                                  ,(uint)*(byte *)(lVar21 + 2),(uint)*(byte *)(lVar21 + 3),
                                  (uint)bVar2,pcVar19,(uint)*(byte *)(lVar21 + 5),
                                  (uint)*(byte *)(lVar21 + 6));
                  param0_00 = param0_00 + iVar5;
                }
                plVar28 = plVar28 + 1;
              } while (local_50 != plVar28);
              uVar8 = (uint)*(byte *)(lVar13 + 4);
              local_30 = 0;
              if (*(byte *)(lVar13 + 4) != 0) {
                do {
                  puVar29 = (uint *)local_50[0x20];
                  lVar21 = *local_50;
                  if (*puVar29 != 0) {
                    if (param0_00 <= pcVar30) {
                      uVar8 = 0;
                      lVar27 = 0;
                      puVar23 = puVar29;
                      if (lVar21 == 0) goto LAB_0011d1b4;
LAB_0011d03c:
                      if (*(undefined8 **)(lVar21 + 0xc0) == (undefined8 *)0x0) {
                        pcVar19 = "(none)";
                      }
                      else {
                        pcVar19 = (char *)**(undefined8 **)(lVar21 + 0xc0);
                      }
                      puVar26 = puVar29 + (long)(int)uVar8 * 10;
                      uVar20 = (uint)*(byte *)((long)puVar26 + 0xd);
                      uVar15 = (uint)*(byte *)((long)puVar26 + 10);
                      uVar14 = ' ';
                      if (puVar23 + 2 == *(uint **)(lVar21 + 8)) {
                        uVar14 = '*';
                      }
                      uVar16 = (uint)*(byte *)((long)puVar26 + 0xb);
                      uVar18 = (uint)(byte)puVar26[3];
                      if (*(byte *)((long)puVar26 + 0xd) == 0) goto LAB_0011d1d8;
LAB_0011d07c:
                      iVar5 = 0;
                      uVar9 = 1;
                      puVar23 = &DAT_001205f8;
                      while (iVar5 = iVar5 + 1, uVar9 != 0xffffffff && uVar20 != uVar9) {
                        uVar9 = *puVar23;
                        puVar23 = puVar23 + 4;
                      }
                      param7 = (&PTR_DAT_001205e0)[(long)iVar5 * 2];
                      do {
                        param8 = (char *)CONCAT44((int)((ulong)param8 >> 0x20),
                                                  (uint)*(byte *)((long)puVar26 + 0xe));
                        iVar5 = sprintf(param0_00,
                                        "I:%c If#=%2d Alt=%2d #EPs=%2d Cls=%02x(%-5s) Sub=%02x Prot=%02x Driver=%s\n"
                                        ,uVar14,uVar15,uVar16,uVar18,uVar20,param7,
                                        (uint)*(byte *)((long)puVar26 + 0xe),
                                        (uint)*(byte *)((long)puVar26 + 0xf),pcVar19);
                        param0_00 = param0_00 + iVar5;
                        if ((char)puVar26[3] != '\0' && param0_00 <= pcVar30) {
                          iVar5 = 0;
                          do {
                            if (pcVar30 < param0_00) {
                              if (*puVar29 <= uVar8 + 1) goto LAB_0011d224;
                              goto LAB_0011cc10;
                            }
                            lVar11 = *(long *)(puVar29 + lVar27 * 10 + 8) + (long)iVar5 * 0x50;
                            uVar14 = 'O';
                            if ((*(byte *)(lVar11 + 2) & 0x80) != 0) {
                              uVar14 = 'I';
                            }
                            if (iVar6 == 3) {
                              uVar3 = *(ushort *)(lVar11 + 4);
                              uVar15 = uVar3 & 0x1800;
                              uVar16 = (uint)uVar3;
                              uVar20 = (uint)uVar3;
                              if (uVar15 == 0x800) {
                                iVar7 = 2;
LAB_0011d37c:
                                uVar18 = (uint)*(byte *)(lVar11 + 3);
                                uVar15 = uVar18 & 3;
                                if (uVar15 == 2) {
LAB_0011d3d4:
                                  if (uVar14 == 'O') {
                                    uVar15 = (uint)*(byte *)(lVar11 + 6);
                                    pcVar19 = "Bulk";
                                    iVar22 = 0x7d;
                                    goto LAB_0011d2d0;
                                  }
                                  uVar20 = uVar16;
                                  goto LAB_0011d33c;
                                }
                                if (uVar15 == 3) {
                                  bVar2 = *(byte *)(lVar11 + 6);
                                  uVar20 = uVar16;
                                  goto LAB_0011d328;
                                }
                                if (uVar15 == 1) goto LAB_0011d34c;
                              }
                              else {
                                iVar7 = 3;
                                if (uVar15 == 0x1000) goto LAB_0011d37c;
                                uVar18 = (uint)*(byte *)(lVar11 + 3);
                                bVar2 = *(byte *)(lVar11 + 3) & 3;
                                if (bVar2 == 2) {
                                  iVar7 = 1;
                                  goto LAB_0011d3d4;
                                }
                                if (bVar2 == 3) goto LAB_0011d314;
                                if (bVar2 == 1) {
                                  iVar7 = 1;
                                  uVar16 = (uint)uVar3;
                                  goto LAB_0011d34c;
                                }
                                iVar7 = 1;
                              }
                              uVar15 = (uint)*(byte *)(lVar11 + 6);
                              uVar14 = 'B';
                              pcVar19 = "Ctrl";
                              iVar22 = 0x7d;
LAB_0011d2d0:
                              uVar15 = iVar22 * uVar15;
                              uVar24 = 0x75;
                              if (uVar15 % 1000 == 0) {
                                uVar15 = uVar15 / 1000;
                                goto LAB_0011d150;
                              }
                            }
                            else {
                              uVar18 = (uint)*(byte *)(lVar11 + 3);
                              bVar2 = *(byte *)(lVar11 + 3) & 3;
                              if (bVar2 != 2) {
                                if (bVar2 == 3) {
                                  uVar20 = (uint)*(ushort *)(lVar11 + 4);
                                  uVar16 = uVar20;
                                  if (iVar6 == 3 || 4 < iVar6) {
LAB_0011d314:
                                    iVar7 = 1;
                                    bVar2 = *(byte *)(lVar11 + 6);
                                    uVar20 = uVar16;
LAB_0011d328:
                                    pcVar19 = "Int.";
                                    uVar15 = 1 << (ulong)(bVar2 - 1 & 0x1f);
                                    iVar22 = 0x7d;
                                  }
                                  else {
                                    uVar15 = (uint)*(byte *)(lVar11 + 6);
                                    iVar7 = 1;
                                    pcVar19 = "Int.";
LAB_0011d2cc:
                                    iVar22 = 1000;
                                  }
                                }
                                else {
                                  if (bVar2 != 1) {
                                    uVar20 = (uint)*(ushort *)(lVar11 + 4);
                                    uVar14 = 'B';
                                    pcVar19 = "Ctrl";
                                    iVar7 = 1;
                                    uVar15 = 0;
                                    goto LAB_0011d150;
                                  }
                                  iVar7 = 1;
                                  uVar16 = (uint)*(ushort *)(lVar11 + 4);
LAB_0011d34c:
                                  uVar20 = uVar16;
                                  pcVar19 = "Isoc";
                                  uVar15 = 1 << (ulong)(*(byte *)(lVar11 + 6) - 1 & 0x1f);
                                  if (iVar6 < 5 && iVar6 != 3) goto LAB_0011d2cc;
                                  iVar22 = 0x7d;
                                }
                                goto LAB_0011d2d0;
                              }
                              iVar7 = 1;
                              uVar20 = (uint)*(ushort *)(lVar11 + 4);
LAB_0011d33c:
                              pcVar19 = "Bulk";
                              uVar15 = 0;
LAB_0011d150:
                              uVar24 = 0x6d;
                            }
                            param8 = (char *)CONCAT44((int)((ulong)param8 >> 0x20),uVar24);
                            iVar5 = iVar5 + 1;
                            iVar7 = sprintf(param0_00,
                                            "E:  Ad=%02x(%c) Atr=%02x(%-4s) MxPS=%4d Ivl=%d%cs\n",
                                            (uint)*(byte *)(lVar11 + 2),uVar14,uVar18,pcVar19,
                                            (uVar20 & 0x7ff) * iVar7,uVar15,(uchar)uVar24);
                            param0_00 = param0_00 + iVar7;
                          } while (iVar5 < (int)(uint)(byte)puVar26[3] && param0_00 <= pcVar30);
                        }
                        uVar8 = uVar8 + 1;
                        if (*puVar29 <= uVar8) {
LAB_0011d224:
                          uVar8 = (uint)*(byte *)(lVar13 + 4);
                          goto LAB_0011d228;
                        }
                        if (pcVar30 < param0_00) break;
                        lVar27 = (long)(int)uVar8;
                        puVar23 = puVar29 + lVar27 * 10;
                        if (lVar21 != 0) goto LAB_0011d03c;
LAB_0011d1b4:
                        pcVar19 = "";
                        uVar14 = ' ';
                        puVar26 = puVar29 + (long)(int)uVar8 * 10;
                        uVar20 = (uint)*(byte *)((long)puVar26 + 0xd);
                        uVar15 = (uint)*(byte *)((long)puVar26 + 10);
                        uVar16 = (uint)*(byte *)((long)puVar26 + 0xb);
                        uVar18 = (uint)(byte)puVar26[3];
                        if (uVar20 != 0) goto LAB_0011d07c;
LAB_0011d1d8:
                        param7 = ">ifc";
                      } while( true );
                    }
                    goto LAB_0011cc10;
                  }
LAB_0011d228:
                  local_30 = local_30 + 1;
                  local_50 = local_50 + 1;
                } while (local_30 < (int)uVar8);
              }
            }
            local_54 = local_54 + 1;
          } while (local_54 < (int)(uint)*(byte *)((long)param_5 + 0x359) && param0_00 <= pcVar30);
        }
        else {
          iVar5 = sprintf(param0_00,"S:  SerialNumber=%.100s\n",*(char **)(param_5 + 0x128));
          param0_00 = param0_00 + iVar5;
          if (*(char *)((long)param_5 + 0x359) != '\0' && param0_00 <= pcVar30) goto LAB_0011cef0;
        }
        if (param0_00 <= pcVar30) goto LAB_0011cc28;
      }
    }
  }
LAB_0011cc10:
  builtin_strncpy(param0_00,"(truncated)\n",0xd);
  param0_00 = param0_00 + 0xc;
LAB_0011cc28:
  lVar13 = *param_3;
  uVar10 = (long)param0_00 - (long)param0 & 0xffffffff;
  if (lVar13 < (long)uVar10) {
    uVar25 = (ulong)(uint)((int)((long)param0_00 - (long)param0) - (int)lVar13);
    if (*param_2 < uVar25) {
      uVar25 = *param_2 & 0xffffffff;
    }
    uVar17 = *param_1;
    lVar21 = sp_el0;
    bVar4 = CARRY8(uVar17,uVar25);
    uVar10 = uVar17 + uVar25;
    uVar1 = 0;
    if (!bVar4 || uVar10 == 0) {
      uVar1 = *(ulong *)(lVar21 + 8);
    }
    if (bVar4) {
      uVar10 = 0xffffffffffffffff;
    }
    uVar12 = uVar25;
    if (!CARRY8(uVar10,~uVar1) && !CARRY8(uVar10 + ~uVar1,(ulong)bVar4) || uVar10 == uVar1 + !bVar4)
    {
      uVar12 = __arch_copy_to_user(uVar17,param0 + lVar13,uVar25);
    }
    if (uVar12 != 0) {
      free_pages(param0,1);
      return 0xfffffffffffffff2;
    }
    *param_2 = *param_2 - uVar25;
    *param_4 = *param_4 + uVar25;
    *param_1 = *param_1 + uVar25;
    *param_3 = 0;
  }
  else {
    uVar25 = 0;
    *param_3 = lVar13 - uVar10;
  }
  free_pages(param0,1);
  lVar13 = usb_hub_find_child(param_5,1);
  if (0 < param_5[0x12e]) {
    iVar5 = 0;
    iVar6 = 1;
    do {
      uVar24 = (undefined4)((ulong)param8 >> 0x20);
      if (lVar13 != 0) {
        iVar5 = iVar5 + 1;
        mutex_lock(lVar13 + 0xf8);
        param8 = (char *)CONCAT44(uVar24,iVar5);
        iVar7 = FUN_0011cab0(param_1,param_2,param_3,param_4,lVar13,param_6,param_7 + 1,iVar6 + -1,
                             param8);
        mutex_unlock(lVar13 + 0xf8);
        if (iVar7 == -0xe) {
          return uVar25;
        }
        uVar25 = uVar25 + (long)iVar7;
      }
      iVar6 = iVar6 + 1;
      lVar13 = usb_hub_find_child(param_5,iVar6);
    } while (iVar6 <= param_5[0x12e]);
  }
  return uVar25;
}

