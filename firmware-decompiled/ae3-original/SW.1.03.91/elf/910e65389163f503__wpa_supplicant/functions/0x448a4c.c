// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00448a4c
// address: 0x448a4c
// body: available
// range: 0x448a4c-0x44923f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00448a4c(long *param_1,undefined4 *param_2,long param_3,long param_4,uint param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  uint uVar15;
  char *pcVar16;
  code *pcVar17;
  undefined1 *puVar18;
  ulong uVar19;
  byte bVar20;
  undefined4 *puVar21;
  char local_6aa;
  char local_6a9;
  int local_6a8;
  int local_6a4;
  undefined4 local_6a0;
  undefined2 local_69c;
  undefined1 auStack_698 [488];
  undefined1 auStack_4b0 [480];
  long local_2d0;
  undefined1 auStack_2c8 [24];
  undefined1 local_2b0;
  long local_288;
  long local_280;
  undefined1 local_278;
  undefined4 *local_260;
  byte *local_258;
  undefined4 *local_240;
  long local_238;
  ushort local_1b4;
  int local_1b0;
  
  local_6aa = '\0';
  uVar19 = (ulong)param_5;
  local_6a9 = '\0';
  local_6a8 = 0;
  local_6a4 = 0;
  local_6a0 = 0;
  local_69c = 0;
  FUN_004384a0(param_1,"Received Invitation Request from %02x:%02x:%02x:%02x:%02x:%02x (freq=%d)",
               *(undefined1 *)param_2,*(undefined1 *)((long)param_2 + 1),
               *(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3),
               *(undefined1 *)(param_2 + 1),*(undefined1 *)((long)param_2 + 5),uVar19);
  iVar12 = FUN_00440770(param_3,param_4,auStack_2c8);
  if (iVar12 != 0) {
    return;
  }
  lVar13 = FUN_004374e0(param_1,param_2);
  if ((lVar13 == 0) || ((*(uint *)(lVar13 + 0x444) & 1) != 0)) {
    FUN_004384a0(param_1,"Invitation Request from unknown peer %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((long)param_2 + 1),
                 *(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((long)param_2 + 5),uVar19);
    iVar12 = FUN_00438e54(param_1,param_2,param_5,0,0,param_3 + 1,param_4 + -1,0);
    if (iVar12 == 0) {
      lVar13 = FUN_004374e0(param_1,param_2);
      if (lVar13 != 0) goto LAB_00448d18;
      pcVar16 = "Reject Invitation Request from unknown peer %02x:%02x:%02x:%02x:%02x:%02x";
      uVar3 = *(undefined1 *)((long)param_2 + 5);
      uVar4 = *(undefined1 *)(param_2 + 1);
      uVar5 = *(undefined1 *)((long)param_2 + 3);
      uVar6 = *(undefined1 *)((long)param_2 + 2);
      uVar7 = *(undefined1 *)((long)param_2 + 1);
      uVar8 = *(undefined1 *)param_2;
    }
    else {
      uVar3 = *(undefined1 *)((long)param_2 + 5);
      pcVar16 = "Invitation Request add device failed %02x:%02x:%02x:%02x:%02x:%02x";
      uVar4 = *(undefined1 *)(param_2 + 1);
      uVar5 = *(undefined1 *)((long)param_2 + 3);
      uVar6 = *(undefined1 *)((long)param_2 + 2);
      uVar7 = *(undefined1 *)((long)param_2 + 1);
      uVar8 = *(undefined1 *)param_2;
    }
    puVar18 = (undefined1 *)0x0;
    cVar11 = '\x01';
    FUN_004384a0(param_1,pcVar16,uVar8,uVar7,uVar6,uVar5,uVar4,uVar3);
  }
  else {
LAB_00448d18:
    if ((local_240 == (undefined4 *)0x0) || (local_280 == 0)) {
      puVar18 = (undefined1 *)0x0;
      cVar11 = '\x04';
      FUN_004384a0(param_1,
                   "Mandatory attribute missing in Invitation Request from %02x:%02x:%02x:%02x:%02x:%02x"
                   ,*(undefined1 *)param_2,*(undefined1 *)((long)param_2 + 1),
                   *(undefined1 *)((long)param_2 + 2),*(undefined1 *)((long)param_2 + 3),
                   *(undefined1 *)(param_2 + 1),*(undefined1 *)((long)param_2 + 5));
    }
    else {
      if (local_258 == (byte *)0x0) {
        bVar20 = 1;
        FUN_004384a0(param_1,"Mandatory Invitation Flags attribute missing from Invitation Request")
        ;
      }
      else {
        bVar20 = *local_258 & 1;
      }
      FUN_0043f2fc(*param_1 + 0x10,*param_1 + 0x1f8,auStack_698);
      iVar12 = FUN_004428a8(param_1,auStack_698,lVar13,local_280,local_278);
      if (iVar12 < 0) {
        pcVar16 = "No common channels found";
LAB_00448da4:
        FUN_004384a0(param_1,pcVar16);
      }
      else {
        FUN_0043f6e0(param_1,"own channels",*param_1 + 0x10);
        lVar1 = lVar13 + 0x228;
        FUN_0043f6e0(param_1,"own client channels",auStack_698);
        puVar18 = auStack_4b0;
        FUN_0043f6e0(param_1,"peer channels",lVar1);
        FUN_0043f0a8(auStack_698,lVar1,puVar18);
        FUN_0043f6e0(param_1,"intersection",puVar18);
        pcVar17 = *(code **)(*param_1 + 0x540);
        if (pcVar17 == (code *)0x0) {
          cVar11 = '\x01';
        }
        else {
          uVar15 = (uint)local_1b4;
          if (local_1b0 == 0) {
            uVar15 = 0xffffffff;
          }
          cVar11 = (*pcVar17)(*(undefined8 *)(*param_1 + 0x4a8),param_2,local_260,local_240,
                              (long)local_240 + 6,local_238 + -6,&local_6a8,&local_6a0,&local_6a4,
                              bVar20,puVar18,uVar15);
        }
        if (local_6a8 != 0) {
          FUN_0043f0a8(*param_1 + 0x10,lVar1,puVar18);
          FUN_0043f6e0(param_1,"intersection(GO)",puVar18);
          if (local_2d0 == 0) {
            pcVar16 = "No common channels found (GO)";
            goto LAB_00448da4;
          }
        }
        if (local_6a4 == 0) {
          FUN_004384a0(param_1,
                       "No forced channel from invitation processing - figure out best one to use");
          *(undefined1 *)((long)param_1 + 0xac) = *(undefined1 *)(*param_1 + 6);
          *(undefined1 *)((long)param_1 + 0xad) = *(undefined1 *)(*param_1 + 7);
          FUN_004384a0(param_1,"Own default op_class %d channel %d");
          if (local_288 != 0) {
            iVar12 = FUN_0043f06c(*(undefined1 *)(local_288 + 3),*(undefined1 *)(local_288 + 4));
            FUN_004384a0(param_1,"Peer operating channel preference: %d MHz",iVar12);
            if ((iVar12 < 1) ||
               (iVar12 = FUN_0043f430(puVar18,*(undefined1 *)(local_288 + 3),
                                      *(undefined1 *)(local_288 + 4)), iVar12 == 0)) {
              FUN_004384a0(param_1,"Cannot use peer channel preference");
            }
            else {
              *(undefined1 *)((long)param_1 + 0xac) = *(undefined1 *)(local_288 + 3);
              *(undefined1 *)((long)param_1 + 0xad) = *(undefined1 *)(local_288 + 4);
              FUN_004384a0(param_1,"Use peer preference op_class %d channel %d");
            }
          }
          if ((local_6a8 == 0) ||
             (iVar12 = FUN_0043f430(puVar18,*(undefined1 *)((long)param_1 + 0xac),
                                    *(undefined1 *)((long)param_1 + 0xad)), iVar12 != 0)) {
            if ((local_6a8 != 0) &&
               (((*(uint *)(lVar13 + 0x444) >> 0xd & 1) == 0 && (*(char *)(*param_1 + 8) == '\0'))))
            {
              FUN_004384a0(param_1,
                           "Try to reselect channel selection with peer information received; previously selected op_class %u channel %u"
                           ,*(undefined1 *)((long)param_1 + 0xac),
                           *(undefined1 *)((long)param_1 + 0xad));
              FUN_00442df0(param_1,puVar18);
            }
          }
          else {
            FUN_004384a0(param_1,
                         "Initially selected channel (op_class %d channel %d) not in channel intersection - try to reselect"
                         ,*(undefined1 *)((long)param_1 + 0xac),
                         *(undefined1 *)((long)param_1 + 0xad));
            FUN_00442df0(param_1,puVar18);
            FUN_004384a0(param_1,"Re-selection result: op_class %d channel %d",
                         *(undefined1 *)((long)param_1 + 0xac),*(undefined1 *)((long)param_1 + 0xad)
                        );
            iVar12 = FUN_0043f430(puVar18,*(undefined1 *)((long)param_1 + 0xac),
                                  *(undefined1 *)((long)param_1 + 0xad));
            if (iVar12 == 0) {
              FUN_004384a0(param_1,
                           "Peer does not support selected operating channel (reg_class=%u channel=%u)"
                           ,*(undefined1 *)((long)param_1 + 0xac),
                           *(undefined1 *)((long)param_1 + 0xad));
              goto LAB_00448dac;
            }
          }
          FUN_004432cc(param_1,local_6a8,lVar13,auStack_2c8);
          local_6a4 = FUN_0043f06c(*(undefined1 *)((long)param_1 + 0xac),
                                   *(undefined1 *)((long)param_1 + 0xad));
          if (-1 < local_6a4) {
            FUN_004384a0(param_1,"Selected operating channel - %d MHz",local_6a4);
            if (cVar11 == '\0') {
              local_6aa = *(char *)((long)param_1 + 0xac);
              local_6a9 = *(char *)((long)param_1 + 0xad);
            }
            else {
              puVar18 = (undefined1 *)0x0;
            }
            goto LAB_00448b6c;
          }
          FUN_004384a0(param_1,"Unknown operational channel (country=%c%c reg_class=%u channel=%u)",
                       *(undefined1 *)*param_1,((undefined1 *)*param_1)[1],
                       *(undefined1 *)((long)param_1 + 0xac),*(undefined1 *)((long)param_1 + 0xad));
        }
        else {
          FUN_004384a0(param_1,"Invitation processing forced frequency %d MHz");
          iVar12 = FUN_0043f07c(local_6a4,&local_6aa,&local_6a9);
          if (iVar12 < 0) {
            pcVar16 = "Unknown forced freq %d MHz from invitation_process()";
          }
          else {
            iVar12 = FUN_0043f430(puVar18,local_6aa,local_6a9);
            if (iVar12 != 0) {
              if (cVar11 != '\0') {
                puVar18 = (undefined1 *)0x0;
              }
              goto LAB_00448b6c;
            }
            pcVar16 = "forced freq %d MHz not in the supported channels intersection";
          }
          FUN_004384a0(param_1,pcVar16,local_6a4);
        }
      }
LAB_00448dac:
      puVar18 = (undefined1 *)0x0;
      cVar11 = '\a';
    }
  }
LAB_00448b6c:
  cVar10 = local_6a9;
  cVar9 = local_6aa;
  if ((local_6a8 == 0) || (cVar11 != '\0')) {
    puVar21 = (undefined4 *)0x0;
  }
  else {
    puVar21 = &local_6a0;
    if (((local_6a0._2_1_ == '\0' && local_6a0._3_1_ == '\0') &&
        ((char)local_6a0 == '\0' && local_6a0._1_1_ == '\0')) &&
        ((char)local_69c == '\0' && local_69c._1_1_ == '\0')) {
      puVar21 = (undefined4 *)0x0;
    }
  }
  if ((param_1[0x9a] == 0) || (lVar13 = *(long *)(param_1[0x9a] + 0x50), lVar13 == 0)) {
    lVar13 = 0;
  }
  else {
    lVar13 = *(long *)(lVar13 + 8);
  }
  lVar13 = FUN_00416fcc(lVar13 + 1000);
  if (lVar13 != 0) {
    FUN_00441134(lVar13,4,local_2b0);
    uVar14 = FUN_004411b4(lVar13);
    FUN_004418c0(lVar13,cVar11);
    FUN_00441af8(lVar13,0,0);
    if (cVar9 != '\0' && cVar10 != '\0') {
      FUN_00441640(lVar13,*param_1,cVar9,cVar10);
    }
    if (puVar21 != (undefined4 *)0x0) {
      FUN_00441bcc(lVar13,puVar21);
    }
    if (puVar18 != (undefined1 *)0x0) {
      FUN_004417d4(lVar13,*param_1,puVar18);
    }
    FUN_00441214(lVar13,uVar14);
    if ((param_1[0x9a] != 0) && (*(long *)(param_1[0x9a] + 0x50) != 0)) {
      FUN_00448a0c(lVar13);
    }
    if (((int)param_5 < 1) &&
       (param_5 = FUN_0043f06c(*(undefined1 *)(*param_1 + 3),*(undefined1 *)(*param_1 + 4)),
       (int)param_5 < 0)) {
      pcVar16 = "Unknown regulatory class/channel";
    }
    else {
      *(undefined4 *)(param_1 + 0x68) = *param_2;
      *(undefined4 *)((long)param_1 + 0x342) = *(undefined4 *)((long)param_2 + 2);
      if (local_260 == (undefined4 *)0x0) {
        param_1[0x6a] = 0;
      }
      else {
        *(undefined4 *)((long)param_1 + 0x346) = *local_260;
        *(undefined4 *)(param_1 + 0x69) = *(undefined4 *)((long)local_260 + 2);
        param_1[0x6a] = (long)param_1 + 0x346;
      }
      if (local_240 == (undefined4 *)0x0) {
        param_1[0x67] = 0;
        *(undefined4 *)(param_1 + 0x6b) = 0;
        *(undefined2 *)((long)param_1 + 0x35c) = 0;
      }
      else {
        uVar19 = local_238 - 6;
        if (uVar19 < 0x21) {
          memcpy((void *)((long)param_1 + 0x314),(void *)((long)local_240 + 6),uVar19);
          param_1[0x67] = uVar19;
        }
        *(undefined4 *)(param_1 + 0x6b) = *local_240;
        *(undefined4 *)((long)param_1 + 0x35a) = *(undefined4 *)((long)local_240 + 2);
      }
      *(char *)((long)param_1 + 0x35e) = cVar11;
      uVar14 = *(undefined8 *)(lVar13 + 8);
      uVar2 = *(undefined8 *)(lVar13 + 0x10);
      *(int *)(param_1 + 0x6c) = local_6a4;
      *(undefined4 *)(param_1 + 0x55) = 9;
      iVar12 = FUN_0043d330(param_1,param_5,param_2,*param_1 + 0x428,*param_1 + 0x428,uVar2,uVar14,
                            0x32);
      if (-1 < iVar12) goto LAB_00448cb0;
      pcVar16 = "Failed to send Action frame";
    }
    FUN_004384a0(param_1,pcVar16);
  }
LAB_00448cb0:
  FUN_0041711c(lVar13);
  FUN_0044063c(auStack_2c8);
  return;
}

