// 功能：功能未能确认；可见对 htons、htonl 的调用。
// rea decompile_all
// name: FUN_00402834
// address: 0x402834
// body: available
// range: 0x402834-0x4029af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f8185422a2e436228f05f89da248faa36bf8761544169633e9a11a99320fa29
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00402834(int *param_1,uint16_t param_2,void *param_3,uint32_t param_4)

{
  uint16_t uVar1;
  uint32_t uVar2;
  undefined8 uVar3;
  ostream *poVar4;
  undefined8 local_1018;
  undefined8 local_1010;
  undefined1 auStack_1008 [4088];
  ulong local_10;
  uint local_4;
  
  if (*param_1 < 1) {
    uVar3 = 0;
  }
  else {
    memset(&local_1010,0,0x1000);
    uVar1 = htons(param_2);
    uVar2 = htonl(param_4);
    local_1018 = CONCAT44(uVar2,CONCAT22(uVar1,0xfc03));
    local_1010 = local_1018;
    memcpy(auStack_1008,param_3,(ulong)param_4);
    local_4 = param_4 + 8;
    local_10 = write(*param_1,&local_1010,(ulong)local_4);
    if (local_10 == local_4) {
      poVar4 = std::operator<<((ostream *)std::cout,"[DoIP] send payload_type:0x");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,FUN_00402614);
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,param_2);
      poVar4 = std::operator<<(poVar4,", len:");
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,FUN_004025ec);
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,param_4);
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
      uVar3 = 1;
    }
    else {
      perror("send doip fail");
      uVar3 = 0;
    }
  }
  return uVar3;
}

