// 功能：功能未能确认；可见对 getaddrinfo、freeaddrinfo 的调用。
// rea decompile_all
// name: pcap_nametoport
// address: 0x11a8e4
// body: available
// range: 0x11a8e4-0x11aa8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 pcap_nametoport(char *param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  addrinfo *paVar4;
  sockaddr *psVar5;
  uint uVar6;
  uint uVar7;
  addrinfo *local_38;
  addrinfo local_30;
  
  local_30.ai_flags = 0;
  local_30.ai_family = 0;
  local_30.ai_socktype = 1;
  local_30.ai_protocol = 6;
  local_30.ai_addrlen = 0;
  local_30._20_4_ = 0;
  local_30.ai_addr = (sockaddr *)0x0;
  local_30.ai_canonname = (char *)0x0;
  local_30.ai_next = (addrinfo *)0x0;
  iVar1 = getaddrinfo((char *)0x0,param_1,&local_30,&local_38);
  if (iVar1 == 0) {
    for (paVar4 = local_38; paVar4 != (addrinfo *)0x0; paVar4 = paVar4->ai_next) {
      psVar5 = paVar4->ai_addr;
      if ((psVar5 != (sockaddr *)0x0) && ((psVar5->sa_family == 2 || (psVar5->sa_family == 10)))) {
        uVar6 = (uint)(*(ushort *)psVar5->sa_data >> 8) |
                (*(ushort *)psVar5->sa_data & 0xff00ff) << 8;
        goto LAB_0011a994;
      }
    }
    uVar6 = 0xffffffff;
LAB_0011a994:
    freeaddrinfo(local_38);
LAB_0011a998:
    local_30.ai_flags = 0;
    local_30.ai_family = 0;
    local_30.ai_addrlen = 0;
    local_30._20_4_ = 0;
    local_30.ai_addr = (sockaddr *)0x0;
    local_30.ai_socktype = 2;
    local_30.ai_protocol = 0x11;
    local_30.ai_canonname = (char *)0x0;
    local_30.ai_next = (addrinfo *)0x0;
    iVar1 = getaddrinfo((char *)0x0,param_1,&local_30,&local_38);
    if (iVar1 == 0) {
      for (paVar4 = local_38; paVar4 != (addrinfo *)0x0; paVar4 = paVar4->ai_next) {
        psVar5 = paVar4->ai_addr;
        if ((psVar5 != (sockaddr *)0x0) && ((psVar5->sa_family == 2 || (psVar5->sa_family == 10))))
        {
          uVar7 = (uint)(*(ushort *)psVar5->sa_data >> 8) |
                  (*(ushort *)psVar5->sa_data & 0xff00ff) << 8;
          goto LAB_0011aa30;
        }
      }
      uVar7 = 0xffffffff;
LAB_0011aa30:
      freeaddrinfo(local_38);
      if (uVar6 == 0xffffffff) {
        if (uVar7 == 0xffffffff) goto LAB_0011a948;
        uVar2 = 0x11;
        *param_2 = uVar7;
      }
      else {
        *param_2 = uVar6;
        if ((uVar7 == 0xffffffff) || (uVar6 != uVar7)) goto LAB_0011aa48;
        uVar2 = 0xffffffff;
      }
    }
    else {
      if ((iVar1 != -2 && iVar1 != -8) || (uVar6 == 0xffffffff)) goto LAB_0011a948;
      *param_2 = uVar6;
LAB_0011aa48:
      uVar2 = 6;
    }
    *param_3 = uVar2;
    uVar3 = 1;
  }
  else {
    if (iVar1 == -2 || iVar1 == -8) {
      uVar6 = 0xffffffff;
      goto LAB_0011a998;
    }
LAB_0011a948:
    uVar3 = 0;
  }
  return uVar3;
}

