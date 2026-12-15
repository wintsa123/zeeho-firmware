// 功能：功能未能确认；可见对 LogMsgWithLevel、debugf_ 的调用。
// rea decompile_all
// name: uDNS_ReceiveNATPMPPacket
// address: 0x286750
// body: available
// range: 0x286750-0x2869cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2868d4 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x286990 to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2869ac to 0x1ea640 LogMsgWithLevel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void uDNS_ReceiveNATPMPPacket(long param_1,undefined8 param_2,char *param_3,ushort param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  long *plVar6;
  char cVar7;
  
  if (*(short *)(param_3 + 2) == 0 && param_4 < 8) {
    LogMsgWithLevel(0,"NAT Traversal message too short (%d bytes)",param_4);
    return;
  }
  if (*param_3 != '\0') {
    LogMsgWithLevel(0,"Received NAT Traversal response with version %d (expected %d)",*param_3,0);
    return;
  }
  uVar2 = (*(uint *)(param_3 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_3 + 4) & 0xff00ff) << 8;
  uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
  *(ushort *)(param_3 + 2) = CONCAT11(param_3[2],param_3[3]);
  *(uint *)(param_3 + 4) = uVar2;
  iVar4 = uVar2 - *(int *)(param_1 + 0x39e0);
  uVar3 = 0;
  if (mDNSPlatformOneSecond != 0) {
    uVar3 = (*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0x39e4)) / mDNSPlatformOneSecond;
  }
  debugf_("uDNS_ReceiveNATPMPPacket %X upseconds %u nat_elapsed %d our_elapsed %d",param_3[1],uVar2,
          iVar4,uVar3);
  if ((*(uint *)(param_3 + 4) < *(uint *)(param_1 + 0x39e0)) || (iVar4 + 2U < uVar3 - (uVar3 >> 3)))
  {
    LogMsgWithLevel(0,"NAT gateway %#a rebooted",param_1 + 0x3078);
    RecreateNATMappings(param_1);
    *(undefined4 *)(param_1 + 0x39e0) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_1 + 0x39e4) = *(undefined4 *)(param_1 + 0xe8);
    bVar1 = param_3[1];
  }
  else {
    *(uint *)(param_1 + 0x39e0) = *(uint *)(param_3 + 4);
    *(undefined4 *)(param_1 + 0x39e4) = *(undefined4 *)(param_1 + 0xe8);
    bVar1 = param_3[1];
  }
  if (bVar1 == 0x80) {
    if (*(short *)(param_3 + 2) != 0 || 0xb < param_4) {
      natTraversalHandleAddressReply(param_1,*(short *)(param_3 + 2),*(undefined4 *)(param_3 + 8));
LAB_00286930:
      if (*(long *)(param_1 + 0x3ae0) != 0) {
        debugf_("uDNS_ReceiveNATPMPPacket destroying SSDPSocket %p",param_1 + 0x3ae0);
        mDNSPlatformUDPClose(*(undefined8 *)(param_1 + 0x3ae0));
        *(undefined8 *)(param_1 + 0x3ae0) = 0;
      }
      return;
    }
    pcVar5 = "NAT Traversal AddrResponse message too short (%d bytes)";
  }
  else {
    if ((byte)(bVar1 + 0x7f) < 2) {
      if (*(short *)(param_3 + 2) == 0) {
        if (param_4 < 0x10) {
          pcVar5 = "NAT Traversal PortMapReply message too short (%d bytes)";
          goto LAB_0028697c;
        }
        uVar2 = (*(uint *)(param_3 + 0xc) & 0xff00ff00) >> 8 |
                (*(uint *)(param_3 + 0xc) & 0xff00ff) << 8;
        *(uint *)(param_3 + 0xc) = uVar2 >> 0x10 | uVar2 << 0x10;
      }
      *(short *)(param_1 + 0x39e8) = *(short *)(param_3 + 2);
      plVar6 = *(long **)(param_1 + 0x39b8);
      if (plVar6 != (long *)0x0) {
        cVar7 = '\x02';
        if (bVar1 == 0x81) {
          cVar7 = '\x01';
        }
        do {
          if (((char)plVar6[6] == cVar7) &&
             (*(short *)((long)plVar6 + 0x32) == *(short *)(param_3 + 8))) {
            natTraversalHandlePortMapReply
                      (param_1,plVar6,param_2,*(undefined2 *)(param_3 + 2),
                       *(undefined2 *)(param_3 + 10),*(undefined4 *)(param_3 + 0xc));
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      goto LAB_00286930;
    }
    pcVar5 = "Received NAT Traversal response with version unknown opcode 0x%X";
    param_4 = (ushort)bVar1;
  }
LAB_0028697c:
  LogMsgWithLevel(0,pcVar5,param_4);
  return;
}

