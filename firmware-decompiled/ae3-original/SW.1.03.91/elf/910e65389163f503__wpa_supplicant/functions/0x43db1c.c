// 功能：功能未能确认；根据 (int)lVar10 分派处理分支。
// rea decompile_all
// name: FUN_0043db1c
// address: 0x43db1c
// body: available
// range: 0x43db1c-0x43e21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043db1c(long *param_1,undefined4 param_2,undefined1 *param_3,byte *param_4,byte *param_5,
                 int param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  byte *pbVar6;
  undefined8 uVar7;
  code *pcVar8;
  char *pcVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  uint local_4;
  
  if (*(uint *)(param_1 + 1) < 0xd) {
    puVar5 = *(undefined **)(&DAT_004d5a78 + (ulong)*(uint *)(param_1 + 1) * 8);
  }
  else {
    puVar5 = &DAT_004d5b43;
  }
  uVar11 = (uint)(byte)param_3[4];
  uVar12 = (uint)(byte)param_3[5];
  uVar18 = (ulong)*param_4;
  uVar19 = (ulong)param_4[1];
  uVar13 = (uint)param_4[2];
  uVar14 = (uint)param_4[3];
  uVar20 = (ulong)param_4[4];
  uVar21 = (ulong)param_4[5];
  uVar22 = (ulong)*param_5;
  uVar15 = (uint)param_5[1];
  uVar23 = (ulong)param_5[2];
  uVar24 = (ulong)param_5[3];
  uVar16 = (uint)param_5[4];
  uVar17 = (uint)param_5[5];
  iVar4 = param_6;
  FUN_004384a0(param_1,
               "Action frame TX callback (state=%d freq=%u dst=%02x:%02x:%02x:%02x:%02x:%02x src=%02x:%02x:%02x:%02x:%02x:%02x bssid=%02x:%02x:%02x:%02x:%02x:%02x result=%d p2p_state=%s)"
               ,(int)param_1[0x55],param_2,*param_3,param_3[1],param_3[2],param_3[3],uVar11,uVar12,
               uVar18,uVar19,uVar13,uVar14,uVar20,uVar21,uVar22,uVar15,uVar23,uVar24,uVar16,uVar17,
               param_6,puVar5);
  lVar10 = param_1[0x55];
  bVar1 = param_6 == 0;
  *(undefined4 *)(param_1 + 0x55) = 0;
  switch((int)lVar10) {
  case 0:
    if ((*(byte *)(param_1 + 0x72) >> 1 & 1) != 0) {
      *(byte *)(param_1 + 0x72) = *(byte *)(param_1 + 0x72) & 0xfd;
      (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
    }
    goto LAB_0043dc58;
  case 1:
    lVar10 = param_1[5];
    FUN_004384a0(param_1,"GO Negotiation Request TX callback: success=%d");
    if (lVar10 != 0) {
      if (param_6 == 0) {
        if ((*(uint *)(lVar10 + 0x444) >> 7 & 1) != 0) {
          FUN_00438568(param_1,0);
          break;
        }
      }
      else {
        if (*(int *)(lVar10 + 0x214) != 0) {
          *(int *)(lVar10 + 0x214) = *(int *)(lVar10 + 0x214) + -1;
        }
        if (((*(byte *)(lVar10 + 0x10a) >> 1 & 1) != 0) &&
           (iVar2 = FUN_00437244(lVar10 + 0x206), iVar2 == 0)) {
          FUN_004384a0(param_1,
                       "Peer %02x:%02x:%02x:%02x:%02x:%02x did not acknowledge request - try to use device discoverability through its GO"
                       ,*(undefined1 *)(lVar10 + 0x30),*(undefined1 *)(lVar10 + 0x31),
                       *(undefined1 *)(lVar10 + 0x32),*(undefined1 *)(lVar10 + 0x33),
                       *(undefined1 *)(lVar10 + 0x34),*(undefined1 *)(lVar10 + 0x35),uVar11,uVar12,
                       uVar18,uVar19,uVar13,uVar14,uVar20,uVar21,uVar22,uVar15,uVar23,uVar24,uVar16,
                       uVar17,iVar4,puVar5);
          (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
          FUN_00449dbc(param_1,lVar10);
          break;
        }
      }
      FUN_00438568(param_1,2);
      if (param_6 == 0) goto LAB_0043dddc;
      if ((param_1[5] == 0) || ((*(uint *)(param_1[5] + 0x444) >> 8 & 1) == 0)) {
        iVar4 = 100000;
      }
      else {
        iVar4 = FUN_0041b158(&local_4,4);
        if (iVar4 < 0) {
          local_4 = 0;
        }
        iVar4 = local_4 % 100000 + 100000;
      }
LAB_0043dd90:
      FUN_00438614(param_1,0,iVar4);
      break;
    }
    pcVar9 = "No pending GO Negotiation";
    goto LAB_0043dc84;
  case 2:
    FUN_004384a0(param_1,"GO Negotiation Response TX callback: success=%d");
    if ((param_1[5] != 0) || ((int)param_1[1] != 9)) {
      FUN_00438568(param_1,2);
LAB_0043dddc:
      iVar4 = 500000;
      goto LAB_0043dd90;
    }
    pcVar9 = "Ignore TX callback event - GO Negotiation is not running anymore";
LAB_0043dc84:
    FUN_004384a0(param_1,pcVar9);
    break;
  case 3:
    FUN_004384a0(param_1,"GO Negotiation Response (failure) TX callback: success=%d");
    if ((param_1[5] != 0) && (iVar4 = *(int *)(param_1[5] + 0x448), iVar4 != 0)) goto LAB_0043de08;
    if (((param_6 == 0) && (lVar10 = FUN_004374e0(param_1,param_3), lVar10 != 0)) &&
       (*(int *)(lVar10 + 0x448) == 1)) {
      *(uint *)(lVar10 + 0x444) = *(uint *)(lVar10 + 0x444) | 0x100;
    }
    if ((int)param_1[1] != 1 && (int)param_1[1] != 8) break;
    goto LAB_0043de50;
  case 4:
    FUN_004384a0(param_1,"GO Negotiation Confirm TX callback: result=%d",param_6);
    if (param_6 != 2) {
      lVar10 = param_1[5];
      if (param_6 == 1) {
        if (((lVar10 != 0) && (*(long *)(lVar10 + 0x468) != 0)) && (*(byte *)(lVar10 + 0x462) < 2))
        {
          FUN_004384a0(param_1,"GO Negotiation Confirm retry %d");
          uVar3 = *(undefined4 *)(lVar10 + 0x464);
          *(undefined4 *)(param_1 + 0x55) = 4;
          iVar4 = FUN_0043d330(param_1,uVar3,lVar10 + 0x30,*param_1 + 0x428,lVar10 + 0x30,
                               *(undefined8 *)(*(long *)(lVar10 + 0x468) + 0x10),
                               *(undefined8 *)(*(long *)(lVar10 + 0x468) + 8),0);
          if (-1 < iVar4) {
            *(char *)(lVar10 + 0x462) = *(char *)(lVar10 + 0x462) + '\x01';
            break;
          }
          FUN_004384a0(param_1,"Failed to re-send Action frame");
        }
        FUN_004384a0(param_1,
                     "Assume GO Negotiation Confirm TX was actually received by the peer even though Ack was not reported"
                    );
      }
      (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
      if (lVar10 != 0) {
        FUN_0043a7ac(param_1,lVar10);
      }
      break;
    }
    (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
    iVar4 = -1;
LAB_0043de08:
    FUN_00438898(param_1,iVar4);
    break;
  case 5:
    FUN_004384a0(param_1,"Service Discovery Query TX callback: success=%d");
    *(undefined4 *)(param_1 + 0x55) = 0;
    lVar10 = param_1[0xb];
    if (param_6 == 0) {
      if (lVar10 != 0) {
        if ((param_1[0xc] != 0) && (*(int *)(param_1[0xc] + 0x10) != 0)) {
          iVar4 = *(int *)(lVar10 + 0x470) + -1;
          if (iVar4 == 0) {
            iVar4 = -1;
          }
          *(int *)(lVar10 + 0x470) = iVar4;
        }
        uVar7 = 8;
LAB_0043e010:
        FUN_00438568(param_1,uVar7);
        goto LAB_0043e018;
      }
      FUN_004384a0(param_1,"No SD peer entry known");
    }
    else {
      if (lVar10 != 0) {
        iVar2 = FUN_00437244((long)param_1 + 0x6c);
        if (iVar2 != 0) {
          *(undefined4 *)((long)param_1 + 0x6c) = *(undefined4 *)(lVar10 + 0x30);
          *(undefined4 *)((long)param_1 + 0x6e) = *(undefined4 *)(lVar10 + 0x32);
          FUN_004384a0(param_1,
                       "First SD Query no-ACK in this search iteration: %02x:%02x:%02x:%02x:%02x:%02x"
                       ,*(undefined1 *)((long)param_1 + 0x6c),*(undefined1 *)((long)param_1 + 0x6d),
                       *(undefined1 *)((long)param_1 + 0x6e),*(undefined1 *)((long)param_1 + 0x6f),
                       (char)param_1[0xe],*(undefined1 *)((long)param_1 + 0x71),uVar11,uVar12,uVar18
                       ,uVar19,uVar13,uVar14,uVar20,uVar21,uVar22,uVar15,uVar23,uVar24,uVar16,uVar17
                       ,iVar4,puVar5);
        }
        (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
      }
      param_1[0xb] = 0;
    }
    uVar11 = *(uint *)(param_1 + 1);
    goto LAB_0043dfcc;
  case 6:
    FUN_004384a0(param_1,"Provision Discovery Request TX callback: success=%d");
    if (param_6 == 0) {
      pbVar6 = (byte *)param_1[0x93];
      if (((pbVar6 != (byte *)0x0) && ((*pbVar6 & 1) == 0)) && (*(int *)(pbVar6 + 4) != 0xc)) {
        FUN_004384a0(param_1,"P2PS PD completion on Follow-on PD Request ACK");
        if ((*(byte *)(param_1 + 0x72) >> 1 & 1) != 0) {
          *(byte *)(param_1 + 0x72) = *(byte *)(param_1 + 0x72) & 0xfd;
          (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
        }
        pcVar8 = *(code **)(*param_1 + 0x590);
        *(undefined4 *)(param_1 + 0x55) = 0;
        if (pcVar8 != (code *)0x0) {
          lVar10 = param_1[0x93];
          (*pcVar8)(*(undefined8 *)(*param_1 + 0x4a8),*(undefined4 *)(lVar10 + 4),lVar10 + 0x1a,
                    lVar10 + 0x1a,lVar10 + 0x14,0,*(undefined4 *)(lVar10 + 8),
                    *(undefined4 *)(lVar10 + 0xc),uVar11 & 0xffffff00,0,0,0,0,0,0,0,0,0,0,0);
        }
        if ((char)param_1[0x8e] != '\0') {
          FUN_0044694c(param_1);
        }
        FUN_004469c4(param_1);
        break;
      }
      uVar3 = 6;
      if ((char)param_1[0x8e] == '\0') {
        uVar3 = 0;
      }
      *(undefined4 *)(param_1 + 0x55) = uVar3;
      if ((int)param_1[1] == 1) {
        uVar7 = 10;
        goto LAB_0043e010;
      }
LAB_0043e018:
      iVar4 = 200000;
      goto LAB_0043dd90;
    }
    *(undefined4 *)(param_1 + 0x55) = 0;
    uVar11 = *(uint *)(param_1 + 1);
    if ((char)param_1[0x8e] != '\0') {
      if ((uVar11 & 0xfffffffb) == 1) {
        iVar4 = 50000;
        *(undefined4 *)(param_1 + 0x55) = 6;
      }
      else {
        if (uVar11 != 0) goto LAB_0043de50;
        iVar4 = 300000;
        *(undefined4 *)(param_1 + 0x55) = 6;
      }
      goto LAB_0043dd90;
    }
LAB_0043dfcc:
    if (uVar11 != 0) {
LAB_0043de50:
      FUN_0043bd94(param_1);
    }
    break;
  case 7:
    FUN_004384a0(param_1,"Provision Discovery Response TX callback: success=%d");
    if ((*(byte *)(param_1 + 0x72) >> 1 & 1) != 0) {
      *(byte *)(param_1 + 0x72) = *(byte *)(param_1 + 0x72) & 0xfd;
      (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
    }
    *(undefined4 *)(param_1 + 0x55) = 0;
    if (param_6 == 0) {
      pcVar8 = *(code **)(*param_1 + 0x598);
      if ((pcVar8 != (code *)0x0) &&
         (iVar4 = (*pcVar8)(*(undefined8 *)(*param_1 + 0x4a8)), 0 < iVar4)) {
        pcVar9 = 
        "Post-Provision Discovery operations started - do not try to continue other P2P operations";
        goto LAB_0043dc84;
      }
    }
    goto LAB_0043dc58;
  case 8:
    FUN_00449838(param_1,bVar1);
    break;
  case 9:
    FUN_004498c4(param_1,bVar1);
    if (*(char *)((long)param_1 + 0x35e) == '\0') break;
LAB_0043dc58:
    FUN_0043c628(param_1);
    break;
  case 10:
    FUN_00449d54(param_1,bVar1);
    break;
  case 0xb:
    FUN_00449f7c(param_1,bVar1);
    break;
  case 0xc:
    FUN_0044a2a8(param_1,bVar1);
  }
  *(byte *)(param_1 + 0x72) = *(byte *)(param_1 + 0x72) & 0xfe;
  return;
}

