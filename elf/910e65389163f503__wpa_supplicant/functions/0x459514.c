// 功能：功能未能确认；可见逐字节比较两段内存、在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_00459514
// address: 0x459514
// body: available
// range: 0x459514-0x45961b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x459598 to 0x45563c FUN_0045563c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4595b0 to 0x455720 FUN_00455720 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00459514(long *param_1,undefined4 param_2,long param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  byte bVar11;
  ushort uVar12;
  short sVar13;
  ushort uVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  long lVar21;
  char *pcVar22;
  undefined8 uVar23;
  undefined2 uVar24;
  undefined2 uVar25;
  void *__s1;
  ushort uVar26;
  ulong uVar27;
  undefined1 auStack_650 [32];
  long lStack_630;
  long lStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined1 auStack_5f0 [16];
  byte *pbStack_5e0;
  undefined8 *puStack_5d8;
  void *pvStack_5d0;
  undefined8 *puStack_5c0;
  undefined1 *puStack_5b8;
  undefined1 *puStack_5b0;
  undefined1 *puStack_5a8;
  byte *pbStack_5a0;
  undefined8 uStack_588;
  undefined1 *puStack_580;
  undefined1 *puStack_578;
  undefined1 *puStack_570;
  undefined8 uStack_568;
  undefined1 *puStack_560;
  undefined8 uStack_558;
  undefined8 *puStack_540;
  undefined8 *puStack_538;
  undefined4 *puStack_4e8;
  long lStack_470;
  undefined8 uStack_468;
  short sStack_42e;
  undefined2 uStack_42c;
  undefined1 auStack_2f8 [208];
  long lStack_228;
  long lStack_220;
  undefined8 uStack_218;
  
  FUN_004161dc(2,"WPS: Processing received message (len=%lu op_code=%d)",
               *(undefined8 *)(param_3 + 8),param_2);
  switch(param_2) {
  case 2:
    uVar27 = FUN_0045563c(param_1,param_3);
    return uVar27;
  case 3:
    uVar27 = FUN_00455720(param_1,param_3);
    return uVar27;
  case 4:
    FUN_004161dc(2,"WPS: Received WSC_MSG");
    iVar15 = FUN_00450e50(param_3,auStack_5f0);
    if (iVar15 < 0) {
      return 2;
    }
    if (pbStack_5e0 == (byte *)0x0) {
      FUN_004161dc(2,"WPS: No Message Type attribute");
      *(undefined4 *)(param_1 + 2) = 0xc;
      return 1;
    }
    bVar11 = *pbStack_5e0;
    if (bVar11 == 4) {
      FUN_004161dc(2,"WPS: Received M1");
      uVar17 = *(uint *)(param_1 + 2);
      if (uVar17 != 0xd) {
        pcVar22 = "WPS: Unexpected state (%d) for receiving M1";
LAB_004584c8:
        FUN_004161dc(2,pcVar22,uVar17);
        return 2;
      }
      if (puStack_5c0 == (undefined8 *)0x0) {
        pcVar22 = "WPS: No UUID-E received";
LAB_0045844c:
        FUN_004161dc(2,pcVar22);
        return 2;
      }
      puVar1 = (undefined8 *)((long)param_1 + 0x14);
      uVar23 = puStack_5c0[1];
      *puVar1 = *puStack_5c0;
      *(undefined8 *)((long)param_1 + 0x1c) = uVar23;
      FUN_004162a8(2,"WPS: UUID-E",puVar1,0x10);
      if (puStack_4e8 == (undefined4 *)0x0) {
        pcVar22 = "WPS: No MAC Address received";
        goto LAB_0045844c;
      }
      lVar18 = (long)param_1 + 0x34;
      plVar2 = param_1 + 0x49;
      FUN_004161dc(2,"WPS: Enrollee MAC Address %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)puStack_4e8,*(undefined1 *)((long)puStack_4e8 + 1),
                   *(undefined1 *)((long)puStack_4e8 + 2),*(undefined1 *)((long)puStack_4e8 + 3),
                   *(undefined1 *)(puStack_4e8 + 1),*(undefined1 *)((long)puStack_4e8 + 5));
      *(undefined4 *)((long)param_1 + 0x34) = *puStack_4e8;
      *(undefined4 *)((long)param_1 + 0x36) = *(undefined4 *)((long)puStack_4e8 + 2);
      *(undefined4 *)(param_1 + 0x49) = *puStack_4e8;
      *(undefined4 *)((long)param_1 + 0x24a) = *(undefined4 *)((long)puStack_4e8 + 2);
      if (puStack_5d8 == (undefined8 *)0x0) {
        pcVar22 = "WPS: No Enrollee Nonce received";
        goto LAB_0045844c;
      }
      uVar23 = puStack_5d8[1];
      *(undefined8 *)((long)param_1 + 0x3a) = *puStack_5d8;
      *(undefined8 *)((long)param_1 + 0x42) = uVar23;
      FUN_004162a8(2,"WPS: Enrollee Nonce",(undefined8 *)((long)param_1 + 0x3a),0x10);
      if (lStack_470 == 0 || sStack_42e == 0) {
        pcVar22 = "WPS: No Public Key received";
        goto LAB_0045844c;
      }
      FUN_0041711c(param_1[0x1d]);
      lVar20 = FUN_00417254(lStack_470,sStack_42e);
      param_1[0x1d] = lVar20;
      if (lVar20 == 0) {
        return 2;
      }
      if (puStack_5b8 == (undefined1 *)0x0) {
        pcVar22 = "WPS: No Authentication Type flags received";
        goto LAB_0045844c;
      }
      bVar11 = puStack_5b8[1];
      uVar26 = CONCAT11(*puStack_5b8,bVar11);
      FUN_004161dc(2,"WPS: Enrollee Authentication Type flags 0x%x",uVar26);
      if ((bVar11 & 0x32) == 0x12) {
        uVar26 = uVar26 | 0x20;
        FUN_004161dc(2,
                     "WPS: Workaround - assume Enrollee supports WPA2PSK based on claimed WPA2 support"
                    );
      }
      uVar12 = *(ushort *)(*param_1 + 0x140);
      uVar14 = uVar12 & uVar26;
      *(ushort *)(param_1 + 0x33) = uVar14;
      if (uVar14 == 0) {
        FUN_004161dc(2,"WPS: No match in supported authentication types (own 0x%x Enrollee 0x%x)",
                     uVar12,uVar26);
        FUN_004161dc(2,
                     "WPS: Workaround - assume Enrollee does not advertise supported authentication types correctly"
                    );
        *(undefined2 *)(param_1 + 0x33) = *(undefined2 *)(*param_1 + 0x140);
      }
      if (puStack_5b0 == (undefined1 *)0x0) {
        pcVar22 = "WPS: No Encryption Type flags received";
        goto LAB_0045844c;
      }
      uVar14 = CONCAT11(*puStack_5b0,puStack_5b0[1]);
      FUN_004161dc(2,"WPS: Enrollee Encryption Type flags 0x%x",uVar14);
      uVar26 = *(ushort *)(*param_1 + 0x13a);
      uVar12 = uVar14 & uVar26;
      *(ushort *)((long)param_1 + 0x196) = uVar12;
      if (uVar12 == 0) {
        FUN_004161dc(2,"WPS: No match in supported encryption types (own 0x%x Enrollee 0x%x)",uVar26
                     ,uVar14);
        FUN_004161dc(2,
                     "WPS: Workaround - assume Enrollee does not advertise supported encryption types correctly"
                    );
        *(undefined2 *)((long)param_1 + 0x196) = *(undefined2 *)(*param_1 + 0x13a);
      }
      if (puStack_5a8 == (undefined1 *)0x0) {
        pcVar22 = "WPS: No Connection Type flags received";
        goto LAB_0045844c;
      }
      FUN_004161dc(2,"WPS: Enrollee Connection Type flags 0x%x",*puStack_5a8);
      if (pbStack_5a0 == (byte *)0x0) {
        pcVar22 = "WPS: No Config Methods received";
        goto LAB_0045844c;
      }
      bVar11 = pbStack_5a0[1];
      pcVar22 = "";
      if ((bVar11 & 1) != 0) {
        pcVar22 = " [USBA]";
      }
      pcVar3 = "";
      if ((bVar11 & 2) != 0) {
        pcVar3 = " [Ethernet]";
      }
      pcVar4 = "";
      if ((bVar11 & 4) != 0) {
        pcVar4 = " [Label]";
      }
      pcVar5 = "";
      if ((bVar11 & 8) != 0) {
        pcVar5 = " [Display]";
      }
      pcVar6 = "";
      if ((bVar11 & 0x10) != 0) {
        pcVar6 = " [Ext NFC Token]";
      }
      pcVar7 = "";
      if ((bVar11 & 0x20) != 0) {
        pcVar7 = " [Int NFC Token]";
      }
      pcVar8 = "";
      if ((bVar11 & 0x40) != 0) {
        pcVar8 = " [NFC]";
      }
      pcVar9 = "";
      if ((bVar11 & 0x80) != 0) {
        pcVar9 = " [PBC]";
      }
      pcVar10 = "";
      if ((*pbStack_5a0 & 1) != 0) {
        pcVar10 = " [Keypad]";
      }
      FUN_004161dc(2,"WPS: Enrollee Config Methods 0x%x%s%s%s%s%s%s%s%s%s",
                   CONCAT11(*pbStack_5a0,bVar11),pcVar22,pcVar3,pcVar4,pcVar5,pcVar6,pcVar7,pcVar8,
                   pcVar9,pcVar10);
      if (((bVar11 & 8) == 0) && ((int)param_1[0x6a] == 0)) {
        FUN_004161dc(2,"WPS: Prefer PSK format key due to Enrollee not supporting display");
        *(undefined4 *)(param_1 + 0x6a) = 1;
      }
      if (puStack_560 == (undefined1 *)0x0) {
        pcVar22 = "WPS: No Wi-Fi Protected Setup State received";
        goto LAB_0045844c;
      }
      FUN_004161dc(2,"WPS: Enrollee Wi-Fi Protected Setup State %d",*puStack_560);
      iVar15 = FUN_004532a0(plVar2,auStack_5f0);
      if (iVar15 != 0) {
        return 2;
      }
      iVar15 = FUN_004534e4(plVar2,uStack_588);
      if (iVar15 != 0) {
        return 2;
      }
      if (puStack_580 == (undefined1 *)0x0) {
        pcVar22 = "WPS: No Association State received";
        goto LAB_0045844c;
      }
      FUN_004161dc(2,"WPS: Enrollee Association State %d",CONCAT11(*puStack_580,puStack_580[1]));
      if (puStack_570 == (undefined1 *)0x0) {
        pcVar22 = "WPS: No Device Password ID received";
        goto LAB_0045844c;
      }
      *(ushort *)(param_1 + 0x2c) = CONCAT11(*puStack_570,puStack_570[1]);
      FUN_004161dc(2,"WPS: Device Password ID %d");
      if (puStack_578 == (undefined1 *)0x0) {
        pcVar22 = "WPS: No Configuration Error received";
        goto LAB_0045844c;
      }
      FUN_004161dc(2,"WPS: Enrollee Configuration Error %d",CONCAT11(*puStack_578,puStack_578[1]));
      iVar15 = FUN_00453498(plVar2,uStack_568);
      if (iVar15 != 0) {
        return 2;
      }
      sVar13 = (short)param_1[0x2c];
      if ((ushort)(sVar13 - 1U) < 0xf && sVar13 != 8) {
        if (((ushort)(sVar13 - 1U) < 2) || (sVar13 == 5)) goto LAB_00458a98;
        if ((sVar13 == 4) && (*(int *)(*(long *)(*param_1 + 8) + 8) != 0)) goto LAB_00458960;
        FUN_004161dc(2,"WPS: Unsupported Device Password ID %d");
        uVar16 = 0x16;
      }
      else {
        if (sVar13 != 4) goto LAB_00458a98;
LAB_00458960:
        if ((*(int *)(*(long *)(*param_1 + 8) + 0xa8) == 0) &&
           (iVar15 = FUN_004561f8(*(long *)(*param_1 + 8),lVar18,puVar1), iVar15 == 0)) {
          lVar20 = *(long *)(*param_1 + 8);
          __s1 = (void *)(lVar20 + 0xe8);
          iVar15 = FUN_00455288(__s1);
          if ((iVar15 == 0) &&
             (iVar15 = memcmp(__s1,(void *)((long)param_1 + 0x354),6), iVar15 != 0)) {
            FUN_004161dc(2,
                         "WPS: No match on P2P Device Address filtering for PBC: expected %02x:%02x:%02x:%02x:%02x:%02x was %02x:%02x:%02x:%02x:%02x:%02x - indicate PBC session overlap"
                         ,*(undefined1 *)(lVar20 + 0xe8),*(undefined1 *)(lVar20 + 0xe9),
                         *(undefined1 *)(lVar20 + 0xea),*(undefined1 *)(lVar20 + 0xeb),
                         *(undefined1 *)(lVar20 + 0xec),*(undefined1 *)(lVar20 + 0xed),
                         *(undefined1 *)((long)param_1 + 0x354),
                         *(undefined1 *)((long)param_1 + 0x355),
                         *(undefined1 *)((long)param_1 + 0x356),
                         *(undefined1 *)((long)param_1 + 0x357),(char)param_1[0x6b],
                         *(undefined1 *)((long)param_1 + 0x359));
            goto LAB_00458a04;
          }
        }
        else {
LAB_00458a04:
          iVar15 = FUN_004558b0(param_1);
          if (iVar15 == 0) {
            FUN_004161dc(2,"WPS: PBC overlap - deny PBC negotiation");
            *(undefined4 *)(param_1 + 2) = 0x16;
            *(undefined2 *)(param_1 + 99) = 0xc;
            FUN_00450988(*param_1);
            FUN_0045085c(*param_1,4,0xc,0,lVar18);
            *(undefined4 *)(*(long *)(*param_1 + 8) + 0xa8) = 1;
            goto LAB_00458a60;
          }
        }
        FUN_00455e1c(*(long *)(*param_1 + 8) + 0x68,lVar18,puVar1);
        *(undefined4 *)((long)param_1 + 0x164) = 1;
LAB_00458a98:
        if (((((int)param_1[0x6a] == 0) && ((char *)param_1[0x4b] != (char *)0x0)) &&
            (iVar15 = strncmp((char *)param_1[0x4b],"Apple ",6), iVar15 == 0)) &&
           (((char *)param_1[0x4c] != (char *)0x0 &&
            (iVar15 = strcmp((char *)param_1[0x4c],"AirPort"), iVar15 == 0)))) {
          FUN_004161dc(2,"WPS: Workaround - Force Network Key in PSK format");
          *(undefined4 *)(param_1 + 0x6a) = 1;
        }
        uVar16 = 0xe;
      }
      *(undefined4 *)(param_1 + 2) = uVar16;
      goto LAB_00458a60;
    }
    if ((pvStack_5d0 == (void *)0x0) ||
       (iVar15 = memcmp((void *)((long)param_1 + 0x4a),pvStack_5d0,0x10), iVar15 != 0)) {
      pcVar22 = "WPS: Mismatch in registrar nonce";
      goto LAB_0045844c;
    }
    if (bVar11 == 9) {
      FUN_004161dc(2,"WPS: Received M5");
      if ((int)param_1[2] != 0x11) {
        FUN_004161dc(2,"WPS: Unexpected state (%d) for receiving M5");
        goto LAB_00458c38;
      }
      if (((*(int *)((long)param_1 + 0x164) == 0) || (*(int *)(*(long *)(*param_1 + 8) + 0xa8) == 0)
          ) || (iVar15 = FUN_004558b0(param_1), iVar15 != 0)) {
        iVar15 = FUN_0045591c(param_1,pvStack_5d0);
        if ((iVar15 == 0) && (iVar15 = FUN_00452858(param_1,uStack_558,param_3), iVar15 == 0)) {
          lVar18 = FUN_00450600(param_1,uStack_468,uStack_42c);
          if (lVar18 == 0) {
            FUN_004161dc(2,"WPS: Failed to decrypted Encrypted Settings attribute");
            goto LAB_00458c38;
          }
          FUN_004161dc(2,"WPS: Processing decrypted Encrypted Settings attribute");
          iVar15 = FUN_00450e50(lVar18,auStack_2f8);
          if ((iVar15 < 0) || (iVar15 = FUN_00452900(param_1,lVar18,uStack_218), iVar15 != 0)) {
LAB_00458d3c:
            FUN_00417154(lVar18);
            goto LAB_00458c38;
          }
          if (lStack_228 == 0) {
            FUN_004161dc(2,"WPS: No E-SNonce1 received");
            goto LAB_00458d3c;
          }
          FUN_004162d4(2,"WPS: E-SNonce1",lStack_228,0x10);
          uStack_610 = 0x10;
          lStack_630 = lStack_228;
          lStack_628 = (long)param_1 + 0x5a;
          uStack_608 = 0x10;
          uStack_620 = *(undefined8 *)(param_1[0x1d] + 0x10);
          uStack_600 = *(undefined8 *)(param_1[0x1d] + 8);
          uStack_618 = *(undefined8 *)(param_1[0x1e] + 0x10);
          uStack_5f8 = *(undefined8 *)(param_1[0x1e] + 8);
          FUN_00487214(param_1 + 0x1f,0x20,4,&lStack_630,&uStack_610,auStack_650);
          iVar15 = FUN_0041b498((long)param_1 + 0x9a,auStack_650,0x20);
          if (iVar15 != 0) {
            FUN_004161dc(2,
                         "WPS: E-Hash1 derived from E-S1 does not match with the pre-committed value"
                        );
            *(undefined2 *)(param_1 + 99) = 0x12;
            FUN_00450928(*param_1,0,1,(long)param_1 + 0x34);
            goto LAB_00458d3c;
          }
          FUN_004161dc(2,"WPS: Enrollee proved knowledge of the first half of the device password");
          FUN_00417154(lVar18);
          uVar16 = 0x12;
        }
        else {
LAB_00458c38:
          uVar16 = 0xc;
        }
        *(undefined4 *)(param_1 + 2) = uVar16;
      }
      else {
        FUN_004161dc(2,"WPS: Reject negotiation due to PBC session overlap");
        *(undefined4 *)(param_1 + 2) = 0xc;
        *(undefined2 *)(param_1 + 99) = 0xc;
      }
      if ((int)param_1[2] != 0xc) goto LAB_00458a60;
      uVar25 = *(undefined2 *)((long)param_1 + 0x31a);
      uVar24 = (undefined2)param_1[99];
      uVar23 = 9;
    }
    else {
      uVar17 = (uint)bVar11;
      if (uVar17 == 0xb) {
        FUN_004161dc(2,"WPS: Received M7");
        if ((int)param_1[2] != 0x13) {
          FUN_004161dc(2,"WPS: Unexpected state (%d) for receiving M7");
          goto LAB_00458e58;
        }
        if (((*(int *)((long)param_1 + 0x164) == 0) ||
            (*(int *)(*(long *)(*param_1 + 8) + 0xa8) == 0)) ||
           (iVar15 = FUN_004558b0(param_1), iVar15 != 0)) {
          iVar15 = FUN_0045591c(param_1,pvStack_5d0);
          if ((iVar15 == 0) && (iVar15 = FUN_00452858(param_1,uStack_558,param_3), iVar15 == 0)) {
            lVar18 = FUN_00450600(param_1,uStack_468,uStack_42c);
            if (lVar18 == 0) {
              FUN_004161dc(2,"WPS: Failed to decrypt Encrypted Settings attribute");
              goto LAB_00458e58;
            }
            FUN_004161dc(2,"WPS: Processing decrypted Encrypted Settings attribute");
            iVar15 = FUN_00450e50(lVar18,auStack_2f8);
            if ((iVar15 < 0) || (iVar15 = FUN_00452900(param_1,lVar18,uStack_218), iVar15 != 0)) {
LAB_00458f60:
              FUN_00417154(lVar18);
              goto LAB_00458e58;
            }
            if (lStack_220 == 0) {
              FUN_004161dc(2,"WPS: No E-SNonce2 received");
              goto LAB_00458f60;
            }
            FUN_004162d4(2,"WPS: E-SNonce2",lStack_220,0x10);
            uStack_610 = 0x10;
            lStack_630 = lStack_220;
            lStack_628 = (long)param_1 + 0x6a;
            uStack_608 = 0x10;
            lVar20 = (long)param_1 + 0x14;
            uStack_620 = *(undefined8 *)(param_1[0x1d] + 0x10);
            uStack_600 = *(undefined8 *)(param_1[0x1d] + 8);
            uStack_618 = *(undefined8 *)(param_1[0x1e] + 0x10);
            uStack_5f8 = *(undefined8 *)(param_1[0x1e] + 8);
            FUN_00487214(param_1 + 0x1f,0x20,4,&lStack_630,&uStack_610,auStack_650);
            iVar15 = FUN_0041b498((long)param_1 + 0xba,auStack_650,0x20);
            if (iVar15 != 0) {
              FUN_004161dc(2,
                           "WPS: E-Hash2 derived from E-S2 does not match with the pre-committed value"
                          );
              FUN_004573dc(*(undefined8 *)(*param_1 + 8),lVar20);
              *(undefined2 *)(param_1 + 99) = 0x12;
              FUN_00450928(*param_1,0,2,(long)param_1 + 0x34);
              goto LAB_00458f60;
            }
            FUN_004161dc(2,
                         "WPS: Enrollee proved knowledge of the second half of the device password")
            ;
            uVar23 = *(undefined8 *)(*param_1 + 8);
            *(undefined4 *)(param_1 + 0x36) = 0;
            FUN_00457480(uVar23,lVar20);
            FUN_004573dc(*(undefined8 *)(*param_1 + 8),lVar20);
            if ((*(int *)*param_1 == 0) && (*(int *)((long)param_1 + 0xc) == 0)) {
              plVar2 = param_1 + 0x37;
              iVar15 = FUN_00452ac8(auStack_2f8,plVar2);
              if (-1 < iVar15) {
                FUN_004161dc(3,"WPS: Received old AP configuration from AP");
                if (param_1[0x65] != 0) {
                  FUN_004161dc(3,"WPS: Update AP configuration based on new settings");
                  plVar19 = (long *)param_1[0x65];
                  lVar20 = plVar19[1];
                  *plVar2 = *plVar19;
                  param_1[0x38] = lVar20;
                  lVar20 = plVar19[3];
                  param_1[0x39] = plVar19[2];
                  param_1[0x3a] = lVar20;
                  param_1[0x3b] = plVar19[4];
                  *(short *)(param_1 + 0x3c) = (short)plVar19[5];
                  *(undefined2 *)((long)param_1 + 0x1e2) = *(undefined2 *)((long)plVar19 + 0x2a);
                  *(undefined1 *)((long)param_1 + 0x1e4) = *(undefined1 *)((long)plVar19 + 0x2c);
                  uVar23 = *(undefined8 *)((long)plVar19 + 0x35);
                  *(undefined8 *)((long)param_1 + 0x1e5) = *(undefined8 *)((long)plVar19 + 0x2d);
                  *(undefined8 *)((long)param_1 + 0x1ed) = uVar23;
                  uVar23 = *(undefined8 *)((long)plVar19 + 0x45);
                  *(undefined8 *)((long)param_1 + 0x1f5) = *(undefined8 *)((long)plVar19 + 0x3d);
                  *(undefined8 *)((long)param_1 + 0x1fd) = uVar23;
                  uVar23 = *(undefined8 *)((long)plVar19 + 0x55);
                  *(undefined8 *)((long)param_1 + 0x205) = *(undefined8 *)((long)plVar19 + 0x4d);
                  *(undefined8 *)((long)param_1 + 0x20d) = uVar23;
                  uVar23 = *(undefined8 *)((long)plVar19 + 0x65);
                  *(undefined8 *)((long)param_1 + 0x215) = *(undefined8 *)((long)plVar19 + 0x5d);
                  *(undefined8 *)((long)param_1 + 0x21d) = uVar23;
                  param_1[0x45] = plVar19[0xe];
                  goto LAB_00459128;
                }
                FUN_0045821c(*(undefined8 *)(*param_1 + 8));
                lVar20 = FUN_00416fcc(1000);
                if (lVar20 != 0) {
                  lVar21 = FUN_00416fcc(200);
                  if (lVar21 != 0) {
                    FUN_004161dc(2,"WPS:  * AP Settings");
                    iVar15 = FUN_00455c8c(lVar21,plVar2);
                    if (iVar15 == 0) {
                      FUN_004554bc(lVar20,0x100e);
                      FUN_004554bc(lVar20,*(undefined2 *)(lVar21 + 8));
                      FUN_00455b60(lVar20,*(undefined8 *)(lVar21 + 0x10),*(undefined8 *)(lVar21 + 8)
                                  );
                      FUN_00417154(lVar21);
                      param_1[0x47] = *(long *)(lVar20 + 0x10);
                      param_1[0x48] = *(long *)(lVar20 + 8);
                      if ((code *)param_1[0x67] == (code *)0x0) {
                        FUN_00455330(param_1);
                        param_1[0x47] = 0;
                        param_1[0x48] = 0;
                      }
                      else {
                        (*(code *)param_1[0x67])(param_1[0x68],plVar2);
                      }
                    }
                    else {
                      FUN_00417154(lVar21);
                    }
                  }
                  FUN_0041711c(lVar20);
                }
              }
              goto LAB_00458f60;
            }
LAB_00459128:
            FUN_00417154(lVar18);
            uVar16 = 0x14;
          }
          else {
LAB_00458e58:
            uVar16 = 0xc;
          }
          *(undefined4 *)(param_1 + 2) = uVar16;
        }
        else {
          FUN_004161dc(2,"WPS: Reject negotiation due to PBC session overlap");
          *(undefined4 *)(param_1 + 2) = 0xc;
          *(undefined2 *)(param_1 + 99) = 0xc;
        }
        if ((int)param_1[2] != 0xc) goto LAB_00458a60;
        uVar25 = *(undefined2 *)((long)param_1 + 0x31a);
        uVar24 = (undefined2)param_1[99];
        uVar23 = 0xb;
      }
      else {
        if (uVar17 != 7) {
          pcVar22 = "WPS: Unsupported Message Type %d";
          goto LAB_004584c8;
        }
        FUN_004161dc(2,"WPS: Received M3");
        if ((int)param_1[2] == 0xf) {
          if (((*(int *)((long)param_1 + 0x164) == 0) ||
              (*(int *)(*(long *)(*param_1 + 8) + 0xa8) == 0)) ||
             (iVar15 = FUN_004558b0(param_1), iVar15 != 0)) {
            iVar15 = FUN_0045591c(param_1,pvStack_5d0);
            if ((iVar15 != 0) || (iVar15 = FUN_00452858(param_1,uStack_558,param_3), iVar15 != 0))
            goto LAB_0045849c;
            if (puStack_540 == (undefined8 *)0x0) {
              pcVar22 = "WPS: No E-Hash1 received";
LAB_00458b90:
              FUN_004161dc(2,pcVar22);
              goto LAB_0045849c;
            }
            uVar23 = puStack_540[1];
            *(undefined8 *)((long)param_1 + 0x9a) = *puStack_540;
            *(undefined8 *)((long)param_1 + 0xa2) = uVar23;
            uVar23 = puStack_540[3];
            *(undefined8 *)((long)param_1 + 0xaa) = puStack_540[2];
            *(undefined8 *)((long)param_1 + 0xb2) = uVar23;
            FUN_004162a8(2,"WPS: E-Hash1",(undefined8 *)((long)param_1 + 0x9a),0x20);
            if (puStack_538 == (undefined8 *)0x0) {
              pcVar22 = "WPS: No E-Hash2 received";
              goto LAB_00458b90;
            }
            uVar23 = puStack_538[1];
            *(undefined8 *)((long)param_1 + 0xba) = *puStack_538;
            *(undefined8 *)((long)param_1 + 0xc2) = uVar23;
            uVar23 = puStack_538[3];
            *(undefined8 *)((long)param_1 + 0xca) = puStack_538[2];
            *(undefined8 *)((long)param_1 + 0xd2) = uVar23;
            FUN_004162a8(2,"WPS: E-Hash2",(undefined8 *)((long)param_1 + 0xba),0x20);
            uVar16 = 0x10;
            goto LAB_00458c04;
          }
          FUN_004161dc(2,"WPS: Reject negotiation due to PBC session overlap");
          *(undefined4 *)(param_1 + 2) = 0xc;
          *(undefined2 *)(param_1 + 99) = 0xc;
        }
        else {
          FUN_004161dc(2,"WPS: Unexpected state (%d) for receiving M3");
LAB_0045849c:
          uVar16 = 0xc;
LAB_00458c04:
          *(undefined4 *)(param_1 + 2) = uVar16;
        }
        if ((int)param_1[2] != 0xc) goto LAB_00458a60;
        uVar25 = *(undefined2 *)((long)param_1 + 0x31a);
        uVar24 = (undefined2)param_1[99];
        uVar23 = 7;
      }
    }
    FUN_0045085c(*param_1,uVar23,uVar24,uVar25,(long)param_1 + 0x34);
LAB_00458a60:
    FUN_0041711c(param_1[0x29]);
    lVar18 = FUN_004171fc(param_3);
    param_1[0x29] = lVar18;
    return 1;
  case 5:
    uVar17 = FUN_00459214(param_1,param_3);
    uVar27 = (ulong)uVar17;
    if (uVar17 == 2) {
      *(undefined4 *)(param_1 + 2) = 0xc;
      FUN_0045085c(*param_1,0xf,(short)param_1[99],*(undefined2 *)((long)param_1 + 0x31a),
                   (long)param_1 + 0x34);
    }
    break;
  default:
    uVar27 = 2;
    FUN_004161dc(2,"WPS: Unsupported op_code %d",param_2);
  }
  return uVar27;
}

