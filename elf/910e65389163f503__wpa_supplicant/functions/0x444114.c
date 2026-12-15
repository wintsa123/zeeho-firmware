// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00444114
// address: 0x444114
// body: available
// range: 0x444114-0x4448f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00444114(long *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4,
                 int param_5)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 uVar11;
  char *pcVar12;
  uint uVar13;
  long lVar14;
  char local_4b1;
  undefined1 auStack_4b0 [488];
  undefined1 auStack_2c8 [16];
  long local_2b8;
  char local_2b0;
  long local_2a8;
  byte *local_2a0;
  char *local_298;
  long local_288;
  long local_280;
  undefined1 local_278;
  undefined1 *local_270;
  undefined4 *local_268;
  long local_240;
  long local_238;
  long local_1f8;
  short local_1b4;
  
  local_4b1 = '\0';
  iVar7 = param_5;
  FUN_004384a0(param_1,
               "Received GO Negotiation Response from %02x:%02x:%02x:%02x:%02x:%02x (freq=%d)",
               *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_5);
  lVar10 = FUN_004374e0(param_1,param_2);
  if (((lVar10 == 0) || (*(int *)(lVar10 + 0x28) == 0)) || (lVar14 = param_1[5], lVar14 != lVar10))
  {
    FUN_004384a0(param_1,"Not ready for GO negotiation with %02x:%02x:%02x:%02x:%02x:%02x",*param_2,
                 param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],iVar7);
    return;
  }
  iVar7 = FUN_00440770(param_3,param_4,auStack_2c8);
  if (iVar7 != 0) {
    return;
  }
  if ((*(uint *)(lVar14 + 0x444) >> 10 & 1) == 0) {
    FUN_004384a0(param_1,"Was not expecting GO Negotiation Response - ignore");
LAB_00444210:
    FUN_0044063c(auStack_2c8);
    return;
  }
  *(uint *)(lVar14 + 0x444) = *(uint *)(lVar14 + 0x444) & 0xfffffbff;
  if (local_2b0 != *(char *)(lVar14 + 0x21c)) {
    FUN_004384a0(param_1,"Unexpected Dialog Token %u (expected %u)");
    goto LAB_00444210;
  }
  if (local_298 == (char *)0x0) {
    pcVar12 = "No Status attribute received";
    goto LAB_00444258;
  }
  if (*local_298 != '\0') {
    FUN_004384a0(param_1,"GO Negotiation rejected: status %d");
    *(undefined4 *)(lVar14 + 0x214) = 0;
    if (*local_298 == '\x01') {
      FUN_004384a0(param_1,"Wait for the peer to become ready for GO Negotiation");
      *(uint *)(lVar14 + 0x444) = *(uint *)(lVar14 + 0x444) | 4;
      FUN_0041bce8(FUN_0043e4a0,param_1,0);
      FUN_0041bba8(0x78,0,FUN_0043e4a0,param_1,0);
      if ((int)param_1[1] == 3) {
        uVar11 = 6;
      }
      else {
        uVar11 = 7;
      }
      FUN_00438568(param_1,uVar11);
      FUN_00438614(param_1,0,0);
    }
    else {
      FUN_004384a0(param_1,"Stop GO Negotiation attempt");
      FUN_00438898(param_1,*local_298);
    }
    (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
    goto LAB_00444210;
  }
  if (local_2a8 == 0) {
    FUN_004384a0(param_1,"Mandatory Capability attribute missing from GO Negotiation Response");
  }
  if (local_1f8 == 0) {
    FUN_004384a0(param_1,"Mandatory P2P Device Info attribute missing from GO Negotiation Response")
    ;
  }
  if (local_268 == (undefined4 *)0x0) {
    pcVar12 = "No Intended P2P Interface Address attribute received";
LAB_00444258:
    FUN_004384a0(param_1,pcVar12);
LAB_00444260:
    local_4b1 = '\x04';
LAB_00444264:
    uVar13 = 0xffffffff;
    goto LAB_0044426c;
  }
  if (local_2a0 == (byte *)0x0) {
    pcVar12 = "No GO Intent attribute received";
    goto LAB_00444258;
  }
  bVar4 = *local_2a0 >> 1;
  if (0xf < bVar4) {
    FUN_004384a0(param_1,"Invalid GO Intent value (%u) received");
    goto LAB_00444260;
  }
  if (bVar4 == *(byte *)(param_1 + 0xf)) {
    if (bVar4 != 0xf) {
      uVar13 = ~(uint)*local_2a0 & 1;
      goto LAB_004445f8;
    }
    FUN_004384a0(param_1,"Incompatible GO Intent");
    local_4b1 = '\x02';
    goto LAB_00444264;
  }
  uVar13 = (uint)(bVar4 < *(byte *)(param_1 + 0xf));
LAB_004445f8:
  if (uVar13 == 0) {
    if (local_240 != 0) {
      param_1[0x14] = local_238 - 6U;
      memcpy((void *)((long)param_1 + 0x7a),(void *)(local_240 + 6),local_238 - 6U);
      goto LAB_0044461c;
    }
    FUN_004384a0(param_1,"Mandatory P2P Group ID attribute missing from GO Negotiation Response");
    param_1[0x14] = 0;
LAB_004446a4:
    local_4b1 = '\x04';
    goto LAB_0044426c;
  }
LAB_0044461c:
  if (local_270 == (undefined1 *)0x0) {
    FUN_004384a0(param_1,
                 "Mandatory Configuration Timeout attribute missing from GO Negotiation Response");
  }
  else {
    *(undefined1 *)(lVar10 + 0x460) = *local_270;
    *(undefined1 *)(lVar10 + 0x461) = local_270[1];
  }
  if (local_2b8 != 0) {
    FUN_0041711c(*(undefined8 *)(lVar10 + 0x1e8));
    uVar11 = FUN_004171fc(local_2b8);
    *(undefined8 *)(lVar10 + 0x1e8) = uVar11;
  }
  if ((local_288 == 0) && (uVar13 == 0)) {
    pcVar12 = "No Operating Channel attribute received";
LAB_00444664:
    FUN_004384a0(param_1,pcVar12);
    goto LAB_004446a4;
  }
  if (local_280 == 0) {
    pcVar12 = "No Channel List attribute received";
    goto LAB_00444664;
  }
  iVar7 = FUN_004428a8(param_1,param_1 + 0x16,lVar10,local_280,local_278);
  if (iVar7 < 0) {
    FUN_004384a0(param_1,"No common channels found");
    local_4b1 = '\a';
    goto LAB_0044426c;
  }
  if (local_288 == 0) {
    *(undefined4 *)(lVar10 + 0x410) = 0;
  }
  else {
    uVar9 = FUN_0043f06c(*(undefined1 *)(local_288 + 3),*(undefined1 *)(local_288 + 4));
    *(undefined4 *)(lVar10 + 0x410) = uVar9;
    FUN_004384a0(param_1,"Peer operating channel preference: %d MHz",uVar9);
  }
  switch(local_1b4) {
  case 1:
    FUN_004384a0(param_1,"Peer entered PIN on Keypad");
    bVar6 = *(int *)(lVar10 + 0x28) == 1;
    break;
  default:
    if ((local_1b4 != 0) && (*(short *)(lVar10 + 0x2c) == local_1b4)) {
      FUN_004384a0(param_1,"Peer using NFC");
      bVar6 = *(int *)(lVar10 + 0x28) == 4;
      break;
    }
    FUN_004384a0(param_1,"Unsupported Device Password ID %d");
    goto LAB_00444798;
  case 4:
    FUN_004384a0(param_1,"Peer using pushbutton");
    bVar6 = *(int *)(lVar10 + 0x28) == 3;
    break;
  case 5:
    FUN_004384a0(param_1,"PIN from peer Display");
    bVar6 = *(int *)(lVar10 + 0x28) == 2;
    break;
  case 8:
    FUN_004384a0(param_1,"P2P: Peer using P2PS default pin");
    bVar6 = *(int *)(lVar10 + 0x28) == 5;
  }
  if (bVar6) {
    if (uVar13 != 0) {
      iVar7 = FUN_00443124(param_1,lVar10,&local_4b1);
      if (iVar7 < 0) goto LAB_0044426c;
      FUN_004432cc(param_1,1,lVar10,auStack_2c8);
    }
    FUN_00438568(param_1,4);
    FUN_00438838(param_1);
    FUN_004384a0(param_1,"GO Negotiation with %02x:%02x:%02x:%02x:%02x:%02x",*param_2,param_2[1],
                 param_2[2],param_2[3],param_2[4],param_2[5]);
    *(undefined4 *)(lVar10 + 0x21e) = *local_268;
    *(undefined4 *)(lVar10 + 0x220) = *(undefined4 *)((long)local_268 + 2);
  }
  else {
    uVar11 = FUN_0040708c();
    FUN_004384a0(param_1,"We have wps_method=%s -> incompatible",uVar11);
LAB_00444798:
    local_4b1 = '\n';
  }
LAB_0044426c:
  FUN_0041711c(*(undefined8 *)(lVar10 + 0x468));
  cVar5 = local_4b1;
  FUN_004384a0(param_1,"Building GO Negotiation Confirm");
  if ((param_1[0x9a] == 0) || (lVar14 = *(long *)(param_1[0x9a] + 0x40), lVar14 == 0)) {
    lVar14 = 0;
  }
  else {
    lVar14 = *(long *)(lVar14 + 8);
  }
  lVar14 = FUN_00416fcc(lVar14 + 1000);
  if (lVar14 != 0) {
    FUN_00441134(lVar14,2,local_2b0);
    uVar11 = FUN_004411b4(lVar14);
    FUN_004418c0(lVar14,cVar5);
    if (*(int *)(lVar10 + 0x218) == 1) {
      if ((*(uint *)(lVar10 + 0x444) >> 9 & 1) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 2;
        if ((*(uint *)(lVar10 + 0x444) & 0x10000) != 0) {
          uVar8 = 0x22;
        }
      }
      if (*(int *)((long)param_1 + 0x40c) != 0) {
        uVar8 = uVar8 | 0x10;
      }
      if (*(int *)(*param_1 + 0x478) != 0) {
        uVar8 = uVar8 | 8;
      }
    }
    else {
      uVar8 = 0;
    }
    FUN_00441500(lVar14,*(byte *)(param_1 + 0x57) & 0xfd,uVar8);
    if (uVar13 == 0 && local_288 != 0) {
      uVar2 = *(undefined1 *)(local_288 + 4);
      uVar3 = *(undefined1 *)(local_288 + 3);
    }
    else {
      uVar2 = *(undefined1 *)((long)param_1 + 0xad);
      uVar3 = *(undefined1 *)((long)param_1 + 0xac);
      local_288 = *param_1;
    }
    FUN_00441640(lVar14,local_288,uVar3,uVar2);
    FUN_0043f0a8(param_1 + 0x16,lVar10 + 0x228,auStack_4b0);
    FUN_004417d4(lVar14,*param_1,auStack_4b0);
    if (uVar13 != 0) {
      FUN_00441c34(lVar14,*param_1 + 0x428,(long)param_1 + 0x7a,param_1[0x14]);
    }
    FUN_00441214(lVar14,uVar11);
    if ((param_1[0x9a] != 0) && (*(long *)(param_1[0x9a] + 0x40) != 0)) {
      FUN_00442868(lVar14);
    }
  }
  *(long *)(lVar10 + 0x468) = lVar14;
  FUN_0044063c(auStack_2c8);
  if (*(long *)(lVar10 + 0x468) != 0) {
    FUN_004384a0(param_1,"Sending GO Negotiation Confirm");
    if (local_4b1 == '\0') {
      *(undefined4 *)(param_1 + 0x55) = 4;
      *(uint *)(lVar10 + 0x218) = (uVar13 == 0) + 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x55) = 0;
    }
    if (param_5 < 1) {
      param_5 = *(int *)(lVar10 + 0x20);
    }
    *(undefined1 *)(lVar10 + 0x462) = 0;
    uVar11 = *(undefined8 *)(*(long *)(lVar10 + 0x468) + 8);
    uVar1 = *(undefined8 *)(*(long *)(lVar10 + 0x468) + 0x10);
    lVar14 = *param_1;
    *(int *)(lVar10 + 0x464) = param_5;
    iVar7 = FUN_0043d330(param_1,param_5,param_2,lVar14 + 0x428,param_2,uVar1,uVar11,0x32);
    if (iVar7 < 0) {
      FUN_004384a0(param_1,"Failed to send Action frame");
      FUN_00438898(param_1,0xffffffff);
      (**(code **)(*param_1 + 0x4d0))(*(undefined8 *)(*param_1 + 0x4a8));
    }
    else {
      *(char *)(lVar10 + 0x462) = *(char *)(lVar10 + 0x462) + '\x01';
    }
    if (local_4b1 != '\0') {
      FUN_004384a0(param_1,"GO Negotiation failed");
      FUN_00438898(param_1,local_4b1);
    }
  }
  return;
}

