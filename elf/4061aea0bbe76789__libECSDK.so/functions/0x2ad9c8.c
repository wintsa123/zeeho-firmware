// 功能：功能未能确认；可见对 mDNS_Lock_、GetRRDisplayString_rdb 的调用。
// rea decompile_all
// name: mDNSCoreReceiveRawPacket
// address: 0x2ad9c8
// body: available
// range: 0x2ad9c8-0x2ae097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mDNSCoreReceiveRawPacket(long param_1,long param_2,ulong param_3,long param_4)

{
  ulong uVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  long *plVar9;
  long *plVar10;
  ulong in_stack_ffffffffffffff48;
  char *local_40;
  char *local_38;
  undefined4 local_30;
  undefined8 local_2c;
  undefined8 uStack_24;
  undefined4 local_18;
  undefined8 local_14;
  undefined8 uStack_c;
  
  if ((((param_2 + 0x2aU <= param_3) && (*(short *)(param_2 + 0xc) == 0x608)) &&
      (*(short *)(param_2 + 0xe) == 0x100)) && (*(short *)(param_2 + 0x10) == 8)) {
    plVar9 = *(long **)(param_1 + 0x3048);
    while( true ) {
      if (plVar9 == (long *)0x0) {
        return;
      }
      if (param_4 == plVar9[0x314]) break;
      plVar9 = (long *)*plVar9;
    }
    mDNS_Lock_(param_1,"mDNSCoreReceiveRawARP");
    if (*(short *)(param_2 + 0x14) == 0x100) {
      sVar4 = *(short *)(param_2 + 0x16);
      if ((*(int *)(param_2 + 0x1c) != *(int *)(param_2 + 0x26)) &&
         (plVar10 = *(long **)(param_1 + 0x3020), plVar10 != (long *)0x0)) {
        local_38 = "ARP Req from owner -- re-probing";
        local_40 = "Creating Local ARP Cache entry  ";
        do {
          if (((param_4 == plVar10[4]) && ((char)plVar10[1] != '\x01')) &&
             (((int)plVar10[0x11] == 4 &&
              (*(int *)((long)plVar10 + 0x8c) == *(int *)(param_2 + 0x26))))) {
            if (((*(short *)((long)plVar10 + 0x7b) == sVar4) &&
                (*(short *)(param_2 + 0x18) == *(short *)((long)plVar10 + 0x7d))) &&
               (*(short *)(param_2 + 0x1a) == *(short *)((long)plVar10 + 0x7f))) {
              pcVar8 = local_38;
            }
            else if (*(char *)((long)plVar10 + 0xaa) == '\b') {
              pcVar8 = "Ignoring  ARP Request from      ";
            }
            else if ((*(short *)(plVar9 + 0x31a) == sVar4) &&
                    (*(short *)(param_2 + 0x18) == *(short *)((long)plVar9 + 0x18d2))) {
              pcVar8 = "Answering ARP Request from      ";
              if (*(short *)(param_2 + 0x1a) == *(short *)((long)plVar9 + 0x18d4)) {
                pcVar8 = local_40;
              }
            }
            else {
              pcVar8 = "Answering ARP Request from      ";
            }
            if (mDNS_LoggingEnabled != 0) {
              uVar7 = GetRRDisplayString_rdb(plVar10 + 1,plVar10[6] + 4,param_1 + 0x43);
              LogMsgWithLevel(2,"%-7s %s %.6a %.4a for %.4a -- H-MAC %.6a I-MAC %.6a %s",
                              (long)plVar9 + 0x18d6,pcVar8,param_2 + 0x16,param_2 + 0x1c,
                              param_2 + 0x26,(long)plVar10 + 0x75,(long)plVar10 + 0x7b,uVar7);
            }
            if (pcVar8 == "ARP Req from owner -- re-probing") {
              FUN_00296390(param_1,plVar10);
              sVar4 = *(short *)(param_2 + 0x16);
            }
            else if (pcVar8 == "Creating Local ARP Cache entry  ") {
              mDNSPlatformSetLocalAddressCacheEntry
                        (param_1,plVar10 + 0x11,(long)plVar10 + 0x7b,param_4);
              sVar4 = *(short *)(param_2 + 0x16);
            }
            else if (pcVar8 == "Answering ARP Request from      ") {
              FUN_00297088(param_1,2,plVar10,param_2 + 0x26,param_2 + 0x16,param_2 + 0x1c);
              sVar4 = *(short *)(param_2 + 0x16);
            }
            else {
              sVar4 = *(short *)(param_2 + 0x16);
            }
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
    }
    else {
      sVar4 = *(short *)(param_2 + 0x16);
    }
    if (((*(short *)(plVar9 + 0x31a) == sVar4) &&
        (*(short *)(param_2 + 0x18) == *(short *)((long)plVar9 + 0x18d2))) &&
       (*(short *)(param_2 + 0x1a) == *(short *)((long)plVar9 + 0x18d4))) {
      debugf_("ARP from self for %.4a",param_2 + 0x26);
    }
    else if ((*(int *)(param_2 + 0x1c) != 0) &&
            (plVar10 = *(long **)(param_1 + 0x3020), plVar10 != (long *)0x0)) {
      do {
        if ((((param_4 == plVar10[4]) && ((char)plVar10[1] != '\x01')) && ((int)plVar10[0x11] == 4))
           && (*(int *)((long)plVar10 + 0x8c) == *(int *)(param_2 + 0x1c))) {
          FUN_00296390(param_1,plVar10);
          if (((*(short *)(param_2 + 0x16) == *(short *)((long)plVar10 + 0x7b)) &&
              (*(short *)(param_2 + 0x18) == *(short *)((long)plVar10 + 0x7d))) &&
             (*(short *)(param_2 + 0x1a) == *(short *)((long)plVar10 + 0x7f))) {
            if (mDNS_LoggingEnabled != 0) {
              if (*(int *)(param_2 + 0x1c) == *(int *)(param_2 + 0x26)) {
                pcVar8 = "Announcement ";
              }
              else {
                pcVar8 = "Response     ";
                if (*(short *)(param_2 + 0x14) == 0x100) {
                  pcVar8 = "Request      ";
                }
              }
              uVar7 = GetRRDisplayString_rdb(plVar10 + 1,plVar10[6] + 4,param_1 + 0x43);
              LogMsgWithLevel(2,
                              "%-7s ARP %s from owner %.6a %.4a for %-15.4a -- re-starting probing for %s"
                              ,(long)plVar9 + 0x18d6,pcVar8,param_2 + 0x16,param_2 + 0x1c,
                              param_2 + 0x26,uVar7);
            }
          }
          else {
            uVar7 = GetRRDisplayString_rdb(plVar10 + 1,plVar10[6] + 4,param_1 + 0x43);
            LogMsgWithLevel(0,
                            "%-7s Conflicting ARP from %.6a %.4a for %.4a -- waking H-MAC %.6a I-MAC %.6a %s"
                            ,(long)plVar9 + 0x18d6,param_2 + 0x16,param_2 + 0x1c,param_2 + 0x26,
                            (long)plVar10 + 0x75,(long)plVar10 + 0x7b,uVar7);
            FUN_0029e7a0(param_1,plVar10[4],(long)plVar10 + 0x75);
          }
        }
        plVar10 = (long *)*plVar10;
      } while (plVar10 != (long *)0x0);
    }
    mDNS_Unlock_(param_1,"mDNSCoreReceiveRawARP");
    return;
  }
  if (((param_2 + 0x22U <= param_3) && (*(short *)(param_2 + 0xc) == 8)) &&
     (((*(byte *)(param_2 + 0x14) & 0x1f) == 0 && (*(char *)(param_2 + 0x15) == '\0')))) {
    bVar2 = *(byte *)(param_2 + 0xe);
    debugf_("Got IPv4 %02X from %.4a to %.4a",*(undefined1 *)(param_2 + 0x17),param_2 + 0x1a,
            param_2 + 0x1e);
    uVar1 = param_2 + ((ulong)bVar2 & 0xf) * 4 + 0xe;
    cVar3 = *(char *)(param_2 + 0x17);
    local_30 = 4;
    local_2c = CONCAT44(local_2c._4_4_,*(undefined4 *)(param_2 + 0x1a));
    local_18 = 4;
    local_14 = CONCAT44(local_14._4_4_,*(undefined4 *)(param_2 + 0x1e));
    if (cVar3 == '\x01') {
      uVar5 = uVar1 + 4;
    }
    else {
      uVar5 = uVar1 + 0x14;
      if (((cVar3 != '\x06') && (uVar5 = uVar1 + 8, cVar3 != '\x11')) &&
         (uVar5 = uVar1 + 0x18, cVar3 != ':')) {
        uVar5 = uVar1;
      }
    }
    if (param_3 < uVar5) {
      return;
    }
    FUN_0029e988(param_1,param_2 + 6,&local_30,&local_18,cVar3,param_2,uVar1,param_3,param_4,
                 in_stack_ffffffffffffff48 & 0xffffffffffff0000);
    return;
  }
  uVar1 = param_2 + 0x36;
  if (param_3 < uVar1) {
    return;
  }
  if (*(short *)(param_2 + 0xc) != -0x227a) {
    return;
  }
  debugf_("Got IPv6  %02X from %.16a to %.16a",*(undefined1 *)(param_2 + 0x14),param_2 + 0x16,
          param_2 + 0x26);
  local_2c = *(undefined8 *)(param_2 + 0x16);
  uStack_24 = *(undefined8 *)(param_2 + 0x1e);
  local_30 = 6;
  local_14 = *(undefined8 *)(param_2 + 0x26);
  uStack_c = *(undefined8 *)(param_2 + 0x2e);
  local_18 = 6;
  cVar3 = *(char *)(param_2 + 0x14);
  if (cVar3 == '\x01') {
    lVar6 = 4;
  }
  else if (cVar3 == '\x06') {
    lVar6 = 0x14;
  }
  else if (cVar3 == '\x11') {
    lVar6 = 8;
  }
  else {
    lVar6 = 0x18;
    if (cVar3 != ':') goto LAB_002adb9c;
  }
  if (param_3 < uVar1 + lVar6) {
    return;
  }
LAB_002adb9c:
  FUN_0029e988(param_1,param_2 + 6,&local_30,&local_18,cVar3,param_2,uVar1,param_3,param_4,
               CONCAT11(*(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13)));
  return;
}

