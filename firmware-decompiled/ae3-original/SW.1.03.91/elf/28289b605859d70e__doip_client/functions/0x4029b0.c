// 功能：功能未能确认；可见对 setsockopt、read 的调用。
// rea decompile_all
// name: FUN_004029b0
// address: 0x4029b0
// body: available
// range: 0x4029b0-0x402c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f8185422a2e436228f05f89da248faa36bf8761544169633e9a11a99320fa29
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint32_t FUN_004029b0(int *param_1,void *param_2,uint param_3,int param_4)

{
  undefined8 uVar1;
  uint16_t uVar2;
  uint32_t uVar3;
  ostream *poVar4;
  uint16_t uStack_26;
  uint32_t uStack_24;
  undefined8 local_20;
  long local_18;
  long local_10;
  ssize_t local_8;
  
  if (*param_1 < 1) {
    uVar3 = 0xffffffff;
  }
  else {
    local_18 = (long)(param_4 / 1000);
    local_10 = (long)((param_4 % 1000) * 1000);
    setsockopt(*param_1,1,0x14,&local_18,0x10);
    local_20 = 0;
    local_8 = read(*param_1,&local_20,8);
    uVar1 = local_20;
    if (local_8 == 8) {
      uStack_26 = (uint16_t)((ulong)local_20 >> 0x10);
      uVar2 = ntohs(uStack_26);
      uStack_24 = (uint32_t)((ulong)uVar1 >> 0x20);
      uVar3 = ntohl(uStack_24);
      if (param_3 < uVar3) {
        poVar4 = std::operator<<((ostream *)std::cout,"[DoIP] payload too large");
        std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
        uVar3 = 0xffffffff;
      }
      else {
        if ((uVar3 != 0) && (local_8 = read(*param_1,param_2,(ulong)uVar3), local_8 < 1)) {
          return 0xffffffff;
        }
        poVar4 = std::operator<<((ostream *)std::cout,"[DoIP] recv payload_type:0x");
        poVar4 = (ostream *)std::ostream::operator<<(poVar4,FUN_00402614);
        poVar4 = (ostream *)std::ostream::operator<<(poVar4,uVar2);
        poVar4 = std::operator<<(poVar4,", payload_len:");
        poVar4 = (ostream *)std::ostream::operator<<(poVar4,FUN_004025ec);
        poVar4 = (ostream *)std::ostream::operator<<(poVar4,uVar3);
        std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
      }
    }
    else {
      poVar4 = std::operator<<((ostream *)std::cout,"[DoIP] recv header timeout or error");
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}

