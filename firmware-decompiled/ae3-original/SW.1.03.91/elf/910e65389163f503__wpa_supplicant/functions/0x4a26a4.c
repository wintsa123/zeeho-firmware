// 功能：功能未能确认；可见逐字节比较两段内存、比较两个字符串的操作。
// rea decompile_all
// name: FUN_004a26a4
// address: 0x4a26a4
// body: available
// range: 0x4a26a4-0x4a45cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a26a4(long *param_1,ulong param_2,uint *param_3)

{
  ushort *puVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined1 *puVar13;
  undefined *puVar14;
  uint uVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  undefined *puVar20;
  char *pcVar21;
  char *pcVar22;
  undefined *extraout_x8;
  undefined1 *extraout_x9;
  undefined4 uVar23;
  ulong extraout_x10;
  uint extraout_w11;
  ulong uVar24;
  long *plVar25;
  ulong uVar26;
  size_t __n;
  undefined1 *puVar27;
  ushort *puVar28;
  undefined2 uVar29;
  undefined4 uVar30;
  void *__s2;
  undefined8 uVar31;
  undefined8 in_stack_ffffffffffffff00;
  undefined8 in_stack_ffffffffffffff08;
  undefined4 uVar32;
  undefined8 in_stack_ffffffffffffff10;
  undefined4 uVar34;
  undefined8 uVar33;
  uint uVar35;
  undefined1 local_80;
  undefined1 uStack_7f;
  undefined1 uStack_7e;
  undefined1 uStack_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined8 local_78;
  long local_70;
  long lStack_68;
  long local_50;
  long local_48;
  
  uVar34 = (undefined4)((ulong)in_stack_ffffffffffffff10 >> 0x20);
  uVar32 = (undefined4)((ulong)in_stack_ffffffffffffff08 >> 0x20);
  uVar23 = (undefined4)((ulong)in_stack_ffffffffffffff00 >> 0x20);
  uVar26 = param_2 & 0xffffffff;
  if (((int)param_1[0x4d] == 1) &&
     ((0x23 < (uint)param_2 || ((0x802000028U >> (param_2 & 0x3f) & 1) == 0)))) {
    uVar12 = FUN_00497ab8(uVar26);
    FUN_0041654c(param_1,2,"Ignore event %s (%d) while interface is disabled",uVar12,uVar26);
    return;
  }
  if ((((uint)param_2 == 0x12) && (0x17 < *(ulong *)(param_3 + 2))) &&
     ((**(ushort **)param_3 & 0xc) == 0)) {
    uVar30 = 0;
    if ((**(ushort **)param_3 >> 4 & 0xf) != 8) {
      uVar30 = 2;
    }
  }
  else {
    uVar30 = 2;
  }
  uVar12 = FUN_00497ab8(param_2 & 0xffffffff);
  FUN_0041654c(param_1,uVar30,"Event %s (%d) received",uVar12,uVar26);
  switch(param_2 & 0xffffffff) {
  case 0:
    if (param_1[0x165] == 0) {
      FUN_0041bce8(&LAB_004a262c,param_1,0);
      iVar11 = FUN_0041fd0c(param_1[0x4a]);
      if ((param_3 == (uint *)0x0) || (iVar7 = FUN_0049fb54(param_1,param_3), -1 < iVar7)) {
        if (iVar11 == 0) {
          iVar11 = FUN_00422a78(param_1[0x4a]);
        }
        iVar7 = FUN_0049fa08(param_1,&local_80);
        if (iVar7 < 0) {
          pcVar22 = "Failed to get BSSID";
          uVar12 = 5;
LAB_004a2894:
          FUN_0041654c(param_1,uVar12,pcVar22);
LAB_004a289c:
          FUN_0049a8c8(param_1,3);
        }
        else {
          FUN_0049ca30(param_1,6);
          iVar7 = memcmp(&local_80,param_1 + 0x20,6);
          bVar5 = false;
          if (iVar7 != 0) {
            FUN_0041654c(param_1,2,"Associated to a new BSS: BSSID=%02x:%02x:%02x:%02x:%02x:%02x",
                         local_80,uStack_7f,uStack_7e,uStack_7d,local_7c,local_7b);
            FUN_00488080(&local_80,6);
            *(uint *)(param_1 + 0x20) =
                 CONCAT13(uStack_7d,CONCAT12(uStack_7e,CONCAT11(uStack_7f,local_80)));
            *(uint *)((long)param_1 + 0x102) =
                 CONCAT13(local_7b,CONCAT12(local_7c,CONCAT11(uStack_7d,uStack_7e)));
            *(undefined4 *)((long)param_1 + 0x106) = 0;
            *(undefined2 *)((long)param_1 + 0x10a) = 0;
            FUN_00412900(param_1);
            iVar7 = FUN_0049fa24(param_1);
            if ((iVar7 != 0) && (iVar11 == 0)) {
              FUN_00499258(param_1,&local_80);
            }
            if ((*(int *)(param_1[0x1c] + 0x24) != 1) || (param_1[0x23] == 0)) {
LAB_004a2a4c:
              FUN_0041654c(param_1,2,"Select network based on association information");
              lVar16 = FUN_0049bcbc(param_1);
              if (lVar16 == 0) {
                pcVar22 = "No network configuration found for the current AP";
                uVar12 = 3;
                goto LAB_004a2894;
              }
              iVar7 = FUN_0049bbe4(param_1,lVar16);
              if (iVar7 != 0) {
                pcVar22 = "Selected network is disabled";
LAB_004a2a98:
                uVar12 = 2;
                goto LAB_004a2894;
              }
              iVar7 = FUN_0049e514(param_1,param_1 + 0x20);
              if ((iVar7 != 0) ||
                 (iVar7 = FUN_0049e584(param_1,*(undefined8 *)(lVar16 + 0x18),
                                       *(undefined8 *)(lVar16 + 0x20)), iVar7 != 0)) {
                pcVar22 = "Selected BSS is disallowed";
                goto LAB_004a2a98;
              }
              iVar7 = FUN_004a0284(param_1,lVar16);
              if (iVar7 < 1) {
                FUN_0041654c(param_1,2,"Network configuration found for the current AP");
                uVar15 = *(uint *)(lVar16 + 0xc0);
                iVar7 = FUN_004a0018(uVar15);
                if ((iVar7 == 0) && ((uVar15 >> 4 & 1) == 0)) {
                  FUN_00499098(param_1,lVar16);
                }
                else {
                  local_78 = 0x50;
                  iVar7 = FUN_0049bfa4(param_1,0,lVar16,&local_50);
                  if (iVar7 < 0) {
                    FUN_0041654c(param_1,2,"Could not set WPA suites");
                  }
                }
                if ((param_1[0x23] != 0) && (lVar16 != param_1[0x23])) {
                  FUN_0045b4dc(param_1[0x4b]);
                }
                lVar18 = param_1[0x23];
                param_1[0x23] = lVar16;
                FUN_0049fb0c(param_1);
                FUN_004a5f44(param_1,param_1[0x23]);
                FUN_00498f4c(param_1);
                if (lVar18 != param_1[0x23]) {
                  FUN_004128f8(param_1);
                }
                goto LAB_004a2b80;
              }
              FUN_0041654c(param_1,2,"Selected network is temporarily disabled for %d second(s)",
                           iVar7);
              goto LAB_004a289c;
            }
            FUN_0049fb0c(param_1);
            if (*(long *)(param_1[0x23] + 0x20) != 0) {
              if ((*(code **)(param_1[0x48] + 0x18) == (code *)0x0) ||
                 (iVar7 = (**(code **)(param_1[0x48] + 0x18))(param_1[0x2c],&local_70), iVar7 < 0))
              {
                FUN_0041654c(param_1,3,"Failed to read SSID from driver");
                bVar5 = true;
                goto LAB_004a29b4;
              }
              __n = (size_t)iVar7;
              if ((__n != *(size_t *)(param_1[0x23] + 0x20)) ||
                 (iVar7 = memcmp(&local_70,*(void **)(param_1[0x23] + 0x18),__n), iVar7 != 0)) {
                uVar12 = FUN_004151ec(&local_70,__n);
                FUN_0041654c(param_1,2,"Driver-initiated BSS selection changed the SSID to %s",
                             uVar12);
                goto LAB_004a2a4c;
              }
            }
LAB_004a2b80:
            bVar5 = true;
          }
LAB_004a29b4:
          if ((*(int *)(param_1[0x1c] + 0x24) == 1) && (((uint)param_1[0x76] >> 0x12 & 1) != 0)) {
            lVar16 = param_1[0x25];
            if ((lVar16 != 0) && (param_1[0x23] != 0)) {
              uVar15 = *(uint *)(param_1[0x23] + 0xc0);
              iVar7 = FUN_004a0018(uVar15);
              if ((iVar7 == 0) && ((uVar15 >> 4 & 1) == 0)) goto LAB_004a2c3c;
              lVar16 = FUN_00413720(lVar16,0x50f201);
              lVar18 = FUN_00413710(param_1[0x25],0x30);
              if (lVar16 == 0) {
                lVar19 = 0;
              }
              else {
                lVar19 = (ulong)*(byte *)(lVar16 + 1) + 2;
              }
              iVar7 = FUN_00422510(param_1[0x4a],lVar16,lVar19);
              if (iVar7 == 0) {
                if (lVar18 == 0) {
                  lVar16 = 0;
                }
                else {
                  lVar16 = (ulong)*(byte *)(lVar18 + 1) + 2;
                }
                iVar7 = FUN_004225bc(param_1[0x4a],lVar18,lVar16);
                if (iVar7 == 0) goto LAB_004a2c3c;
              }
            }
            if (bVar5) {
              FUN_0041654c(param_1,4,"WPA/RSN IEs not updated");
            }
          }
LAB_004a2c3c:
          *(uint *)(param_1 + 0x15a) =
               CONCAT13(uStack_7d,CONCAT12(uStack_7e,CONCAT11(uStack_7f,local_80)));
          *(uint *)((long)param_1 + 0xad2) =
               CONCAT13(local_7b,CONCAT12(local_7c,CONCAT11(uStack_7d,uStack_7e)));
          *(undefined4 *)(param_1 + 0x15b) = 1;
          param_1[0x161] = 0;
          FUN_0041654c(param_1,3,"Associated with %02x:%02x:%02x:%02x:%02x:%02x",local_80,uStack_7f,
                       uStack_7e,uStack_7d,local_7c,local_7b);
          FUN_004214a4(param_1[0x4a],&local_80);
          if (param_1[7] != 0) {
            FUN_004c3c88();
          }
          if (param_3 == (uint *)0x0) {
            bVar5 = false;
          }
          else {
            bVar5 = param_3[0x16] != 0;
          }
          if (iVar11 == 0 && !bVar5) {
            FUN_0045b238(param_1[0x4b],0);
            FUN_0045b290(param_1[0x4b],0);
          }
          uVar15 = *(uint *)(param_1 + 0x2a);
          if (((((uVar15 & 0xd42) != 0) || (uVar15 == 0x800000)) || (uVar15 == 0x400000)) ||
             (iVar11 != 0 || bVar5)) {
            FUN_0045b2d4(param_1[0x4b],0);
          }
          FUN_0045b238(param_1[0x4b],1);
          *(undefined4 *)(param_1 + 0x51) = 0;
          iVar7 = (int)param_1[0x2a];
          lVar16 = param_1[0x23];
          if ((iVar7 == 4 || iVar7 == 0x10) || ((lVar16 != 0 && (*(int *)(lVar16 + 0x338) == 1)))) {
            if ((lVar16 != 0) && ((iVar7 == 0x10 && (((uint)param_1[0x76] >> 7 & 1) != 0)))) {
              FUN_0049886c(param_1);
            }
            FUN_00498ef4(param_1);
            FUN_0049ca30(param_1,9);
          }
          else if (iVar11 == 0) {
            FUN_00498964(param_1,10,0);
          }
          FUN_004a67bc(param_1);
          if (((uint)param_1[0x76] >> 3 & 1) == 0) {
LAB_004a2ef4:
            if (iVar11 != 0) {
LAB_004a2d88:
              FUN_00498ef4(param_1);
              FUN_0049ca30(param_1,9);
              FUN_0045b290(param_1[0x4b],1);
              FUN_0045b2d4(param_1[0x4b],1);
            }
          }
          else {
            if ((*(uint *)(param_1 + 0x2a) & 0xd42) != 0) goto LAB_004a2d88;
            if ((*(uint *)(param_1 + 0x2a) & 0x13fc0a1) == 0) goto LAB_004a2ef4;
            FUN_0045b290(param_1[0x4b],1);
          }
          *(byte *)((long)param_1 + 0x466) = *(byte *)((long)param_1 + 0x466) & 0xfe;
          if (param_1[0x89] != 0) {
            FUN_0041af0c(&local_70);
            FUN_0049f9a0(&local_70,param_1 + 0x8a,&local_50);
            if ((local_50 == 0) && (local_48 < 200000)) {
              iVar11 = memcmp(param_1 + 0x8c,&local_80,6);
              if (iVar11 == 0) {
                FUN_0041654c(param_1,2,
                             "Process pending EAPOL frame that was received just before association notification"
                            );
                FUN_004989f0(param_1,param_1 + 0x8c,*(undefined8 *)(param_1[0x89] + 0x10),
                             *(undefined8 *)(param_1[0x89] + 8));
              }
            }
            FUN_0041711c(param_1[0x89]);
            param_1[0x89] = 0;
          }
          if ((((int)param_1[0x2a] == 4 || (int)param_1[0x2a] == 8) && (param_1[0x23] != 0)) &&
             (((uint)param_1[0x76] >> 7 & 1) != 0)) {
            FUN_004987e4(param_1);
          }
          FUN_0044e65c(param_1,&local_80);
          if (param_3 == (uint *)0x0) {
LAB_004a45c8:
            *(undefined2 *)(param_1 + 0x1d0) = 0;
            return;
          }
          FUN_0041a08c(param_1,*(undefined8 *)(param_3 + 6),*(undefined8 *)(param_3 + 8),
                       param_3 + 0x13);
          if ((*(byte *)(param_1 + 0x22) & 1) == 0) goto LAB_004a28bc;
          FUN_0041ae18(param_1);
        }
        goto LAB_004a27e8;
      }
LAB_004a28bc:
      *(undefined2 *)(param_1 + 0x1d0) = 0;
    }
    else {
      if (param_3 == (uint *)0x0) goto LAB_004a45c8;
      FUN_0046c64c(**(undefined8 **)(param_1[0x165] + 0x40),*(undefined8 *)(param_3 + 0x14),
                   *(undefined8 *)(param_3 + 2),*(undefined8 *)(param_3 + 4),*param_3);
LAB_004a27e8:
      *(undefined2 *)(param_1 + 0x1d0) = 0;
      if (param_3 == (uint *)0x0) {
        return;
      }
    }
    if ((param_3[0x16] != 0) ||
       ((((uint)param_1[0x76] >> 5 & 1) == 0 && (iVar11 = FUN_00422a78(param_1[0x4a]), iVar11 != 0))
       )) {
      FUN_0041654c(param_1,2,"Connection authorized by device, previous state %d",(int)param_1[0x4d]
                  );
      if ((int)param_1[0x4d] == 6) {
        FUN_004a01d8(param_1);
      }
      FUN_004229b8(param_1[0x4a],*(undefined8 *)(param_3 + 0x18));
      FUN_004229e0(param_1[0x4a],*(undefined8 *)(param_3 + 0x1c),*(undefined8 *)(param_3 + 0x1e),
                   *(undefined8 *)(param_3 + 0x20),*(undefined8 *)(param_3 + 0x22));
    }
    FUN_0041654c(param_1,3,"CTRL-EVENT-SUBNET-STATUS-UPDATE status=%u",(char)param_3[0x24]);
    break;
  case 1:
    FUN_0041654c(param_1,2,"Disassociation notification");
    if (param_3 == (uint *)0x0) {
      uVar31 = 0;
      uVar12 = 0;
      puVar13 = (undefined1 *)0x0;
      uVar15 = 0;
      uVar29 = 0;
    }
    else {
      uVar15 = param_3[8];
      puVar13 = *(undefined1 **)param_3;
      uVar29 = (undefined2)param_3[2];
      pcVar22 = "";
      if (uVar15 != 0) {
        pcVar22 = " (locally generated)";
      }
      uVar12 = *(undefined8 *)(param_3 + 4);
      uVar31 = *(undefined8 *)(param_3 + 6);
      FUN_0041654c(param_1,2," * reason %u%s",uVar29,pcVar22);
      if (puVar13 != (undefined1 *)0x0) {
        FUN_0041654c(param_1,2," * address %02x:%02x:%02x:%02x:%02x:%02x",*puVar13,puVar13[1],
                     puVar13[2],puVar13[3],puVar13[4],puVar13[5]);
      }
      FUN_004162a8(2,"Disassociation frame IE(s)",uVar12,uVar31);
    }
    if (param_1[0x165] == 0) {
      if (param_3 != (uint *)0x0) {
        FUN_00431de0(param_1,*(undefined8 *)param_3,uVar29,*(undefined8 *)(param_3 + 4),
                     *(undefined8 *)(param_3 + 6),uVar15);
      }
      if (((uint)param_1[0x76] >> 5 & 1) != 0) {
        FUN_00491c28(param_1,param_3);
      }
      FUN_004a2134(param_1,puVar13,uVar29,uVar15,uVar12,uVar31,0);
    }
    else if ((param_3 == (uint *)0x0) || (*(long *)param_3 == 0)) {
      FUN_0041654c(param_1,2,"Ignore disassoc event in AP mode");
    }
    else {
      FUN_0046cb10(**(undefined8 **)(param_1[0x165] + 0x40));
    }
    break;
  case 2:
    FUN_0041654c(param_1,4,"Michael MIC failure detected");
    if (param_3 == (uint *)0x0) {
      bVar5 = false;
    }
    else {
      bVar5 = *param_3 != 0;
    }
    FUN_0041af0c(&local_70);
    if (param_1[0x1e] == 0) {
LAB_004a31c0:
      if ((int)param_1[0x80] != 0) goto LAB_004a31c8;
      FUN_00420a7c(param_1[0x4a],1,bVar5);
    }
    else {
      FUN_0049f9a0(&local_70,param_1 + 0x1e,&local_50);
      if ((0x3c < local_50) || ((local_50 == 0x3c && (0 < local_48)))) goto LAB_004a31c0;
LAB_004a31c8:
      if ((int)param_1[0x80] != 0) {
        FUN_00420a7c(param_1[0x4a],1,*(undefined4 *)((long)param_1 + 0x404));
      }
      FUN_00420a7c(param_1[0x4a],1,bVar5);
      *(undefined4 *)(param_1 + 0x1d) = 1;
      FUN_004a4718(param_1,param_1 + 0x20);
      FUN_0041654c(param_1,4,"TKIP countermeasures started");
      FUN_0041ae9c(0,10000);
      if (*(code **)(param_1[0x48] + 0x40) != (code *)0x0) {
        (**(code **)(param_1[0x48] + 0x40))(param_1[0x2c],1);
      }
      FUN_0049a8c8(param_1,0xe);
      FUN_0041bce8(FUN_004a0218,param_1,0);
      FUN_0041bba8(0x3c,0,FUN_004a0218,param_1,0);
    }
    param_1[0x1e] = local_70;
    param_1[0x1f] = lStack_68;
    *(int *)(param_1 + 0x81) = (int)param_1[0x81] + 1;
    break;
  case 3:
    if ((int)param_1[0x4d] == 1) {
      *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xef;
      bVar2 = *(byte *)(param_1[1] + 0x10);
      param_1[0x3d] = 0;
      *(byte *)(param_1[1] + 0x10) = bVar2 & 0xfe;
      *(undefined4 *)(param_1 + 0x5a) = 0;
    }
    else {
      if (((param_3 == (uint *)0x0) || (param_3[0x48] == 0)) &&
         ((param_1[0x5d] != 0 || (param_1[0x5e] != 0)))) {
        FUN_0041af0c(&local_70);
        FUN_0049f9a0(&local_70,param_1 + 0x5d,&local_50);
        param_1[0x5d] = 0;
        param_1[0x5e] = 0;
        FUN_0041654c(param_1,2,"Scan completed in %ld.%06ld seconds",local_50,local_48);
      }
      iVar11 = FUN_004a1dc0(param_1,param_3,1,0);
      if (iVar11 != 2) {
        if (-1 < iVar11) {
          for (plVar25 = *(long **)(param_1[1] + 0x18); plVar25 != (long *)(param_1[1] + 0x18);
              plVar25 = (long *)*plVar25) {
            if (param_1 != plVar25 + -2) {
              FUN_004161dc(2,"%s: Updating scan results from sibling",(long)plVar25 + 0x44);
              iVar11 = FUN_004a1dc0(plVar25 + -2,param_3,0,0 < iVar11);
              if (iVar11 < 0) break;
            }
          }
        }
        if ((((param_3 != (uint *)0x0) && (param_3[0x48] != 0)) ||
            (*(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xef, param_3 != (uint *)0x0))
           && (param_3[0x49] != 0)) {
          *(byte *)(param_1[1] + 0x10) = *(byte *)(param_1[1] + 0x10) & 0xfe;
        }
        FUN_0049a268(param_1);
      }
    }
    break;
  case 4:
    FUN_0049fb54(param_1,param_3);
    break;
  case 5:
    iVar11 = strcmp((char *)((long)param_1 + 0x54),(char *)(param_3 + 1));
    if (iVar11 == 0) {
      if (param_3[0x1a] == 0) {
        if ((int)param_1[0x49] != 0) {
          *(undefined4 *)(param_1 + 0x49) = 0;
          FUN_0041654c(param_1,2,"Configured interface was added");
          iVar11 = FUN_0049d420(param_1);
          if (iVar11 < 0) {
            FUN_0041654c(param_1,3,"Failed to initialize the driver after interface was added");
          }
          lVar16 = *param_1;
          if ((((*(long *)(lVar16 + 0xb8) == 0) && (*(int *)(lVar16 + 0x110) == 0)) &&
              (*(int *)(param_1[0x1c] + 0x2dc) == 0)) &&
             ((((uint)param_1[0x76] >> 0x1d & 1) != 0 &&
              (iVar11 = FUN_0042e7c4(param_1,*(undefined8 *)(lVar16 + 0x68)), iVar11 < 0)))) {
            FUN_004161dc(3,"P2P: Failed to enable P2P Device interface");
          }
        }
      }
      else if (param_3[0x1a] == 1) {
        FUN_0041654c(param_1,2,"Configured interface was removed");
        *(undefined4 *)(param_1 + 0x49) = 1;
        FUN_004a02ec(param_1);
        FUN_0049ca30(param_1,1);
        FUN_004c3b14(param_1[7]);
        lVar16 = *(long *)(*param_1 + 0xb8);
        param_1[7] = 0;
        if (((lVar16 != 0) && (param_1 == *(long **)(*(long *)(*param_1 + 0xc0) + 0x20))) &&
           (((uint)param_1[0x76] >> 0x1d & 1) != 0)) {
          FUN_0041654c(param_1,2,"Removing P2P Device interface");
          FUN_0049ae90(*param_1,*(undefined8 *)(*param_1 + 0xc0),0);
          *(undefined8 *)(*param_1 + 0xc0) = 0;
        }
        if ((int)param_1[0x17] != 0) {
          FUN_0049ae90(*param_1,param_1,0);
        }
      }
    }
    break;
  case 6:
    if (param_3 == (uint *)0x0) {
      FUN_0041654c(param_1,2,"RSN: No data in PMKID candidate event");
    }
    else {
      FUN_0041654c(param_1,2,
                   "RSN: PMKID candidate event - bssid=%02x:%02x:%02x:%02x:%02x:%02x index=%d preauth=%d"
                   ,(char)*param_3,*(undefined1 *)((long)param_3 + 1),
                   *(undefined1 *)((long)param_3 + 2),*(undefined1 *)((long)param_3 + 3),
                   (char)param_3[1],*(undefined1 *)((long)param_3 + 5),param_3[2],
                   CONCAT44(uVar23,param_3[3]));
      FUN_004232f0(param_1[0x4a],param_3,param_3[2],param_3[3]);
    }
    break;
  default:
    FUN_0041654c(param_1,3,"Unknown event %d",uVar26);
    break;
  case 8:
    if (param_3 != (uint *)0x0) {
      FUN_0041f858(param_1[0x4a],*(undefined8 *)param_3,*(undefined8 *)(param_3 + 2),param_3[4],
                   param_3 + 5,*(undefined8 *)(param_3 + 8),*(undefined8 *)(param_3 + 10));
    }
    break;
  case 10:
    FUN_0049170c(param_1,param_3);
    break;
  case 0xb:
    FUN_0041654c(param_1,2,"Deauthentication notification");
    if (param_3 == (uint *)0x0) {
      uVar31 = 0;
      uVar12 = 0;
      puVar13 = (undefined1 *)0x0;
      uVar15 = 0;
      uVar29 = 0;
    }
    else {
      uVar29 = (undefined2)param_3[2];
      puVar13 = *(undefined1 **)param_3;
      uVar12 = *(undefined8 *)(param_3 + 4);
      uVar31 = *(undefined8 *)(param_3 + 6);
      uVar15 = param_3[8];
      pcVar22 = "";
      if (uVar15 != 0) {
        pcVar22 = " (locally generated)";
      }
      FUN_0041654c(param_1,2," * reason %u%s",uVar29,pcVar22);
      if (puVar13 != (undefined1 *)0x0) {
        FUN_0041654c(param_1,2," * address %02x:%02x:%02x:%02x:%02x:%02x",*puVar13,puVar13[1],
                     puVar13[2],puVar13[3],puVar13[4],puVar13[5]);
      }
      FUN_004162a8(2,"Deauthentication frame IE(s)",uVar12,uVar31);
    }
    FUN_0041fd34(param_1[0x4a]);
    FUN_004a2134(param_1,puVar13,uVar29,uVar15,uVar12,uVar31,1);
    break;
  case 0xc:
    uVar26 = (ulong)(ushort)param_3[6];
    uVar15 = param_3[7];
    puVar20 = *(undefined **)(param_3 + 8);
    puVar13 = (undefined1 *)0x0;
    if (*(long *)param_3 == 0) {
LAB_004a36f4:
      uVar23 = (undefined4)uVar26;
      puVar27 = (undefined1 *)((long)param_1 + 0x106);
      if (puVar13 != (undefined1 *)0x0) goto LAB_004a3740;
      pcVar21 = "";
      pcVar22 = "";
      if (uVar15 != 0) {
        pcVar22 = " timeout";
      }
      if (puVar20 == (undefined *)0x0) {
        puVar20 = &DAT_005034e4;
      }
      else {
        pcVar21 = "=";
      }
      FUN_0041654c(param_1,3,"CTRL-EVENT-ASSOC-REJECT status_code=%u%s%s%s",uVar26 & 0xffffffff,
                   pcVar22,pcVar21,puVar20);
    }
    else {
      iVar11 = FUN_0049f9cc(*(long *)param_3);
      uVar23 = (undefined4)extraout_x10;
      puVar20 = extraout_x8;
      puVar13 = extraout_x9;
      uVar26 = extraout_x10;
      uVar15 = extraout_w11;
      if (iVar11 != 0) goto LAB_004a36f4;
      puVar27 = extraout_x9;
LAB_004a3740:
      pcVar21 = "";
      pcVar22 = "";
      if (uVar15 != 0) {
        pcVar22 = " timeout";
      }
      if (puVar20 == (undefined *)0x0) {
        puVar20 = &DAT_005034e4;
      }
      else {
        pcVar21 = "=";
      }
      FUN_0041654c(param_1,3,
                   "CTRL-EVENT-ASSOC-REJECT bssid=%02x:%02x:%02x:%02x:%02x:%02x status_code=%u%s%s%s"
                   ,*puVar13,puVar13[1],puVar13[2],puVar13[3],puVar13[4],puVar13[5],uVar23,pcVar22,
                   pcVar21,puVar20);
    }
    *(short *)(param_1 + 0x1d0) = (short)param_3[6];
    FUN_004128f4(param_1);
    if (((uint)param_1[0x76] >> 5 & 1) == 0) {
      FUN_0049c7bc(param_1,puVar27);
      FUN_004a02ec(param_1);
    }
    else {
      FUN_00491b40(param_1,param_3);
    }
    break;
  case 0xd:
    if ((param_1[0x23] == 0) || (*(int *)(param_1[0x23] + 0x338) != 5)) {
      if (((uint)param_1[0x76] >> 5 & 1) != 0) {
        FUN_00491bb0(param_1,param_3);
      }
    }
    else {
      FUN_0041654c(param_1,2,"Ignore AUTH_TIMED_OUT in mesh configuration");
    }
    break;
  case 0xe:
    if ((param_1[0x23] == 0) || (*(int *)(param_1[0x23] + 0x338) != 5)) {
      if (((uint)param_1[0x76] >> 5 & 1) != 0) {
        FUN_00491bec(param_1,param_3);
      }
    }
    else {
      FUN_0041654c(param_1,2,"Ignore ASSOC_TIMED_OUT in mesh configuration");
    }
    break;
  case 0xf:
    FUN_0044d358(param_1,0,0);
    break;
  case 0x10:
    puVar13 = *(undefined1 **)(param_3 + 2);
    uVar12 = CONCAT44(uVar23,(uint)*(ushort *)((long)param_3 + 2));
    uVar15 = (uint)(ushort)*param_3;
    FUN_0041654c(param_1,2,"EVENT_TX_STATUS dst=%02x:%02x:%02x:%02x:%02x:%02x type=%d stype=%d",
                 *puVar13,puVar13[1],puVar13[2],puVar13[3],puVar13[4],puVar13[5],uVar15,uVar12);
    if (param_1[0x165] == 0) {
      if (*param_3 == 0xd0000) {
        FUN_004971c0(param_1,*(undefined8 *)(param_3 + 2),*(undefined8 *)(param_3 + 4),
                     *(undefined8 *)(param_3 + 6),param_3[8] == 0);
      }
    }
    else {
      lVar16 = param_1[5];
      FUN_0041654c(param_1,2,"EVENT_TX_STATUS pending_dst=%02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(lVar16 + 0xb66),*(undefined1 *)(lVar16 + 0xb67),
                   *(undefined1 *)(lVar16 + 0xb68),*(undefined1 *)(lVar16 + 0xb69),
                   *(undefined1 *)(lVar16 + 0xb6a),*(undefined1 *)(lVar16 + 0xb6b),uVar15,uVar12);
      if (*param_3 == 0xd0000) {
        lVar16 = param_1[5];
        __s2 = *(void **)(param_3 + 2);
        iVar11 = memcmp((void *)(lVar16 + 0xb66),__s2,6);
        if (iVar11 == 0) {
          FUN_004971c0(lVar16,__s2,*(undefined8 *)(param_3 + 4),*(undefined8 *)(param_3 + 6),
                       param_3[8] == 0);
          return;
        }
      }
      if ((short)*param_3 == 0) {
        FUN_0045f2fc(param_1,*(undefined8 *)(param_3 + 4),*(undefined8 *)(param_3 + 6),
                     *(undefined2 *)((long)param_3 + 2),param_3[8]);
      }
      else if ((short)*param_3 == 2) {
        FUN_0045f26c(param_1,*(undefined8 *)(param_3 + 2),*(undefined8 *)(param_3 + 4),
                     *(undefined8 *)(param_3 + 6),param_3[8]);
      }
    }
    break;
  case 0x11:
    if (param_1[0x165] != 0) {
      FUN_0045f2ac(param_1,*(undefined8 *)(param_3 + 2),param_3[4]);
    }
    break;
  case 0x12:
    puVar28 = *(ushort **)param_3;
    uVar6 = *puVar28 >> 4 & 0xf;
    if (param_1[0x165] == 0) {
      if (uVar6 != 4) {
        if (uVar6 == 0xd) {
          uVar26 = *(ulong *)(param_3 + 2);
          if (uVar26 < 0x1a) {
            return;
          }
          cVar3 = (char)puVar28[0xc];
          uVar15 = param_3[8];
          uVar35 = param_3[9];
          uVar24 = uVar26 - 0x19;
          lVar16 = (long)puVar28 + 0x19;
          uVar12 = CONCAT44(uVar23,(int)uVar24);
          uVar31 = CONCAT44(uVar32,uVar15);
          FUN_0041654c(param_1,2,
                       "Received Action frame: SA=%02x:%02x:%02x:%02x:%02x:%02x Category=%u DataLen=%d freq=%d MHz"
                       ,(char)puVar28[5],*(undefined1 *)((long)puVar28 + 0xb),(char)puVar28[6],
                       *(undefined1 *)((long)puVar28 + 0xd),(char)puVar28[7],
                       *(undefined1 *)((long)puVar28 + 0xf),cVar3,uVar12,uVar31);
          uVar23 = (undefined4)((ulong)uVar12 >> 0x20);
          uVar32 = (undefined4)((ulong)uVar31 >> 0x20);
          if (cVar3 == '\x11') {
            FUN_0041a6a4(param_1,puVar28 + 2,puVar28 + 5,lVar16,uVar24);
            return;
          }
          if (cVar3 != '\x06') {
            cVar4 = (char)puVar28[0xc];
            if ((cVar4 == '\x04' || cVar4 == '\t') &&
               (iVar11 = FUN_00496748(param_1[0x1c9],puVar28 + 2,puVar28 + 5,puVar28 + 8,cVar4,
                                      lVar16,uVar24,uVar15), iVar11 == 0)) {
              return;
            }
            if (cVar3 == '\x05') {
              cVar4 = *(char *)((long)puVar28 + 0x19);
              if (cVar4 == '\0') {
                FUN_00418d00(param_1,puVar28 + 5,puVar28 + 2,puVar28 + 0xd,uVar26 - 0x1a);
                return;
              }
              if (cVar4 == '\x05') {
                FUN_00418544(param_1,puVar28 + 0xd,uVar26 - 0x1a);
                return;
              }
              if (cVar4 == '\x02') {
                FUN_004189b8(param_1,puVar28 + 5,puVar28 + 0xd,uVar26 - 0x1a,uVar35);
                return;
              }
            }
            FUN_004317dc(param_1,puVar28 + 2,puVar28 + 5,puVar28 + 8,cVar3,lVar16,uVar24,uVar15);
            return;
          }
          FUN_004162a8(1,"FT: RX Action",lVar16,uVar24);
          if (((uint)param_1[0x76] >> 5 & 1) == 0) {
            return;
          }
          if (uVar24 < 0xf) {
            return;
          }
          if (*(char *)((long)puVar28 + 0x19) != '\x02') {
            return;
          }
          puVar1 = puVar28 + 0x10;
          uVar15 = (uint)puVar28[0x13];
          uVar8 = (uint)*(byte *)((long)puVar28 + 0x25);
          uVar9 = (uint)(byte)puVar28[0x12];
          uVar33 = CONCAT44(uVar34,(uint)*(byte *)((long)puVar28 + 0x23));
          uVar31 = CONCAT44(uVar32,(uint)(byte)puVar28[0x11]);
          uVar12 = CONCAT44(uVar23,(uint)*(byte *)((long)puVar28 + 0x21));
          uVar10 = (uint)(byte)puVar28[0x10];
          uVar35 = uVar15;
          FUN_0041654c(param_1,2,
                       "FT: Received FT Action Response: STA %02x:%02x:%02x:%02x:%02x:%02x TargetAP %02x:%02x:%02x:%02x:%02x:%02x status %u"
                       ,(char)puVar28[0xd],*(undefined1 *)((long)puVar28 + 0x1b),(char)puVar28[0xe],
                       *(undefined1 *)((long)puVar28 + 0x1d),(char)puVar28[0xf],
                       *(undefined1 *)((long)puVar28 + 0x1f),uVar10,uVar12,uVar31,uVar33,uVar9,uVar8
                       ,uVar15);
          iVar11 = memcmp(puVar28 + 0xd,param_1 + 9,6);
          if (iVar11 != 0) {
            FUN_0041654c(param_1,2,
                         "FT: Foreign STA Address %02x:%02x:%02x:%02x:%02x:%02x in FT Action Response"
                         ,(char)puVar28[0xd],*(undefined1 *)((long)puVar28 + 0x1b),
                         (char)puVar28[0xe],*(undefined1 *)((long)puVar28 + 0x1d),(char)puVar28[0xf]
                         ,*(undefined1 *)((long)puVar28 + 0x1f),uVar10,uVar12,uVar31,uVar33,uVar9,
                         uVar8,uVar35);
            return;
          }
          if (uVar15 != 0) {
            FUN_0041654c(param_1,2,"FT: FT Action Response indicates failure (status code %d)",
                         uVar15);
            return;
          }
          iVar11 = FUN_0041f858(param_1[0x4a],puVar28 + 0x14,uVar26 - 0x28,1,puVar1,0,0);
          if (iVar11 < 0) {
            return;
          }
          lVar16 = FUN_00413540(param_1,puVar1);
          if (lVar16 != 0) {
            *(undefined4 *)(param_1 + 0x99) = *(undefined4 *)(lVar16 + 0x68);
          }
          *(undefined4 *)((long)param_1 + 0xadc) = 8;
          FUN_004908ac(param_1,0,puVar1,2);
          return;
        }
      }
      else if (0x18 < *(ulong *)(param_3 + 2)) {
        FUN_00431734(param_1,puVar28 + 5,puVar28 + 2,puVar28 + 8,puVar28 + 0xc,
                     *(ulong *)(param_3 + 2) - 0x18,param_3[8],param_3[9]);
        return;
      }
      if (param_1[0x169] == 0) {
        FUN_0041654c(param_1,2,"AP: ignore received management frame in non-AP mode");
      }
    }
    else {
      if ((uVar6 == 4) && (0x18 < *(ulong *)(param_3 + 2))) {
        FUN_00412cd8(param_1,puVar28 + 5,puVar28 + 2,puVar28 + 8,puVar28 + 0xc,
                     *(ulong *)(param_3 + 2) - 0x18,param_3[9]);
      }
      FUN_0045f2bc(param_1,param_3);
    }
    break;
  case 0x13:
    FUN_0049799c(param_1,*param_3,param_3[1]);
    FUN_0042eef0(param_1,*param_3,param_3[1]);
    break;
  case 0x14:
    FUN_004979ac(param_1,*param_3);
    FUN_0042efc4(param_1,*param_3);
    break;
  case 0x15:
    lVar16 = *(long *)param_3;
    if ((lVar16 != 0) && (*(long *)(param_3 + 6) != 0)) {
      if (param_1[0x165] == 0) {
        FUN_00431734(param_1,lVar16,*(undefined8 *)(param_3 + 2),*(undefined8 *)(param_3 + 4),
                     *(long *)(param_3 + 6),*(undefined8 *)(param_3 + 8),0,param_3[10]);
      }
      else {
        FUN_0046d0c0(**(undefined8 **)(param_1[0x165] + 0x40),lVar16,*(undefined8 *)(param_3 + 2),
                     *(undefined8 *)(param_3 + 4));
      }
    }
    break;
  case 0x17:
    FUN_004989f0(param_1,*(undefined8 *)param_3,*(undefined8 *)(param_3 + 2),
                 *(undefined8 *)(param_3 + 4));
    break;
  case 0x18:
    FUN_0041654c(param_1,3,"CTRL-EVENT-SIGNAL-CHANGE above=%d signal=%d noise=%d txrate=%d",
                 param_3[1],param_3[2],param_3[5],param_3[6]);
    uVar15 = param_3[2];
    if (param_1[0x25] != 0 && (int)uVar15 < 0) {
      *(uint *)(param_1[0x25] + 0x78) = uVar15;
    }
    FUN_004955f4(param_1,param_3[1],uVar15,param_3[5],param_3[6]);
    break;
  case 0x19:
    FUN_0041654c(param_1,2,"Interface was enabled");
    if ((int)param_1[0x4d] == 1) {
      FUN_00499e48(param_1);
      if (*(int *)((long)param_1 + 0xb9c) == 0) {
        if (param_1[0x165] == 0) {
          FUN_0049ca30(param_1,0);
          *(undefined4 *)((long)param_1 + 0x2cc) = 0;
          FUN_004a66a8(param_1,0,0);
        }
        else {
          FUN_0049ca30(param_1,9);
        }
      }
      else {
        FUN_0049ca30(param_1,0);
      }
    }
    break;
  case 0x1a:
    FUN_0041654c(param_1,2,"Interface was disabled");
    if (((int)param_1[0x185] == 2) ||
       (((lVar16 = param_1[0x23], lVar16 != 0 && (*(int *)(lVar16 + 0x3d0) != 0)) &&
        (*(int *)(lVar16 + 0x338) == 3)))) {
      FUN_0049ca30(param_1,1);
      if ((param_1[0x23] == 0) || (*(int *)(param_1[0x23] + 0x3d0) == 0)) {
        FUN_0043265c(param_1);
      }
      else {
        FUN_004325b8(param_1);
      }
    }
    else {
      if (((param_1[0x1ae] != 0) && (*(long *)(*param_1 + 0xb8) != 0)) &&
         (iVar11 = FUN_00438458(), 1 < iVar11)) {
        FUN_00439bac(*(undefined8 *)(*param_1 + 0xb8));
      }
      if ((3 < *(uint *)(param_1 + 0x4d)) && ((int)param_1[0x2a] != 0x10)) {
        FUN_004a0044(param_1,3,1);
      }
      FUN_004a02ec(param_1);
      FUN_004134b4(param_1);
      FUN_0049a2ec(param_1,0,0);
      FUN_0049ca30(param_1,1);
    }
    break;
  case 0x1b:
    plVar25 = param_1;
    while ((plVar17 = (long *)plVar25[4], plVar17 != (long *)0x0 && (plVar25 != plVar17))) {
      plVar25 = plVar17;
    }
    if (*param_3 < 5) {
      puVar20 = (&PTR_DAT_004fcfb0)[*param_3];
    }
    else {
      puVar20 = &DAT_004d5b43;
    }
    if (param_3[1] < 5) {
      puVar14 = (&PTR_s_UNKNOWN_0050798c_0xc_004fcfd8)[param_3[1]];
    }
    else {
      puVar14 = &DAT_004d5b43;
    }
    if ((char)param_3[2] == '\0') {
      pcVar22 = "";
      param_3 = (uint *)&DAT_005034e4;
    }
    else {
      pcVar22 = " alpha2=";
      param_3 = param_3 + 2;
    }
    FUN_0041654c(plVar25,3,"CTRL-EVENT-REGDOM-CHANGE init=%s type=%s%s%s",puVar20,puVar14,pcVar22,
                 param_3);
    if (param_1[0x2c] != 0) {
      for (plVar25 = *(long **)(param_1[1] + 0x18); lVar16 = (long)(plVar25 + -2),
          plVar25 != (long *)(param_1[1] + 0x18); plVar25 = (long *)*plVar25) {
        FUN_004161dc(2,"%s: Updating hw mode",(long)plVar25 + 0x44);
        FUN_00499194(lVar16);
        if (*(code **)(plVar25[0x46] + 0xa8) == (code *)0x0) {
          uVar12 = 0;
        }
        else {
          uVar12 = (**(code **)(plVar25[0x46] + 0xa8))
                             (plVar25[0x2a],plVar25 + 0x1cb,(long)plVar25 + 0xe5a,&local_50);
        }
        plVar25[0x1ca] = uVar12;
        if (*(int *)((long)plVar25 + 0xe64) == 0) {
          if ((*(int *)((long)plVar25 + 0x26c) != 0) && (*(int *)(plVar25 + 0x1cd) == 0)) {
            FUN_0041654c(lVar16,2,"Channel list changed - restart sched_scan");
            FUN_004a9b34(lVar16);
          }
        }
        else {
          FUN_004a960c(lVar16);
          FUN_004a927c(lVar16);
        }
      }
      FUN_00432cb4(param_1,1);
    }
    break;
  case 0x1c:
    FUN_004325b8(param_1);
    break;
  case 0x1d:
    FUN_0041654c(param_1,2,"Best channel event received (%d %d %d)",*param_3,param_3[1],param_3[2]);
    uVar15 = param_3[1];
    uVar35 = param_3[2];
    *(uint *)(param_1 + 0x1c7) = *param_3;
    *(uint *)((long)param_1 + 0xe3c) = uVar15;
    *(uint *)(param_1 + 0x1c8) = uVar35;
    FUN_00432600(param_1);
    break;
  case 0x1e:
  case 0x1f:
  case 0x21:
  case 0x30:
  case 0x31:
  case 0x36:
    break;
  case 0x20:
    if ((param_1[0x165] != 0) && (param_3 != (uint *)0x0)) {
      FUN_0046cbec(**(undefined8 **)(param_1[0x165] + 0x40),param_3);
    }
    break;
  case 0x22:
    iVar11 = memcmp(*(void **)param_3,param_1 + 0x20,6);
    if ((iVar11 == 0) && (param_1[0x4a] != 0)) {
      FUN_0042296c(param_1[0x4a],*(undefined8 *)(param_3 + 2));
    }
    break;
  case 0x23:
    *(undefined4 *)((long)param_1 + 0x27c) = 0;
    bVar5 = false;
    if ((int)param_1[0x4f] != 0) {
      iVar11 = FUN_004a7d68(param_1);
      bVar5 = iVar11 != 0;
    }
    FUN_004a68d4(param_1,0);
    if ((int)param_1[0x4d] != 1) {
      if (((*(byte *)(param_1 + 0x50) & 1) == 0) && ((int)param_1[0x4d] == 3)) {
        FUN_0041654c(param_1,2,"Restart scanning after unexpected sched_scan stop event");
        FUN_004a66a8(param_1,1,0);
      }
      else {
        *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xfe;
        if ((int)param_1[0x3a] == 0) {
          if ((int)param_1[0x1cf] == 0) {
            if (bVar5) {
              FUN_004a66a8(param_1,0,0);
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x1cf) = 0;
            FUN_004a927c(param_1);
          }
        }
        else {
          FUN_004a6958(param_1);
        }
      }
    }
    break;
  case 0x24:
    FUN_0045f294(param_1,param_3);
    break;
  case 0x25:
    FUN_0045f27c(param_1,*(undefined8 *)param_3,*(undefined8 *)(param_3 + 2),(long)(int)param_3[4],
                 param_3[5]);
    break;
  case 0x26:
    if ((param_3 != (uint *)0x0) && (param_1[0x23] != 0)) {
      uVar15 = param_3[2];
      uVar35 = *param_3;
      uVar8 = param_3[1];
      uVar12 = FUN_00497adc(param_3[3]);
      FUN_0041654c(param_1,3,
                   "CTRL-EVENT-CHANNEL-SWITCH freq=%d ht_enabled=%d ch_offset=%d ch_width=%s cf1=%d cf2=%d"
                   ,uVar35,uVar8,uVar15,uVar12,param_3[4],param_3[5]);
      lVar16 = param_1[0x23];
      uVar15 = *param_3;
      *(uint *)((long)param_1 + 0x134) = uVar15;
      *(uint *)(lVar16 + 0x350) = uVar15;
      if (*(int *)(lVar16 + 0x338) - 2U < 3) {
        FUN_0045f984(param_1,uVar15,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
      }
      FUN_00432cb4(param_1,5);
    }
    break;
  case 0x28:
    if ((param_1[0x165] != 0) && (param_3 != (uint *)0x0)) {
      FUN_0046d040(**(undefined8 **)(param_1[0x165] + 0x40),param_3,param_3[2]);
    }
    break;
  case 0x29:
    if (param_3 != (uint *)0x0) {
      FUN_0045fc44(param_1,param_3);
    }
    break;
  case 0x2a:
    if (param_3 == (uint *)0x0) {
      return;
    }
    if (param_1[0x165] != 0) {
      FUN_0045fcfc(param_1,param_3);
      return;
    }
    goto LAB_004a3b64;
  case 0x2b:
    if (param_3 == (uint *)0x0) {
      return;
    }
    if (param_1[0x165] != 0) {
      FUN_0045fd5c(param_1,param_3);
      return;
    }
LAB_004a3b64:
    FUN_00498e5c(param_1,0);
    break;
  case 0x2c:
    if (param_3 != (uint *)0x0) {
      FUN_0045fdbc(param_1,param_3);
    }
    break;
  case 0x2d:
    if (param_1[0x165] != 0) {
      FUN_0046d18c(param_1[0x165],param_3);
    }
    break;
  case 0x2e:
    if (((*(byte *)(param_1 + 0x66) >> 3 & 1) == 0) &&
       ((param_3 == (uint *)0x0 || (param_3[0x48] != 0)))) {
      FUN_0041654c(param_1,2,"External program started a scan");
      *(byte *)(param_1[1] + 0x10) = *(byte *)(param_1[1] + 0x10) | 1;
      FUN_004166e8(param_1,3,"CTRL-EVENT-SCAN-STARTED ");
    }
    else {
      FUN_0041af0c(param_1 + 0x5d);
      FUN_0049f9a0(param_1 + 0x5d,param_1 + 0x5b,&local_50);
      FUN_0041654c(param_1,2,"Own scan request started a scan in %ld.%06ld seconds",local_50,
                   local_48);
      bVar2 = *(byte *)(param_1 + 0x66);
      *(byte *)(param_1 + 0x66) = bVar2 & 0xf7 | 0x10;
      if (((int)param_1[0x5a] == 2) && ((bVar2 & 2) != 0)) {
        FUN_004166e8(param_1,3,"CTRL-EVENT-SCAN-STARTED id=%u",
                     *(undefined4 *)((long)param_1 + 0x334));
      }
      else {
        FUN_004166e8(param_1,3,"CTRL-EVENT-SCAN-STARTED ");
      }
    }
    break;
  case 0x2f:
    if (param_3[2] == 0) {
      puVar20 = &DAT_005034e4;
      puVar14 = (undefined *)0x0;
    }
    else {
      puVar14 = (undefined *)FUN_00415658(param_3);
      puVar20 = &DAT_005034e4;
      if (puVar14 != (undefined *)0x0) {
        puVar20 = puVar14;
      }
    }
    FUN_0041654c(param_1,3,"CTRL-EVENT-AVOID-FREQ ranges=%s",puVar20);
    iVar11 = FUN_00415510(*param_1 + 0x128,puVar14);
    if (iVar11 == 0) {
      FUN_0041654c(param_1,2,"P2P: Update channel list based on frequency avoid event");
      FUN_00432cb4(param_1,3);
    }
    else {
      FUN_0041654c(param_1,5,"%s: Failed to parse freq range","wpa_supplicant_notify_avoid_freq");
    }
    free(puVar14);
    break;
  case 0x32:
    if (param_3 != (uint *)0x0) {
      if (param_1[0x165] == 0) {
        for (uVar26 = 0; uVar26 < *(ushort *)(param_1 + 0x1cd); uVar26 = uVar26 + 1) {
          lVar16 = 0;
          lVar18 = param_1[0x1cc] + uVar26 * 0x88;
          while ((int)lVar16 < *(int *)(lVar18 + 4)) {
            lVar19 = *(long *)(lVar18 + 8) + lVar16 * 0x28;
            lVar16 = lVar16 + 1;
            if (*param_3 == *(uint *)(lVar19 + 4)) {
              uVar15 = *(uint *)(lVar19 + 0x24);
              goto LAB_004a3b28;
            }
          }
        }
        uVar15 = 0;
LAB_004a3b28:
        uVar15 = uVar15 / 1000;
        if (uVar15 == 0) {
          uVar15 = 600;
        }
        FUN_00498e5c(param_1,uVar15);
      }
      else {
        FUN_0045fca0(param_1,param_3);
      }
    }
    break;
  case 0x33:
    uVar15 = *param_3;
    *(undefined4 *)((long)param_1 + 0xdd4) = 0;
    FUN_0041654c(param_1,3,"P2P-LISTEN-OFFLOAD-STOPPED P2P-LISTEN-OFFLOAD-STOP-REASON reason=%d",
                 uVar15);
    break;
  case 0x34:
    if ((param_1[0x25] != 0) && (param_1[0x23] != 0)) {
      FUN_0041654c(param_1,3,"CTRL-EVENT-BEACON-LOSS ");
      FUN_004955d8(param_1);
    }
    break;
  case 0x37:
    if ((int)param_1[0x4d] == 6) {
      FUN_004a01d8(param_1);
    }
    break;
  case 0x38:
    if ((param_1[0x165] != 0) && (param_3 != (uint *)0x0)) {
      FUN_0046cc7c(**(undefined8 **)(param_1[0x165] + 0x40),*(undefined8 *)param_3,param_3[2],
                   param_3[3],(char)param_3[4]);
    }
    break;
  case 0x39:
    FUN_00499e48(param_1);
  }
  return;
}

