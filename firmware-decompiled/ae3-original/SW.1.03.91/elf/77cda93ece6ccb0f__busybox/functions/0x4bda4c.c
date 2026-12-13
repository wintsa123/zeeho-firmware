// 功能：功能未能确认；可见将 0 写入 *DAT_00529350 的操作。
// rea decompile_all
// name: FUN_004bda4c
// address: 0x4bda4c
// body: available
// range: 0x4bda4c-0x4be64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004bda4c(long param_1,int param_2)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  ulong uVar22;
  undefined8 *puVar23;
  ulong uVar24;
  long lVar25;
  undefined1 *puVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  byte bVar30;
  long lVar31;
  byte *pbVar32;
  char *pcVar33;
  uint uVar34;
  uint uVar35;
  long *plVar36;
  int iVar37;
  undefined *puVar38;
  byte *pbVar39;
  ulong uVar40;
  ulong unaff_x27;
  long lVar41;
  int local_170;
  ulong local_160;
  char *local_150;
  char *local_148;
  undefined1 local_118;
  undefined1 local_117;
  undefined4 local_114;
  undefined1 auStack_110 [8];
  ulong local_108;
  ulong local_100;
  byte local_f8;
  byte local_f7;
  undefined1 auStack_e8 [104];
  undefined1 auStack_80 [16];
  uint local_70;
  
  *(long *)(DAT_00529358 + 8) = param_1;
  iVar16 = FUN_00401e90();
  if (iVar16 != 0) {
    return;
  }
  if (param_2 == 0) {
    lVar19 = FUN_004a4830(param_1,"/dev/hd");
    bVar15 = false;
    if (lVar19 != 0) {
      FUN_00429690(auStack_e8,100,"/proc/ide/%s/media",param_1 + 5);
      lVar19 = FUN_004a5254(auStack_e8);
      if ((lVar19 == 0) || (lVar20 = FUN_0042eea8(auStack_e8,100,lVar19), lVar20 == 0)) {
        iVar16 = FUN_0045e770(param_1,auStack_80);
        if (iVar16 == 0) {
          bVar15 = (local_70 & 0x92) == 0;
          if (lVar19 == 0) goto LAB_004bdb60;
        }
        else {
          if (lVar19 == 0) goto LAB_004bdb64;
          bVar15 = false;
        }
      }
      else {
        bVar15 = true;
        lVar20 = FUN_004a4830(auStack_e8,"cdrom");
        if (lVar20 == 0) {
          lVar20 = FUN_004a4830(auStack_e8,&DAT_0050da8d);
          bVar15 = lVar20 != 0;
        }
      }
      FUN_0042a198(lVar19);
    }
LAB_004bdb60:
    if (bVar15) {
      return;
    }
  }
LAB_004bdb64:
  lVar20 = DAT_00529358;
  piVar1 = DAT_00529350;
  *DAT_00529350 = 0;
  plVar36 = (long *)(lVar20 + 0x9f0);
  lVar19 = lVar20 + 0x3ae;
  *(undefined4 *)(lVar20 + 0x10) = 4;
  plVar21 = plVar36;
  do {
    *plVar21 = lVar19;
    plVar21[1] = 0;
    plVar2 = plVar21 + 4;
    *(undefined4 *)(plVar21 + 2) = 0;
    lVar19 = lVar19 + 0x10;
    plVar21[3] = lVar20 + 0x1f0;
    plVar21 = plVar2;
  } while ((long *)(lVar20 + 0xa70) != plVar2);
  uVar22 = FUN_0045eb20(*(undefined8 *)(lVar20 + 8),0);
  if ((int)uVar22 < 0) {
LAB_004be188:
    if ((param_2 != 0) || (*piVar1 == 0xd)) {
      FUN_004a4cf4("can\'t open \'%s\'",param_1);
    }
    return;
  }
  lVar19 = FUN_004a68fc(uVar22,lVar20 + 0x1f0,0x200);
  if (lVar19 != 0x200) {
    FUN_004024f0(uVar22 & 0xffffffff);
    goto LAB_004be188;
  }
  FUN_004a5bec(uVar22 & 0xffffffff,3);
  if (*(int *)(lVar20 + 0x1c) == 0) {
    iVar16 = FUN_00402610(3,0x1268,&local_114);
    if (iVar16 == 0) {
      *(undefined4 *)(lVar20 + 0x18) = local_114;
    }
    if (*(int *)(lVar20 + 0x18) != 0x200) {
      FUN_00429608("Note: sector size is %u (not 512)\n");
    }
  }
  uVar35 = *(uint *)(lVar20 + 0x18);
  *(undefined4 *)(lVar20 + 0x24) = 0;
  *(undefined4 *)(lVar20 + 0x28) = 0;
  *(undefined4 *)(lVar20 + 0x2c) = 0;
  *(undefined4 *)(lVar20 + 0x50) = 0;
  *(undefined4 *)(lVar20 + 0x54) = 0;
  *(undefined4 *)(lVar20 + 0x58) = 0;
  *(undefined4 *)(lVar20 + 0x5c) = 0;
  iVar16 = FUN_00402610(3,0x301,&local_f8);
  if (iVar16 == 0) {
    *(uint *)(lVar20 + 0x58) = (uint)local_f8;
    *(uint *)(lVar20 + 0x5c) = (uint)local_f7;
  }
  if ((*(char *)(lVar20 + 0x3ee) == 'U') && (*(char *)(lVar20 + 0x3ef) == -0x56)) {
    bVar15 = true;
    pcVar33 = (char *)(lVar20 + 0x3b2);
    bVar30 = 0;
    uVar34 = 0;
    iVar16 = 0;
    do {
      if (*pcVar33 != '\0') {
        if (bVar15) {
          bVar15 = false;
          iVar16 = (byte)pcVar33[1] + 1;
          uVar34 = (byte)pcVar33[2] & 0x3f;
        }
        else {
          if ((byte)pcVar33[1] + 1 != iVar16 || ((byte)pcVar33[2] & 0x3f) != uVar34) {
            bVar30 = 1;
          }
        }
      }
      pcVar33 = pcVar33 + 0x10;
    } while (pcVar33 != (char *)(lVar20 + 0x3f2));
    if (!(bool)(bVar15 | bVar30)) {
      *(int *)(lVar20 + 0x50) = iVar16;
      *(uint *)(lVar20 + 0x54) = uVar34;
    }
  }
  iVar16 = *(int *)(lVar20 + 0x48);
  if (((iVar16 == 0) && (iVar16 = *(int *)(lVar20 + 0x50), iVar16 == 0)) &&
     (iVar16 = *(int *)(lVar20 + 0x58), iVar16 == 0)) {
    iVar16 = 0xff;
  }
  *(int *)(lVar20 + 0x24) = iVar16;
  iVar16 = *(int *)(lVar20 + 0x4c);
  if (((iVar16 == 0) && (iVar16 = *(int *)(lVar20 + 0x54), iVar16 == 0)) &&
     (iVar16 = *(int *)(lVar20 + 0x5c), iVar16 == 0)) {
    iVar16 = 0x3f;
  }
  *(int *)(lVar20 + 0x28) = iVar16;
  iVar16 = FUN_00402610(3,0x80081272,&local_108);
  if (iVar16 == 0) {
    local_108 = local_108 >> 9;
    if ((local_108 & 0xffffffff00000000) != 0) goto LAB_004bdd64;
  }
  else {
    iVar16 = FUN_00402610(3,0x1260,&local_100);
    if (iVar16 != 0) {
      uVar22 = FUN_00402730(3,0,2);
      local_100 = 0;
      if (0 < (long)uVar22) {
        local_100 = 0;
        if ((ulong)*(uint *)(lVar20 + 0x18) != 0) {
          local_100 = uVar22 / *(uint *)(lVar20 + 0x18);
        }
      }
      FUN_00402730(3,0,0);
    }
    uVar22 = local_100;
    if ((local_100 & 0xffffffff00000000) == 0) goto LAB_004bddd8;
LAB_004bdd64:
    FUN_004a516c("device has more than 2^32 sectors, can\'t use all of them");
    local_108 = 0xffffffff;
  }
  uVar22 = local_108 & 0xffffffff;
LAB_004bddd8:
  *(uint *)(lVar20 + 100) = (uint)uVar22;
  *(undefined4 *)(lVar20 + 0x20) = 1;
  if (*(int *)(lVar20 + 0x3c) != 0) {
    *(undefined4 *)(lVar20 + 0x20) = *(undefined4 *)(lVar20 + 0x28);
  }
  uVar35 = *(int *)(lVar20 + 0x24) * *(int *)(lVar20 + 0x28) * (uVar35 >> 9);
  uVar34 = 0;
  if (uVar35 != 0) {
    uVar34 = (uint)uVar22 / uVar35;
  }
  *(uint *)(lVar20 + 0x2c) = uVar34;
  if (uVar34 == 0) {
    *(undefined4 *)(lVar20 + 0x2c) = *(undefined4 *)(lVar20 + 0x44);
  }
  lVar19 = DAT_00529358;
  piVar1 = (int *)(DAT_00529358 + 0x24);
  piVar5 = (int *)(DAT_00529358 + 0x28);
  iVar16 = *piVar1 * *piVar5;
  if (*(int *)(DAT_00529358 + 0x34) == 0 || iVar16 == 0) {
    iVar16 = 1;
  }
  *(int *)(DAT_00529358 + 0x14) = iVar16;
  if ((*(char *)(lVar20 + 0x3ee) == 'U') && (*(char *)(lVar20 + 0x3ef) == -0x56)) {
    if ((*piVar5 == 0 || *piVar1 == 0) || (*(int *)(lVar19 + 0x2c) == 0)) {
      FUN_00429608("Unknown value(s) for:");
      if (*(int *)(lVar19 + 0x24) == 0) {
        FUN_00429608(" heads");
      }
      if (*(int *)(lVar19 + 0x28) == 0) {
        FUN_00429608(" sectors");
      }
      if (*(int *)(lVar19 + 0x2c) == 0) {
        FUN_00429608(" cylinders");
      }
      thunk_FUN_0042bb48(10);
    }
    plVar21 = (long *)(lVar19 + 0x9f0);
    iVar16 = 0;
    local_148 = "Warning: ignoring extra data in partition table %u\n";
    do {
      if ((*(byte *)(*plVar36 + 4) & 0x7f) == 5 || *(byte *)(*plVar36 + 4) == 0xf) {
        if (*(int *)(lVar20 + 0x10) == 4) {
          *(int *)(lVar19 + 0x40) = iVar16;
          lVar25 = *plVar21;
          plVar21[1] = lVar25;
          if (*(int *)(lVar25 + 8) == 0) {
            FUN_0042b720("Bad offset in primary extended partition");
          }
          else {
            local_150 = "Warning: extra link pointer in partition table %u\n";
LAB_004bdfcc:
            if ((*(byte *)(lVar25 + 4) & 0x7f) == 5 || *(byte *)(lVar25 + 4) == 0xf) {
              uVar35 = *(uint *)(lVar19 + 0x10);
              uVar22 = (ulong)uVar35;
              if ((int)uVar35 < 0x3c) {
                lVar41 = lVar19 + (-(ulong)(uVar35 >> 0x1f) & 0xffffffe000000000 | uVar22 << 5);
                uVar34 = *(int *)(lVar19 + 0x60) + *(int *)(lVar25 + 8);
                uVar40 = (ulong)uVar34;
                *(uint *)(lVar41 + 0xa00) = uVar34;
                uVar27 = FUN_004a5984(*(undefined4 *)(lVar19 + 0x18));
                *(undefined8 *)(lVar41 + 0xa08) = uVar27;
                lVar31 = (ulong)uVar34 * (ulong)*(uint *)(lVar19 + 0x18);
                if ((lVar31 < 0) || (lVar31 = FUN_00402730(3,lVar31,0), lVar31 == -1)) {
                  pcVar33 = "can\'t seek on %s";
                }
                else {
                  uVar24 = FUN_004a68fc(3,*(undefined8 *)(lVar41 + 0xa08),
                                        *(undefined4 *)(lVar19 + 0x18));
                  if (uVar24 == *(uint *)(lVar19 + 0x18)) {
                    *(undefined8 *)(lVar41 + 0x9f0) = 0;
                    *(undefined8 *)(lVar41 + 0x9f8) = 0;
                    if (*(int *)(lVar19 + 0x60) == 0) {
                      *(undefined4 *)(lVar19 + 0x60) = *(undefined4 *)(lVar25 + 8);
                    }
                    lVar25 = *(long *)(lVar41 + 0xa08);
                    lVar41 = lVar19 + (-(ulong)(uVar35 >> 0x1f) & 0xffffffe000000000 | uVar22 << 5);
                    uVar40 = lVar25 + 0x1be;
                    local_160 = lVar25 + 0x1fe;
                    unaff_x27 = uVar40;
                    goto LAB_004bdf7c;
                  }
                  pcVar33 = "can\'t read from %s";
                }
                FUN_004bd934(pcVar33);
                do {
                  bVar30 = *(byte *)(unaff_x27 + 4);
                  if ((bVar30 & 0x7f) == 5 || bVar30 == 0xf) {
                    if (*(long *)(lVar41 + 0x9f8) == 0) {
                      *(ulong *)(lVar41 + 0x9f8) = unaff_x27;
                    }
                    else {
                      iVar37 = *(int *)(lVar19 + 0x10);
                      pcVar33 = local_150;
LAB_004be0cc:
                      FUN_00429608(pcVar33,iVar37 + 1);
                    }
                  }
                  else if (bVar30 != 0) {
                    if (*(long *)(lVar41 + 0x9f0) != 0) {
                      iVar37 = *(int *)(lVar19 + 0x10);
                      pcVar33 = local_148;
                      goto LAB_004be0cc;
                    }
                    *(ulong *)(lVar41 + 0x9f0) = unaff_x27;
                  }
                  do {
                    unaff_x27 = unaff_x27 + 0x10;
                    if (unaff_x27 == local_160) {
                      lVar41 = lVar19 + (-(ulong)(uVar35 >> 0x1f) & 0xffffffe000000000 | uVar22 << 5
                                        );
                      if (*(long *)(lVar41 + 0x9f0) == 0) {
                        if (uVar40 == *(ulong *)(lVar41 + 0x9f8)) {
                          *(long *)(lVar41 + 0x9f0) = lVar25 + 0x1ce;
                        }
                        else {
                          *(ulong *)(lVar41 + 0x9f0) = uVar40;
                        }
                      }
                      lVar41 = lVar19 + (-(ulong)(uVar35 >> 0x1f) & 0xffffffe000000000 | uVar22 << 5
                                        );
                      if (*(long *)(lVar41 + 0x9f8) == 0) {
                        if (uVar40 == *(ulong *)(lVar41 + 0x9f0)) {
                          *(long *)(lVar41 + 0x9f8) = lVar25 + 0x1ce;
                        }
                        else {
                          *(ulong *)(lVar41 + 0x9f8) = uVar40;
                        }
                      }
                      lVar25 = *(long *)(lVar19 + (-(ulong)(uVar35 >> 0x1f) & 0xffffffe000000000 |
                                                  uVar22 << 5) + 0x9f8);
                      *(int *)(lVar19 + 0x10) = *(int *)(lVar19 + 0x10) + 1;
                      goto LAB_004bdfcc;
                    }
LAB_004bdf7c:
                  } while (*(int *)(unaff_x27 + 0xc) == 0);
                } while( true );
              }
              puVar23 = *(undefined8 **)
                         (lVar19 + (-(ulong)(uVar35 - 1 >> 0x1f) & 0xffffffe000000000 |
                                   (ulong)(uVar35 - 1) << 5) + 0x9f8);
              if (puVar23 != (undefined8 *)0x0) {
                *puVar23 = 0;
                puVar23[1] = 0;
              }
            }
          }
        }
        else {
          FUN_00429608("Ignoring extra extended partition %u\n",iVar16 + 1);
        }
      }
      iVar16 = iVar16 + 1;
      plVar36 = plVar36 + 4;
      plVar21 = plVar21 + 4;
    } while (iVar16 != 4);
    for (iVar16 = 3; iVar16 < *(int *)(lVar20 + 0x10); iVar16 = iVar16 + 1) {
      lVar25 = *(long *)(lVar20 + (long)iVar16 * 0x20 + 0xa08);
      if ((*(char *)(lVar25 + 0x1fe) != 'U') || (*(char *)(lVar25 + 0x1ff) != -0x56)) {
        FUN_00429608("Warning: invalid flag 0x%02x,0x%02x of partition table %u will be corrected by w(rite)\n"
                     ,*(char *)(lVar25 + 0x1fe),*(undefined1 *)(lVar25 + 0x1ff),iVar16 + 1);
      }
    }
    FUN_004bd9b8();
    lVar19 = *(long *)(lVar19 + 8);
    iVar16 = FUN_00401240(lVar19);
    if (iVar16 == 0) {
      iVar16 = 7;
    }
    else {
      if ((byte)(*(char *)(lVar19 + iVar16 + -1) - 0x30U) < 10) {
        iVar16 = iVar16 + 1;
      }
      if (iVar16 < 7) {
        iVar16 = 7;
      }
    }
    uVar22 = 0;
    FUN_00429608("%-*s Boot StartCHS    EndCHS        StartLBA     EndLBA    Sectors  Size Id Type\n"
                 ,iVar16 + -1,"Device");
    lVar19 = DAT_00529358;
    while( true ) {
      iVar37 = (int)uVar22;
      if (*(int *)(lVar19 + 0x10) <= iVar37) break;
      pbVar39 = *(byte **)(lVar19 + (-(uVar22 >> 0x1f) & 0xffffffe000000000 | uVar22 << 5) + 0x9f0);
      if (pbVar39 != (byte *)0x0) {
        lVar20 = 0;
        bVar30 = 0;
        do {
          pbVar32 = pbVar39 + lVar20;
          lVar20 = lVar20 + 1;
          bVar30 = *pbVar32 | bVar30;
        } while (lVar20 != 0x10);
        if (bVar30 != 0) {
          FUN_00429700(&local_118,"%02x",*pbVar39);
          if ((*pbVar39 & 0x7f) == 0) {
            local_118 = 0x2a;
            if (*pbVar39 == 0) {
              local_118 = 0x20;
            }
            local_117 = 0x20;
          }
          uVar35 = *(uint *)(pbVar39 + 0xc);
          iVar3 = *(int *)(*(long *)(lVar19 + (long)iVar37 * 0x20 + 0x9f0) + 8) +
                  *(int *)(lVar19 + (long)iVar37 * 0x20 + 0xa00);
          local_170 = iVar3;
          if (uVar35 != 0) {
            local_170 = (uVar35 - 1) + iVar3;
          }
          puVar26 = (undefined1 *)
                    FUN_004c65d4((ulong)uVar35 * (ulong)*(uint *)(lVar19 + 0x18),auStack_110,
                                 " KMGTPEZY");
          *puVar26 = 0;
          lVar20 = *(long *)(lVar19 + 8);
          FUN_004a5984(0x50);
          uVar27 = FUN_004c5640();
          iVar17 = FUN_00401240(lVar20);
          if ((byte)(*(char *)(lVar20 + iVar17 + -1) - 0x30U) < 10) {
            puVar38 = &DAT_0050cec1;
          }
          else {
            puVar38 = &DAT_0050d36e;
          }
          iVar18 = FUN_00400fc0(lVar20 + (long)iVar17 + -4,&DAT_0050dc8d);
          if (iVar18 == 0) {
            iVar17 = iVar17 + -4;
            puVar38 = &DAT_0050da5f;
          }
          iVar18 = FUN_00401240(puVar38);
          FUN_00429690(uVar27,0x50,"%*.*s%s%-2u",iVar16 - iVar18,iVar17,lVar20,puVar38,iVar37 + 1);
          uVar28 = FUN_004bd960(pbVar39[3],pbVar39[1],pbVar39[2]);
          uVar29 = FUN_004bd960(pbVar39[7],pbVar39[5],pbVar39[6]);
          lVar20 = 0;
          do {
            pbVar32 = *(byte **)((long)&DAT_004cdc38 + lVar20);
            if (pbVar32 == (byte *)0x0) {
              pcVar33 = "Unknown";
              goto LAB_004be408;
            }
            lVar20 = lVar20 + 8;
          } while (*pbVar32 != pbVar39[4]);
          pcVar33 = (char *)(pbVar32 + 1);
LAB_004be408:
          FUN_00429608("%s%s %-11s %-11s %10u %10u %10u %s %2x %s\n",uVar27,&local_118,uVar28,uVar29
                       ,iVar3,local_170,uVar35,auStack_110,pbVar39[4],pcVar33);
          if ((*(int *)(lVar19 + 0x24) != 0) &&
             (uVar35 = *(uint *)(lVar19 + 0x28), iVar37 < 4 && uVar35 != 0)) {
            uVar9 = *(int *)(lVar19 + 0x24) * uVar35;
            uVar6 = *(uint *)(pbVar39 + 8);
            uVar34 = pbVar39[2] & 0x3f;
            uVar10 = (uint)pbVar39[3] | (pbVar39[2] & 0xc0) << 2;
            bVar30 = pbVar39[1];
            bVar7 = pbVar39[5];
            uVar12 = 0;
            if (uVar9 != 0) {
              uVar12 = uVar6 / uVar9;
            }
            uVar11 = (uint)pbVar39[7] | (pbVar39[6] & 0xc0) << 2;
            uVar4 = pbVar39[6] & 0x3f;
            uVar8 = uVar6 - uVar12 * uVar9;
            uVar6 = (uVar6 + *(int *)(pbVar39 + 0xc)) - 1;
            uVar13 = 0;
            if (uVar35 != 0) {
              uVar13 = uVar8 / uVar35;
            }
            uVar14 = 0;
            if (uVar9 != 0) {
              uVar14 = uVar6 / uVar9;
            }
            uVar6 = uVar6 - uVar14 * uVar9;
            uVar9 = (uVar8 - uVar13 * uVar35) + 1;
            uVar8 = 0;
            if (uVar35 != 0) {
              uVar8 = uVar6 / uVar35;
            }
            uVar35 = (uVar6 - uVar8 * uVar35) + 1;
            if ((*(uint *)(lVar19 + 0x2c) < 0x401) &&
               ((bVar30 != uVar13 || uVar34 != uVar9) || uVar10 != uVar12)) {
              FUN_00429608("Partition %u has different physical/logical start (non-Linux?):\n",
                           iVar37 + 1);
              FUN_00429608("     phys=(%u,%u,%u) ",uVar10,(uint)bVar30,uVar34);
              FUN_00429608("logical=(%u,%u,%u)\n",uVar12,uVar13,uVar9);
            }
            if ((*(uint *)(lVar19 + 0x2c) < 0x401) &&
               ((uVar11 != uVar14 || bVar7 != uVar8) || uVar4 != uVar35)) {
              FUN_00429608("Partition %u has different physical/logical end:\n",iVar37 + 1);
              FUN_00429608("     phys=(%u,%u,%u) ",uVar11,(uint)bVar7,uVar4);
              FUN_00429608("logical=(%u,%u,%u)\n",uVar14,uVar8,uVar35);
            }
          }
        }
      }
      uVar22 = (ulong)(iVar37 + 1);
    }
    if (*(int *)(lVar19 + 0x30) == 0) {
      plVar36 = (long *)(lVar19 + 0x9f0);
      uVar35 = 0;
      for (iVar16 = 0; iVar16 != *(int *)(lVar19 + 0x10); iVar16 = iVar16 + 1) {
        if (iVar16 == 4) {
          uVar35 = 0;
        }
        if ((*(char *)(*plVar36 + 4) != '\0') &&
           (uVar34 = (int)plVar36[2] + *(int *)(*plVar36 + 8), bVar15 = uVar34 < uVar35,
           uVar35 = uVar34, bVar15)) {
          if (iVar16 != 0) {
            FUN_0042b720("\nPartition table entries are not in disk order");
          }
          break;
        }
        plVar36 = plVar36 + 4;
      }
    }
  }
  else {
    FUN_004bd9b8();
    FUN_00429608("Disk %s doesn\'t contain a valid partition table\n",param_1);
  }
  FUN_004bd914();
  return;
}

