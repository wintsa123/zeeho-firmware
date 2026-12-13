// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_00437e00
// address: 0x437e00
// body: available
// range: 0x437e00-0x43822f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00437e00(long param_1,char *param_2,size_t param_3)

{
  char *param37;
  char *param38;
  char *param39;
  char *param40;
  char *param41;
  char *param42;
  char *param43;
  char *param44;
  char *param45;
  char *param46;
  char *param47;
  char *param48;
  char *param49;
  char *param50;
  char *param51;
  uint uVar1;
  uchar param33;
  uchar param34;
  int iVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  int local_10 [4];
  
  if (param_1 == 0) {
    iVar2 = -1;
  }
  else {
    FUN_0041af0c(local_10);
    if (*(uint *)(param_1 + -8) < 6) {
      pcVar5 = *(char **)(&DAT_004d5ae0 + (ulong)*(uint *)(param_1 + -8) * 8);
    }
    else {
      pcVar5 = "??";
    }
    if (*(uint *)(param_1 + 0x1e8) < 3) {
      pcVar6 = (&PTR_s_unknown_004d7afc_0x23_004d5b10)[*(uint *)(param_1 + 0x1e8)];
    }
    else {
      pcVar6 = "??";
    }
    param33 = *(uchar *)(param_1 + 500);
    uVar1 = *(uint *)(param_1 + 0x414);
    param34 = *(uchar *)(param_1 + 0x1f5);
    if (param33 == '\0') {
      param33 = '_';
    }
    if (param34 == '\0') {
      param34 = '_';
    }
    param37 = "";
    if ((uVar1 & 1) != 0) {
      param37 = "[PROBE_REQ_ONLY]";
    }
    param38 = "";
    if ((uVar1 & 2) != 0) {
      param38 = "[REPORTED]";
    }
    param39 = "";
    if ((uVar1 & 4) != 0) {
      param39 = "[NOT_YET_READY]";
    }
    param40 = "";
    if ((uVar1 & 0x20) != 0) {
      param40 = "[PD_PEER_DISPLAY]";
    }
    param41 = "";
    if ((uVar1 & 0x40) != 0) {
      param41 = "[PD_PEER_KEYPAD]";
    }
    param42 = "";
    if ((uVar1 & 0x200000) != 0) {
      param42 = "[PD_PEER_P2PS]";
    }
    param43 = "";
    if ((uVar1 & 0x80) != 0) {
      param43 = "[USER_REJECTED]";
    }
    param44 = "";
    if ((uVar1 & 0x100) != 0) {
      param44 = "[PEER_WAITING_RESPONSE]";
    }
    param45 = "";
    if ((uVar1 & 0x200) != 0) {
      param45 = "[PREFER_PERSISTENT_GROUP]";
    }
    param46 = "";
    if ((uVar1 & 0x400) != 0) {
      param46 = "[WAIT_GO_NEG_RESPONSE]";
    }
    param47 = "";
    if ((uVar1 & 0x800) != 0) {
      param47 = "[WAIT_GO_NEG_CONFIRM]";
    }
    param48 = "";
    if ((uVar1 & 0x1000) != 0) {
      param48 = "[GROUP_CLIENT_ONLY]";
    }
    param49 = "";
    if ((uVar1 & 0x2000) != 0) {
      param49 = "[FORCE_FREQ]";
    }
    param50 = "";
    if ((uVar1 & 0x4000) != 0) {
      param50 = "[PD_FOR_JOIN]";
    }
    param51 = "";
    if ((uVar1 & 0x400000) != 0) {
      param51 = "[LAST_SEEN_AS_GROUP_CLIENT]";
    }
    iVar2 = snprintf(param_2,param_3,
                     "age=%d\nlisten_freq=%d\nwps_method=%s\ninterface_addr=%02x:%02x:%02x:%02x:%02x:%02x\nmember_in_go_dev=%02x:%02x:%02x:%02x:%02x:%02x\nmember_in_go_iface=%02x:%02x:%02x:%02x:%02x:%02x\ngo_neg_req_sent=%d\ngo_state=%s\ndialog_token=%u\nintended_addr=%02x:%02x:%02x:%02x:%02x:%02x\ncountry=%c%c\noper_freq=%d\nreq_config_methods=0x%x\nflags=%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s\nstatus=%d\ninvitation_reqs=%u\n"
                     ,local_10[0] - (int)*(undefined8 *)(param_1 + -0x20),*(int *)(param_1 + -0x10),
                     pcVar5,(uint)*(byte *)(param_1 + 0x1d0),(uint)*(byte *)(param_1 + 0x1d1),
                     (uint)*(byte *)(param_1 + 0x1d2),(uint)*(byte *)(param_1 + 0x1d3),
                     (uint)*(byte *)(param_1 + 0x1d4),(uint)*(byte *)(param_1 + 0x1d5),
                     (uint)*(byte *)(param_1 + 0x1d6),(uint)*(byte *)(param_1 + 0x1d7),
                     (uint)*(byte *)(param_1 + 0x1d8),(uint)*(byte *)(param_1 + 0x1d9),
                     (uint)*(byte *)(param_1 + 0x1da),(uint)*(byte *)(param_1 + 0x1db),
                     (uint)*(byte *)(param_1 + 0x1dc),(uint)*(byte *)(param_1 + 0x1dd),
                     (uint)*(byte *)(param_1 + 0x1de),(uint)*(byte *)(param_1 + 0x1df),
                     (uint)*(byte *)(param_1 + 0x1e0),(uint)*(byte *)(param_1 + 0x1e1),
                     *(int *)(param_1 + 0x1e4),pcVar6,(uint)*(byte *)(param_1 + 0x1ec),
                     (uint)*(byte *)(param_1 + 0x1ee),(uint)*(byte *)(param_1 + 0x1ef),
                     (uint)*(byte *)(param_1 + 0x1f0),(uint)*(byte *)(param_1 + 0x1f1),
                     (uint)*(byte *)(param_1 + 0x1f2),(uint)*(byte *)(param_1 + 499),param33,param34
                     ,*(int *)(param_1 + 0x3e0),(uint)*(ushort *)(param_1 + 0x410),param37,param38,
                     param39,param40,param41,param42,param43,param44,param45,param46,param47,param48
                     ,param49,param50,param51,*(int *)(param_1 + 0x418),*(uint *)(param_1 + 0x424));
    if ((iVar2 < 0) || (uVar4 = (ulong)iVar2, param_3 <= uVar4)) {
      iVar2 = 0;
    }
    else {
      pcVar5 = param_2 + uVar4;
      if (*(ushort *)(param_1 + 0x42c) != 0) {
        iVar3 = snprintf(pcVar5,param_3 - uVar4,"ext_listen_period=%u\next_listen_interval=%u\n",
                         (uint)*(ushort *)(param_1 + 0x42c),(uint)*(ushort *)(param_1 + 0x42e));
        if (param_3 - uVar4 <= (ulong)(long)iVar3) {
          return iVar2;
        }
        pcVar5 = pcVar5 + iVar3;
      }
      if (*(long *)(param_1 + 0x408) != 0) {
        pcVar6 = (char *)FUN_004151ec(param_1 + 0x3e4);
        iVar2 = snprintf(pcVar5,(size_t)(param_2 + (param_3 - (long)pcVar5)),"oper_ssid=%s\n",pcVar6
                        );
        if ((-1 < iVar2) && ((char *)(long)iVar2 < param_2 + (param_3 - (long)pcVar5))) {
          pcVar5 = pcVar5 + iVar2;
        }
      }
      iVar2 = (int)pcVar5 - (int)param_2;
    }
  }
  return iVar2;
}

