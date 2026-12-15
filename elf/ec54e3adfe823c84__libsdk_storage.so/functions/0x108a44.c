// 功能：NetlinkEvent：解析 BinaryNetlinkMessage。
// rea decompile_all
// name: NetlinkEvent::parseBinaryNetlinkMessage
// address: 0x108a44
// body: available
// range: 0x108a44-0x108de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7ab42c4977f0bb36af57b81f78330c20d6136efd48cf078124511749f03b235
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: bool parseBinaryNetlinkMessage(NetlinkEvent * this, char * buffer, int
   size) */

bool __thiscall NetlinkEvent::parseBinaryNetlinkMessage(NetlinkEvent *this,char *buffer,int size)

{
  nlmsghdr *pnVar1;
  int iVar2;
  char *pcVar3;
  int size_local;
  char *buffer_local;
  NetlinkEvent *this_local;
  char buffer_1 [32];
  rtattr *rta;
  int len;
  nlmsghdr *nh;
  size_t sz;
  ifinfomsg *ifi;
  char *devname;
  ulog_packet_msg_t *pm;
  size_t len_1;
  
  nh = (nlmsghdr *)buffer;
  do {
    while( true ) {
      if (((((ulong)(long)size < 0x10) || (nh->nlmsg_len < 0x10)) ||
          ((ulong)(long)size < (ulong)nh->nlmsg_len)) || (nh->nlmsg_type == 3)) {
        return true;
      }
      if (nh->nlmsg_type != 0x10) break;
      if (nh->nlmsg_len - 0x10 < 0x10) {
        sdk_log_tag_print(1,"NetlinkEvent","(E) : ","Got a short RTM_NEWLINK message\n");
      }
      else if ((nh[1].nlmsg_seq & 8) == 0) {
        len = nh->nlmsg_len - 0x20;
        for (rta = (rtattr *)(nh + 2);
            ((3 < len && (3 < rta->rta_len)) && ((int)(uint)rta->rta_len <= len));
            rta = (rtattr *)((long)&rta->rta_len + ((ulong)(rta->rta_len + 3) & 0xfffffffc))) {
          if (rta->rta_type == 3) {
            snprintf(buffer_1,0x20,"INTERFACE=%s",(char *)(rta + 1));
            pcVar3 = strdup(buffer_1);
            this->mParams[0] = pcVar3;
            if ((nh[1].nlmsg_seq & 0x10000) == 0) {
              iVar2 = 5;
            }
            else {
              iVar2 = 4;
            }
            this->mAction = iVar2;
            pcVar3 = strdup("net");
            this->mSubsystem = pcVar3;
          }
          len = len - (rta->rta_len + 3 & 0xfffffffc);
        }
LAB_00108d90:
        nh = (nlmsghdr *)((long)&nh->nlmsg_len + ((ulong)(nh->nlmsg_len + 3) & 0xfffffffc));
      }
    }
    if (nh->nlmsg_type != 0x70) {
      sdk_log_tag_print(5,"NetlinkEvent","(D) : ","Unexpected netlink message. type=0x%x\n",
                        nh->nlmsg_type);
      goto LAB_00108d90;
    }
    if (0xbf < (ulong)nh->nlmsg_len - 0x10) {
      if ((char)nh[2].nlmsg_pid == '\0') {
        pnVar1 = nh + 3;
      }
      else {
        pnVar1 = nh + 2;
      }
      asprintf(this->mParams,"ALERT_NAME=%s",(char *)&nh[5].nlmsg_seq);
      asprintf(this->mParams + 1,"INTERFACE=%s",(char *)&pnVar1->nlmsg_pid);
      pcVar3 = strdup("qlog");
      this->mSubsystem = pcVar3;
      this->mAction = 3;
      goto LAB_00108d90;
    }
    sdk_log_tag_print(1,"NetlinkEvent","(E) : ","Got a short QLOG message\n");
  } while( true );
}

