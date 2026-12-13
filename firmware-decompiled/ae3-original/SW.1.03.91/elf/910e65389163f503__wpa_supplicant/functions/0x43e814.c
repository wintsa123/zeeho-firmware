// 功能：功能未能确认；可见逐字节比较两段内存、在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_0043e814
// address: 0x43e814
// body: available
// range: 0x43e814-0x43ecbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0043e814(long *param_1,undefined8 param_2,byte *param_3,byte *param_4,undefined8 param_5,
            undefined8 param_6,int param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  undefined1 *__s1;
  byte bVar11;
  long *plVar12;
  void *local_528 [25];
  long local_460;
  char local_350;
  undefined1 auStack_2c8 [8];
  long local_2c0;
  undefined1 *local_230;
  byte local_90;
  undefined1 *local_88;
  
  iVar6 = FUN_00492290(param_5,param_6,local_528,0);
  if (iVar6 == -1) {
    FUN_004384a0(param_1,"Could not parse Probe Request frame - ignore it");
    return 0;
  }
  if (local_460 == 0) {
    pcVar10 = "Not a P2P probe - ignore it";
LAB_0043e8b0:
    FUN_004384a0(param_1,pcVar10);
    return 2;
  }
  if (param_3 != (byte *)0x0) {
    bVar11 = param_3[3];
    bVar1 = *param_3;
    bVar2 = param_3[1];
    bVar3 = param_3[2];
    bVar4 = param_3[4];
    bVar5 = param_3[5];
    if (((byte)(bVar1 & bVar2 & bVar3 & bVar11 & bVar4 & bVar5) != 0xff) &&
       (iVar6 = memcmp(param_3,(void *)(*param_1 + 0x428),6), iVar6 != 0)) {
      pcVar10 = "Probe Req DA %02x:%02x:%02x:%02x:%02x:%02x not ours - ignore it";
      goto LAB_0043e934;
    }
  }
  if (param_4 != (byte *)0x0) {
    bVar1 = *param_4;
    bVar2 = param_4[1];
    bVar3 = param_4[2];
    bVar11 = param_4[3];
    bVar4 = param_4[4];
    bVar5 = param_4[5];
    if ((byte)(bVar1 & bVar2 & bVar3 & bVar11 & bVar4 & bVar5) != 0xff) {
      pcVar10 = "Probe Req BSSID %02x:%02x:%02x:%02x:%02x:%02x not wildcard - ignore it";
LAB_0043e934:
      FUN_004384a0(param_1,pcVar10,bVar1,bVar2,bVar3,bVar11,bVar4,bVar5);
      return 3;
    }
  }
  if (((local_528[0] == (void *)0x0) || (local_350 != '\a')) ||
     (iVar6 = memcmp(local_528[0],"DIRECT-",7), iVar6 != 0)) {
    FUN_004384a0(param_1,"Probe Req not using P2P Wildcard SSID - ignore it");
    return 3;
  }
  iVar6 = FUN_0049361c(local_528);
  if (iVar6 != 0) {
    pcVar10 = "Probe Req with 11b rates only supported - ignore it";
    goto LAB_0043e8b0;
  }
  memset(auStack_2c8,0,0x2c8);
  iVar6 = FUN_00440670(param_5,param_6,auStack_2c8);
  __s1 = local_88;
  if (iVar6 < 0) {
    pcVar10 = "Could not parse P2P attributes in Probe Req - ignore it";
    goto LAB_0043e8b0;
  }
  if ((local_88 == (undefined1 *)0x0) || (local_90 == 0)) {
    FUN_004384a0(param_1,"No P2PS Hash in Probe Request");
    iVar6 = *(int *)((long)param_1 + 700);
    if ((iVar6 == 0) || ((int)param_1[0x58] == 0)) {
      pcVar10 = "Not in Listen state (in_listen=%d drv_in_listen=%d) - ignore Probe Request";
      iVar7 = (int)param_1[0x58];
      goto LAB_0043ea74;
    }
LAB_0043ec6c:
    if ((local_230 != (undefined1 *)0x0) &&
       (iVar6 = memcmp(local_230,(void *)(*param_1 + 0x428),6), iVar6 != 0)) {
      FUN_004384a0(param_1,
                   "Probe Req requested Device ID %02x:%02x:%02x:%02x:%02x:%02x did not match - ignore it"
                   ,*local_230,local_230[1],local_230[2],local_230[3],local_230[4],local_230[5]);
      goto LAB_0043ecb4;
    }
    if ((local_2c0 == 0) || (iVar6 = FUN_00437774(param_1), iVar6 != 0)) {
      if (*(long *)(*param_1 + 0x4c0) != 0) {
        FUN_004384a0(param_1,"Reply to P2P Probe Request in Listen state");
        lVar8 = FUN_0043aac8(param_1,local_88,local_90);
        FUN_0044063c(auStack_2c8);
        if (lVar8 == 0) {
          return 3;
        }
        lVar9 = FUN_00416fcc(*(long *)(lVar8 + 8) + 200);
        if (lVar9 == 0) {
          lVar9 = lVar8;
        }
        else {
          iVar6 = FUN_0043e660(param_1,lVar9,lVar8,param_2,param_7);
          if (iVar6 == 0) {
            FUN_0041711c(lVar8);
            (**(code **)(*param_1 + 0x4c0))(*(undefined8 *)(*param_1 + 0x4a8),lVar9,param_7);
            FUN_0041711c(lVar9);
            return 4;
          }
          FUN_0041711c(lVar8);
        }
        FUN_0041711c(lVar9);
        return 3;
      }
      pcVar10 = "Probe Resp generated elsewhere - do not generate additional response";
    }
    else {
      pcVar10 = "Probe Req requestred Device Type did not match - ignore it";
    }
  }
  else {
    FUN_004384a0(param_1,
                 "in_listen=%d drv_in_listen=%d when received P2PS Probe Request at %u MHz; own Listen channel %u, pending listen freq %u MHz"
                 ,*(undefined4 *)((long)param_1 + 700),(int)param_1[0x58],param_7,
                 *(undefined1 *)(*param_1 + 4),*(undefined4 *)((long)param_1 + 0x2ac));
    if (((*(int *)((long)param_1 + 700) == 0) && ((int)param_1[0x58] == 0)) &&
       ((iVar7 = *(int *)((long)param_1 + 0x2ac), iVar7 != 0 &&
        ((param_7 != 0 && (iVar7 != param_7)))))) {
      pcVar10 = 
      "Do not reply to Probe Request frame that was received on %u MHz while waiting to start Listen state on %u MHz"
      ;
      iVar6 = param_7;
LAB_0043ea74:
      FUN_004384a0(param_1,pcVar10,iVar6,iVar7);
      FUN_0044063c(auStack_2c8);
      return 1;
    }
    for (bVar11 = 0; bVar11 < local_90; bVar11 = bVar11 + 1) {
      FUN_004384a0(param_1,"ASP find - ASP list: %p",param_1[0x92]);
      iVar6 = memcmp(__s1,param_1 + 0x94,6);
      for (plVar12 = (long *)param_1[0x92]; plVar12 != (long *)0x0; plVar12 = (long *)*plVar12) {
        iVar7 = memcmp(__s1,plVar12 + 3,6);
        if ((iVar7 == 0) ||
           ((iVar6 == 0 &&
            (iVar7 = strncmp((char *)((long)plVar12 + 0x22),"org.wi-fi.wfds",0xe), iVar7 == 0)))) {
          FUN_004384a0(param_1,"Service Hash match found: %02x:%02x:%02x:%02x:%02x:%02x",*__s1,
                       __s1[1],__s1[2],__s1[3],__s1[4],__s1[5]);
          goto LAB_0043ec6c;
        }
      }
      __s1 = __s1 + 6;
    }
    pcVar10 = "No Service Hash match found";
  }
  FUN_004384a0(param_1,pcVar10);
LAB_0043ecb4:
  FUN_0044063c(auStack_2c8);
  return 3;
}

