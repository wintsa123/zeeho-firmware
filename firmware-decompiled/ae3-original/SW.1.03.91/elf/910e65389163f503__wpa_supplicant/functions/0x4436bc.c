// 功能：功能未能确认；可见逐字节比较两段内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004436bc
// address: 0x4436bc
// body: available
// range: 0x4436bc-0x444113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004436bc(long *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4,
                 int param_5)

{
  void *__s2;
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  long lVar11;
  undefined8 uVar12;
  char *pcVar13;
  long *plVar14;
  byte bVar15;
  long lVar16;
  byte local_4b1;
  long alStack_4b0 [61];
  undefined1 auStack_2c8 [24];
  undefined1 local_2b0;
  long local_2a8;
  byte *local_2a0;
  char *local_298;
  long local_290;
  long local_288;
  long local_280;
  undefined1 local_278;
  undefined1 *local_270;
  undefined4 *local_268;
  long local_1f8;
  undefined1 *local_1e8;
  short local_1b4;
  
  local_4b1 = 4;
  FUN_004384a0(param_1,"Received GO Negotiation Request from %02x:%02x:%02x:%02x:%02x:%02x(freq=%d)"
               ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_5);
  iVar8 = FUN_00440770(param_3,param_4,auStack_2c8);
  if (iVar8 != 0) {
    return;
  }
  if (local_2a8 == 0) {
    FUN_004384a0(param_1,"Mandatory Capability attribute missing from GO Negotiation Request");
  }
  if (local_2a0 == (byte *)0x0) {
    FUN_004384a0(param_1,"Mandatory GO Intent attribute missing from GO Negotiation Request");
    uVar1 = 0;
  }
  else {
    uVar1 = *local_2a0 & 1;
  }
  if (local_270 == (undefined1 *)0x0) {
    FUN_004384a0(param_1,
                 "Mandatory Configuration Timeout attribute missing from GO Negotiation Request");
  }
  if (local_290 == 0) {
    pcVar13 = "No Listen Channel attribute received";
LAB_00443784:
    FUN_004384a0(param_1,pcVar13);
LAB_0044378c:
    lVar16 = 0;
  }
  else {
    if (local_288 == 0) {
      pcVar13 = "No Operating Channel attribute received";
      goto LAB_00443784;
    }
    if (local_280 == 0) {
      pcVar13 = "No Channel List attribute received";
      goto LAB_00443784;
    }
    if (local_268 == (undefined4 *)0x0) {
      pcVar13 = "No Intended P2P Interface Address attribute received";
      goto LAB_00443784;
    }
    if (local_1f8 == 0) {
      pcVar13 = "No P2P Device Info attribute received";
      goto LAB_00443784;
    }
    iVar8 = memcmp(local_1e8,param_2,6);
    if (iVar8 != 0) {
      FUN_004384a0(param_1,
                   "Unexpected GO Negotiation Request SA=%02x:%02x:%02x:%02x:%02x:%02x != dev_addr=%02x:%02x:%02x:%02x:%02x:%02x"
                   ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],*local_1e8,
                   local_1e8[1],local_1e8[2],local_1e8[3],local_1e8[4],local_1e8[5]);
      goto LAB_0044378c;
    }
    lVar16 = FUN_004374e0(param_1,param_2);
    if ((local_298 != (char *)0x0) && (*local_298 != '\0')) {
      FUN_004384a0(param_1,"Unexpected Status attribute (%d) in GO Negotiation Request");
      if (lVar16 == 0) goto LAB_0044378c;
      if ((param_1[5] == lVar16) && (*local_298 == '\v')) {
        (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
        FUN_00438898(param_1,*local_298);
        goto LAB_004439e0;
      }
      goto LAB_00443b24;
    }
    if (lVar16 == 0) {
      lVar16 = FUN_0043a73c(param_1,param_2,auStack_2c8);
    }
    else {
      if ((*(uint *)(lVar16 + 0x444) & 3) == 2) {
        if ((*(int *)(lVar16 + 0x20) != 0) || (*(int *)(lVar16 + 0x410) != 0)) goto LAB_00443a1c;
        FUN_004384a0(param_1,
                     "Update peer %02x:%02x:%02x:%02x:%02x:%02x based on GO Neg Req since listen/oper freq not known"
                     ,*(undefined1 *)(lVar16 + 0x30),*(undefined1 *)(lVar16 + 0x31),
                     *(undefined1 *)(lVar16 + 0x32),*(undefined1 *)(lVar16 + 0x33),
                     *(undefined1 *)(lVar16 + 0x34),*(undefined1 *)(lVar16 + 0x35));
      }
      FUN_0043a574(param_1,param_2,lVar16,auStack_2c8);
    }
LAB_00443a1c:
    if ((param_1[5] == 0) || (param_1[5] != lVar16)) {
      if (lVar16 != 0) goto LAB_00443a40;
LAB_00443acc:
      FUN_004384a0(param_1,"Not ready for GO negotiation with %02x:%02x:%02x:%02x:%02x:%02x",
                   *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
      local_4b1 = 1;
      if (local_2a0 == (byte *)0x0) {
        bVar15 = 0;
      }
      else {
        bVar15 = *local_2a0 >> 1;
      }
      (**(code **)(*param_1 + 0x508))(*(undefined8 *)(*param_1 + 0x4a8),param_2,local_1b4,bVar15);
      if (lVar16 == 0) goto LAB_0044378c;
      goto LAB_00443b24;
    }
    FUN_0041bce8(FUN_0043e4a0,param_1,0);
LAB_00443a40:
    if ((*(uint *)(lVar16 + 0x444) >> 7 & 1) != 0) {
      FUN_004384a0(param_1,"User has rejected this peer");
      local_4b1 = 0xb;
      goto LAB_00443b24;
    }
    if ((*(int *)(lVar16 + 0x28) == 0) &&
       ((*(short *)((long)param_1 + 0x4cc) == 0 || (local_1b4 != *(short *)((long)param_1 + 0x4cc)))
       )) goto LAB_00443acc;
    if (param_1[5] == 0) {
      FUN_004384a0(param_1,"Starting GO Negotiation with previously authorized peer");
      if ((*(uint *)(lVar16 + 0x444) >> 0xd & 1) == 0) {
        FUN_004384a0(param_1,"Use default channel settings");
        lVar11 = *param_1;
        *(undefined1 *)((long)param_1 + 0xac) = *(undefined1 *)(lVar11 + 6);
        *(undefined1 *)((long)param_1 + 0xad) = *(undefined1 *)(lVar11 + 7);
        memcpy(param_1 + 0x16,(void *)(lVar11 + 0x10),0x1e8);
      }
      else {
        FUN_004384a0(param_1,"Use previously configured forced channel settings");
      }
    }
    else if (param_1[5] != lVar16) {
      FUN_004384a0(param_1,"Already in Group Formation with another peer");
      local_4b1 = 5;
      goto LAB_00443b24;
    }
    uVar9 = *(uint *)(lVar16 + 0x444);
    *(uint *)(lVar16 + 0x444) = uVar9 & 0xfffffffb;
    if (local_2a0 == (byte *)0x0) {
      FUN_004384a0(param_1,"No GO Intent attribute received");
      goto LAB_00443b24;
    }
    bVar15 = *local_2a0;
    bVar4 = bVar15 >> 1;
    if (0xf < bVar4) {
      FUN_004384a0(param_1,"Invalid GO Intent value (%u) received",bVar4);
      goto LAB_00443b24;
    }
    if (*(int *)(lVar16 + 0x214) != 0) {
      iVar8 = memcmp(param_2,(void *)(*param_1 + 0x428),6);
      if (iVar8 < 1) {
        if ((uVar9 >> 8 & 1) == 0) goto LAB_00443c78;
        pcVar13 = 
        "Do not reply since peer is waiting for us to start a new GO Negotiation and GO Neg Request already sent"
        ;
      }
      else {
        pcVar13 = "Do not reply since peer has higher address and GO Neg Request already sent";
      }
      FUN_004384a0(param_1,pcVar13);
LAB_004439e0:
      FUN_0044063c(auStack_2c8);
      return;
    }
LAB_00443c78:
    bVar5 = bVar4 < *(byte *)(param_1 + 0xf);
    if (bVar4 == *(byte *)(param_1 + 0xf)) {
      if (bVar4 == 0xf) {
        FUN_004384a0(param_1,"Incompatible GO Intent");
        local_4b1 = 9;
        goto LAB_00443b24;
      }
      bVar5 = (bool)(~bVar15 & 1);
    }
    iVar8 = FUN_004428a8(param_1,param_1 + 0x16,lVar16,local_280,local_278);
    if (iVar8 < 0) {
      FUN_004384a0(param_1,"No common channels found");
      local_4b1 = 7;
      goto LAB_00443b24;
    }
    switch(local_1b4) {
    case 1:
      FUN_004384a0(param_1,"Peer entered PIN on Keypad");
      bVar6 = *(int *)(lVar16 + 0x28) == 1;
      break;
    default:
      if ((local_1b4 != 0) && (*(short *)(lVar16 + 0x2c) == local_1b4)) {
        FUN_004384a0(param_1,"Peer using NFC");
        bVar6 = *(int *)(lVar16 + 0x28) == 4;
        break;
      }
      FUN_004384a0(param_1,"Unsupported Device Password ID %d");
      goto LAB_00443d44;
    case 4:
      FUN_004384a0(param_1,"Peer using pushbutton");
      bVar6 = *(int *)(lVar16 + 0x28) == 3;
      break;
    case 5:
      FUN_004384a0(param_1,"PIN from peer Display");
      bVar6 = *(int *)(lVar16 + 0x28) == 2;
      break;
    case 8:
      FUN_004384a0(param_1,"Peer using P2PS pin");
      bVar6 = *(int *)(lVar16 + 0x28) == 5;
    }
    if (!bVar6) {
      uVar12 = FUN_0040708c();
      FUN_004384a0(param_1,"We have wps_method=%s -> incompatible",uVar12);
LAB_00443d44:
      local_4b1 = 10;
    }
    else {
      if (bVar5 == false) {
        uVar10 = 2;
      }
      else {
        iVar8 = FUN_00443124(param_1,lVar16,&local_4b1);
        if (iVar8 < 0) goto LAB_00443b24;
        uVar10 = 1;
      }
      *(undefined4 *)(lVar16 + 0x218) = uVar10;
      uVar10 = FUN_0043f06c(*(undefined1 *)(local_288 + 3),*(undefined1 *)(local_288 + 4));
      *(undefined4 *)(lVar16 + 0x410) = uVar10;
      FUN_004384a0(param_1,"Peer operating channel preference: %d MHz",uVar10);
      FUN_004432cc(param_1,bVar5,lVar16,auStack_2c8);
      if (local_270 != (undefined1 *)0x0) {
        *(undefined1 *)(lVar16 + 0x460) = *local_270;
        *(undefined1 *)(lVar16 + 0x461) = local_270[1];
      }
      FUN_004384a0(param_1,"GO Negotiation with %02x:%02x:%02x:%02x:%02x:%02x",*param_2,param_2[1],
                   param_2[2],param_2[3],param_2[4],param_2[5]);
      if ((int)param_1[1] != 0) {
        FUN_00439aec(param_1,param_5);
      }
      FUN_00438568(param_1,4);
      FUN_00438838(param_1);
      *(undefined1 *)(lVar16 + 0x21c) = local_2b0;
      *(undefined4 *)(lVar16 + 0x21e) = *local_268;
      *(undefined4 *)(lVar16 + 0x220) = *(undefined4 *)((long)local_268 + 2);
      param_1[5] = lVar16;
      FUN_0041bce8(FUN_0043e4a0,param_1,0);
      local_4b1 = 0;
    }
LAB_00443b24:
    *(uint *)(lVar16 + 0x448) = (uint)local_4b1;
  }
  bVar15 = local_4b1;
  FUN_004384a0(param_1,"Building GO Negotiation Response");
  if ((param_1[0x9a] == 0) || (lVar11 = *(long *)(param_1[0x9a] + 0x38), lVar11 == 0)) {
    lVar11 = 0;
  }
  else {
    lVar11 = *(long *)(lVar11 + 8);
  }
  lVar11 = FUN_00416fcc(lVar11 + 1000);
  if (lVar11 != 0) {
    FUN_00441134(lVar11,1,local_2b0);
    uVar12 = FUN_004411b4(lVar11);
    FUN_004418c0(lVar11,bVar15);
    if ((lVar16 == 0) || (*(int *)(lVar16 + 0x218) != 1)) {
      uVar9 = 0;
    }
    else {
      if ((*(uint *)(lVar16 + 0x444) >> 9 & 1) == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0x22;
        if ((*(uint *)(lVar16 + 0x444) & 0x10000) == 0) {
          uVar9 = 2;
        }
      }
      if (*(int *)((long)param_1 + 0x40c) != 0) {
        uVar9 = uVar9 | 0x10;
      }
      if (*(int *)(*param_1 + 0x478) != 0) {
        uVar9 = uVar9 | 8;
      }
    }
    FUN_00441500(lVar11,*(byte *)(param_1 + 0x57) & 0xfd,uVar9);
    FUN_0044156c(lVar11,uVar1 ^ 1 | (uint)*(byte *)(param_1 + 0xf) << 1);
    FUN_00441af8(lVar11,(char)param_1[0x90],*(undefined1 *)((long)param_1 + 0x481));
    if (*(char *)((long)param_1 + 0x66c) == '\0') {
      if (((lVar16 == 0) || (*(int *)(lVar16 + 0x218) != 2)) || ((int)param_1[0xcd] != 0)) {
        uVar2 = *(undefined1 *)((long)param_1 + 0xad);
        uVar3 = *(undefined1 *)((long)param_1 + 0xac);
        goto LAB_00443888;
      }
      FUN_004384a0(param_1,"Omit Operating Channel attribute");
    }
    else {
      FUN_004384a0(param_1,"Override operating channel preference");
      uVar2 = *(undefined1 *)((long)param_1 + 0x66d);
      uVar3 = *(undefined1 *)((long)param_1 + 0x66c);
LAB_00443888:
      FUN_00441640(lVar11,*param_1,uVar3,uVar2);
    }
    FUN_00441b64(lVar11,(long)param_1 + 0x72);
    plVar14 = param_1 + 0x16;
    if ((bVar15 == 0 && lVar16 != 0) && (*(int *)(lVar16 + 0x218) != 2)) {
      FUN_0043f0a8(plVar14,lVar16 + 0x228,alStack_4b0);
      plVar14 = alStack_4b0;
    }
    FUN_004417d4(lVar11,*param_1,plVar14);
    FUN_00441910(lVar11,param_1,lVar16);
    if ((lVar16 != 0) && (*(int *)(lVar16 + 0x218) == 1)) {
      FUN_00441c34(lVar11,*param_1 + 0x428,(long)param_1 + 0x7a,param_1[0x14]);
    }
    FUN_00441214(lVar11,uVar12);
    if (lVar16 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(undefined4 *)(lVar16 + 0x28);
    }
    sVar7 = FUN_00442a58(uVar10);
    if (lVar16 != 0) {
      if (*(short *)(lVar16 + 0x2c) != 0) {
        sVar7 = *(short *)(lVar16 + 0x2c);
      }
    }
    iVar8 = FUN_00442524(param_1,lVar11,sVar7,0);
    if (iVar8 < 0) {
      FUN_004384a0(param_1,"Failed to build WPS IE for GO Negotiation Response");
      FUN_0041711c(lVar11);
      lVar11 = 0;
    }
    else if ((param_1[0x9a] != 0) && (*(long *)(param_1[0x9a] + 0x38) != 0)) {
      FUN_00442868(lVar11);
    }
  }
  FUN_0044063c(auStack_2c8);
  if (lVar11 == 0) {
    return;
  }
  FUN_004384a0(param_1,"Sending GO Negotiation Response");
  if ((param_5 < 1) &&
     (param_5 = FUN_0043f06c(*(undefined1 *)(*param_1 + 3),*(undefined1 *)(*param_1 + 4)),
     param_5 < 0)) {
    pcVar13 = "Unknown regulatory class/channel";
  }
  else {
    __s2 = (void *)(*param_1 + 0x428);
    if (local_4b1 == 0) {
      uVar1 = *(uint *)(lVar16 + 0x444);
      *(undefined4 *)(param_1 + 0x55) = 2;
      *(uint *)(lVar16 + 0x444) = uVar1 | 0x800;
      iVar8 = memcmp(param_2,__s2,6);
      if (iVar8 < 0) {
        *(uint *)(lVar16 + 0x444) = uVar1 & 0xfffffbff | 0x800;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x55) = 3;
    }
    iVar8 = FUN_0043d330(param_1,param_5,param_2,__s2,__s2,*(undefined8 *)(lVar11 + 0x10),
                         *(undefined8 *)(lVar11 + 8),100);
    if (-1 < iVar8) goto LAB_00444038;
    pcVar13 = "Failed to send Action frame";
  }
  FUN_004384a0(param_1,pcVar13);
LAB_00444038:
  FUN_0041711c(lVar11);
  return;
}

