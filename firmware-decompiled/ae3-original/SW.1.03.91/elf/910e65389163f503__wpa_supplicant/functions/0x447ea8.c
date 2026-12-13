// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00447ea8
// address: 0x447ea8
// body: available
// range: 0x447ea8-0x44883b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00447ea8(long *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4)

{
  size_t __size;
  byte bVar1;
  undefined4 *puVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  long lVar11;
  void *__ptr;
  char *pcVar12;
  void *__s2;
  code *pcVar13;
  long lVar14;
  byte bVar15;
  char cVar16;
  ushort uVar17;
  undefined1 uStack_2d1;
  undefined2 local_2d0;
  undefined2 uStack_2ce;
  undefined2 local_2cc;
  undefined1 auStack_2c8 [16];
  long local_2b8;
  char local_2b0;
  long local_2a8;
  byte *local_298;
  long local_290;
  long local_288;
  long local_280;
  char local_278;
  long local_270;
  undefined4 *local_268;
  long local_240;
  long local_238;
  long local_1f8;
  ushort local_1ac;
  long local_80;
  long local_78;
  char *local_70;
  long local_68;
  undefined4 *local_60;
  long local_48;
  long local_40;
  long local_38;
  undefined8 local_30;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar5 = FUN_00440770(param_3,param_4,auStack_2c8);
  puVar2 = local_60;
  if (iVar5 != 0) {
    return;
  }
  lVar14 = param_1[0x93];
  if (lVar14 != 0) {
    if (local_298 == (byte *)0x0) {
      pcVar12 = "P2PS PD Response missing status";
    }
    else if (local_68 == 0) {
      pcVar12 = "P2PS PD Response missing adv_id";
    }
    else if (local_60 == (undefined4 *)0x0) {
      pcVar12 = "P2PS PD Response missing adv_mac";
    }
    else if (local_2a8 == 0) {
      pcVar12 = "P2PS PD Response missing capability";
    }
    else if (local_1f8 == 0) {
      pcVar12 = "P2PS PD Response missing p2p_device_info";
    }
    else if (local_48 == 0) {
      pcVar12 = "P2PS PD Response missing session_id";
    }
    else if (local_40 == 0) {
      pcVar12 = "P2PS PD Response missing session_mac";
    }
    else if (local_38 == 0) {
      pcVar12 = "P2PS PD Response missing feature_cap";
    }
    else {
      lVar11 = local_68;
      iVar5 = FUN_00446198();
      iVar6 = FUN_00446198(lVar11);
      if (iVar5 == *(int *)(lVar14 + 0xc)) {
        iVar5 = memcmp((void *)(lVar14 + 0x14),__s2,6);
        if (iVar5 == 0) {
          if (iVar6 == *(int *)(lVar14 + 8)) {
            iVar5 = memcmp((void *)(lVar14 + 0x1a),puVar2,6);
            if (iVar5 == 0) {
              if (local_290 == 0) {
                if (*local_298 == 0) {
                  if ((local_70 == (char *)0x0) == (local_28 != 0)) {
LAB_00448084:
                    if (local_70 == (char *)0x0) {
                      bVar4 = false;
                      bVar3 = false;
                      if (local_28 != 0) goto LAB_00448818;
LAB_004480b0:
                      if (!(bool)(bVar3 | bVar4)) goto LAB_004480b8;
                    }
                    else {
                      bVar3 = *local_70 == '\x04';
                      bVar4 = *local_70 == '\x02';
                      if ((local_28 == 0) && (!bVar3 && !bVar4)) goto LAB_004480b0;
LAB_00448818:
                      if (local_280 == 0) {
                        pcVar12 = "P2PS PD Response missing channel_list";
                        goto LAB_00447f00;
                      }
                      if (local_28 == 0) goto LAB_004480b0;
                    }
                    if (local_270 == 0) {
                      pcVar12 = "P2PS PD Response missing config_timeout";
                    }
                    else {
                      if (!bVar3) {
LAB_004480b8:
                        bVar15 = *local_298;
                        goto LAB_004480bc;
                      }
                      if (local_240 == 0) {
                        pcVar12 = "P2PS PD Response missing group_id";
                      }
                      else if (local_268 == (undefined4 *)0x0) {
                        pcVar12 = "P2PS PD Response missing intended_addr";
                      }
                      else {
                        if (local_288 != 0) goto LAB_004480b8;
                        pcVar12 = "P2PS PD Response missing operating_channel";
                      }
                    }
                  }
                  else {
                    pcVar12 = 
                    "Ignore malformed PD Response - either conn_cap or persistent group should be present"
                    ;
                  }
                }
                else {
                  if (local_28 == 0) goto LAB_00448084;
                  pcVar12 = 
                  "Ignore malformed PD Response - persistent group is present, but the status isn\'t success"
                  ;
                }
              }
              else {
                pcVar12 = "Ignore malformed PD Response - unexpected Listen Channel";
              }
            }
            else {
              pcVar12 = "Ignore PD Response with unexpected Advertisement MAC";
            }
          }
          else {
            pcVar12 = "Ignore PD Response with unexpected Advertisement ID";
          }
        }
        else {
          pcVar12 = "Ignore PD Response with unexpected Session MAC";
        }
      }
      else {
        pcVar12 = "Ignore PD Response with unexpected Session ID";
      }
    }
LAB_00447f00:
    FUN_004384a0(param_1,pcVar12);
LAB_00447f08:
    FUN_0044063c(auStack_2c8);
    return;
  }
  if (local_298 != (byte *)0x0) goto LAB_004480b8;
  bVar15 = 0;
LAB_004480bc:
  puVar2 = local_268;
  if (local_60 == (undefined4 *)0x0) {
    local_2d0 = 0;
    uStack_2ce = 0;
    local_2cc = 0;
  }
  else {
    local_2d0 = (undefined2)*local_60;
    uStack_2ce = (undefined2)*(undefined4 *)((long)local_60 + 2);
    local_2cc = (undefined2)((uint)*(undefined4 *)((long)local_60 + 2) >> 0x10);
  }
  if (local_68 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_00446198();
  }
  if (local_70 == (char *)0x0) {
    cVar16 = '\x01';
  }
  else {
    cVar16 = *local_70;
    if (cVar16 == '\x02') {
      cVar16 = '\x04';
    }
    else if (cVar16 == '\x04') {
      cVar16 = '\x02';
    }
  }
  uVar7 = (uint)local_1ac;
  FUN_004384a0(param_1,
               "Received Provision Discovery Response from %02x:%02x:%02x:%02x:%02x:%02x with config methods 0x%x"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar7);
  lVar14 = FUN_004374e0(param_1,param_2);
  if ((lVar14 == 0) || (*(short *)(lVar14 + 0x440) == 0)) {
    FUN_004384a0(param_1,
                 "Ignore Provision Discovery Response from %02x:%02x:%02x:%02x:%02x:%02x with no pending request"
                 ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar7);
    goto LAB_00447f08;
  }
  if (local_2b8 != 0) {
    FUN_0041711c(*(undefined8 *)(lVar14 + 0x1e8));
    uVar10 = FUN_004171fc(local_2b8);
    *(undefined8 *)(lVar14 + 0x1e8) = uVar10;
  }
  if (*(char *)(lVar14 + 0x21c) != local_2b0) {
    FUN_004384a0(param_1,
                 "Ignore Provision Discovery Response with unexpected Dialog Token %u (expected %u)"
                );
    goto LAB_00447f08;
  }
  if ((int)param_1[0x55] == 6) {
    *(undefined4 *)((long)param_1 + 0x471) = 0;
    *(undefined2 *)((long)param_1 + 0x475) = 0;
    *(undefined4 *)(param_1 + 0x55) = 0;
  }
  if ((byte *)param_1[0x93] == (byte *)0x0) {
    bVar1 = 0;
  }
  else {
    bVar1 = *(byte *)param_1[0x93] & 1;
  }
  uVar17 = *(ushort *)(lVar14 + 0x440);
  if (((char)param_1[0x8e] != '\0') &&
     (iVar6 = memcmp((void *)((long)param_1 + 0x471),param_2,6), iVar6 == 0)) {
    FUN_0044694c(param_1);
  }
  if (local_1ac != uVar17) {
    FUN_004384a0(param_1,
                 "Peer rejected our Provision Discovery Request (received config_methods 0x%x expected 0x%x"
                 ,local_1ac,uVar17);
    pcVar13 = *(code **)(*param_1 + 0x538);
    if (pcVar13 != (code *)0x0) {
      (*pcVar13)(*(undefined8 *)(*param_1 + 0x4a8),param_2,2,iVar5,&local_2d0,0);
    }
    iVar6 = 0;
    uVar17 = 0;
    FUN_0044063c(auStack_2c8);
    FUN_004469c4(param_1);
    goto LAB_00448300;
  }
  *(uint *)(lVar14 + 0x444) = *(uint *)(lVar14 + 0x444) & 0xffdfff9f;
  if ((uVar17 >> 3 & 1) == 0) {
    if ((uVar17 >> 8 & 1) == 0) {
      if ((uVar17 >> 0xc & 1) == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = 8;
        FUN_004384a0(param_1,"Peer %02x:%02x:%02x:%02x:%02x:%02x accepted P2PS PIN",*param_2,
                     param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar7);
        *(uint *)(lVar14 + 0x444) = *(uint *)(lVar14 + 0x444) | 0x200000;
      }
    }
    else {
      iVar6 = 1;
      FUN_004384a0(param_1,
                   "Peer %02x:%02x:%02x:%02x:%02x:%02x accepted to write our PIN using keypad",
                   *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar7);
      *(uint *)(lVar14 + 0x444) = *(uint *)(lVar14 + 0x444) | 0x40;
    }
  }
  else {
    iVar6 = 5;
    FUN_004384a0(param_1,"Peer %02x:%02x:%02x:%02x:%02x:%02x accepted to show a PIN on display",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],uVar7);
    *(uint *)(lVar14 + 0x444) = *(uint *)(lVar14 + 0x444) | 0x20;
  }
  if ((bVar15 == 0 || bVar15 == 0xc) && (param_1[0x93] != 0)) {
    *(undefined4 *)(lVar14 + 0x410) = 0;
    if (((local_280 != 0) && (local_278 != '\0')) &&
       (iVar8 = FUN_004428a8(param_1,param_1 + 0x16,lVar14,local_280,local_278), iVar8 < 0)) {
      FUN_004384a0(param_1,"P2PS PD Response - no common channels");
    }
    if (local_288 != 0) {
      iVar8 = FUN_0043f430(param_1 + 0x16,*(undefined1 *)(local_288 + 3),
                           *(undefined1 *)(local_288 + 4));
      if ((iVar8 == 0) ||
         (iVar8 = FUN_0043f430(lVar14 + 0x228,*(undefined1 *)(local_288 + 3),
                               *(undefined1 *)(local_288 + 4)), iVar8 == 0)) {
        FUN_004384a0(param_1,"P2PS PD Response - invalid operating channel");
      }
      else {
        uVar9 = FUN_0043f06c(*(undefined1 *)(local_288 + 3),*(undefined1 *)(local_288 + 4));
        *(undefined4 *)(lVar14 + 0x410) = uVar9;
      }
    }
    if (*(long *)(*param_1 + 0x590) != 0) {
      iVar8 = 0;
      if (cVar16 == '\x04') {
        iVar8 = FUN_00443124(param_1,lVar14,&uStack_2d1);
        if (iVar8 < 0) {
          FUN_004384a0(param_1,"P2PS PD channel selection failed");
        }
        iVar8 = FUN_0043f06c(*(undefined1 *)((long)param_1 + 0xac),
                             *(undefined1 *)((long)param_1 + 0xad));
        if (iVar8 < 0) {
          iVar8 = 0;
        }
      }
      if (local_240 == 0) {
        local_238 = 0;
        local_240 = 0;
      }
      else {
        local_240 = local_240 + 6;
        local_238 = local_238 + -6;
      }
      (**(code **)(*param_1 + 0x590))
                (*(undefined8 *)(*param_1 + 0x4a8),bVar15,param_2,&local_2d0,param_1[0x93] + 0x14,
                 puVar2,iVar5,*(undefined4 *)(param_1[0x93] + 0xc),cVar16,iVar6,local_20,local_18,1,
                 0,0,local_38,local_30,iVar8,local_240,local_238);
    }
    FUN_004469c4(param_1);
LAB_00448520:
    if (bVar15 == 1) {
      pcVar13 = *(code **)(*param_1 + 0x588);
      if (pcVar13 != (code *)0x0) {
        (*pcVar13)(*(undefined8 *)(*param_1 + 0x4a8),lVar14 + 0x30,0,0,0);
      }
      if ((local_80 == 0) || (local_78 == 0)) {
        pcVar13 = *(code **)(*param_1 + 0x538);
        if (pcVar13 != (code *)0x0) {
          (*pcVar13)(*(undefined8 *)(*param_1 + 0x4a8),param_2,4,iVar5,&local_2d0,0);
        }
      }
      else {
        __size = local_78 * 2 + 1;
        __ptr = malloc(__size);
        if (__ptr == (void *)0x0) goto LAB_0044857c;
        FUN_00415b7c(local_80,local_78,__ptr,__size);
        pcVar13 = *(code **)(*param_1 + 0x538);
        if (pcVar13 != (code *)0x0) {
          (*pcVar13)(*(undefined8 *)(*param_1 + 0x4a8),param_2,4,iVar5,&local_2d0,__ptr);
        }
        free(__ptr);
      }
    }
    else {
LAB_00448784:
      if (bVar15 != 0) goto LAB_004486a8;
    }
    *(ushort *)(lVar14 + 0x442) = local_1ac;
    if (local_268 != (undefined4 *)0x0) {
      *(undefined4 *)(lVar14 + 0x200) = *local_268;
      *(undefined4 *)(lVar14 + 0x202) = *(undefined4 *)((long)local_268 + 2);
    }
    FUN_0044063c(auStack_2c8);
  }
  else {
    if (bVar15 < 2 || bVar15 == 0xc) goto LAB_00448520;
    lVar11 = param_1[0x93];
    if (lVar11 == 0) goto LAB_00448784;
    pcVar13 = *(code **)(*param_1 + 0x590);
    if (pcVar13 != (code *)0x0) {
      (*pcVar13)(*(undefined8 *)(*param_1 + 0x4a8),bVar15,param_2,&local_2d0,lVar11 + 0x14,puVar2,
                 iVar5,*(undefined4 *)(lVar11 + 0xc),uVar7 & 0xffffff00,0,0,0,1,0,0,0,0,0,0,0);
    }
    FUN_004469c4(param_1);
LAB_004486a8:
    FUN_004384a0(param_1,"Peer rejected our Provision Discovery Request");
    pcVar13 = *(code **)(*param_1 + 0x538);
    if (pcVar13 != (code *)0x0) {
      (*pcVar13)(*(undefined8 *)(*param_1 + 0x4a8),param_2,2,iVar5,&local_2d0,0);
    }
LAB_0044857c:
    FUN_0044063c(auStack_2c8);
    FUN_004469c4(param_1);
  }
LAB_00448300:
  lVar11 = *param_1;
  *(undefined2 *)(lVar14 + 0x440) = 0;
  (**(code **)(lVar11 + 0x4d0))(*(undefined8 *)(lVar11 + 0x4a8));
  if ((*(uint *)(lVar14 + 0x444) >> 0x11 & 1) != 0) {
    FUN_004384a0(param_1,
                 "Start GO Neg after the PD-before-GO-Neg workaround with %02x:%02x:%02x:%02x:%02x:%02x"
                 ,*(undefined1 *)(lVar14 + 0x30),*(undefined1 *)(lVar14 + 0x31),
                 *(undefined1 *)(lVar14 + 0x32),*(undefined1 *)(lVar14 + 0x33),
                 *(undefined1 *)(lVar14 + 0x34),*(undefined1 *)(lVar14 + 0x35));
    *(uint *)(lVar14 + 0x444) = *(uint *)(lVar14 + 0x444) & 0xfffdffff;
    FUN_00442a80(param_1,lVar14);
    return;
  }
  pcVar13 = *(code **)(*param_1 + 0x530);
  if ((pcVar13 != (code *)0x0) &&
     (((iVar5 == 0 && bVar15 == 0 || ((bVar15 == 0 && bVar1 != 0 && (iVar6 == 5)))) ||
      ((bVar1 != 0 && bVar15 == 1 && (iVar6 == 1)))))) {
    (*pcVar13)(*(undefined8 *)(*param_1 + 0x4a8),param_2,uVar17);
  }
  if ((int)param_1[1] == 10) {
    FUN_00439a68(param_1,0);
    FUN_0043bd94(param_1);
    return;
  }
  return;
}

