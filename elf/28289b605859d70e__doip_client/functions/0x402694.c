// 功能：功能未能确认；可见对 socket、perror 的调用。
// rea decompile_all
// name: FUN_00402694
// address: 0x402694
// body: available
// range: 0x402694-0x4027eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f8185422a2e436228f05f89da248faa36bf8761544169633e9a11a99320fa29
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00402694(int *param_1,char *param_2,uint16_t param_3)

{
  uint16_t uVar1;
  int iVar2;
  undefined8 uVar3;
  ostream *poVar4;
  sockaddr local_10;
  
  iVar2 = socket(2,1,0);
  *param_1 = iVar2;
  if (*param_1 < 0) {
    perror("socket create fail");
    uVar3 = 0;
  }
  else {
    local_10.sa_data[6] = '\0';
    local_10.sa_data[7] = '\0';
    local_10.sa_data[8] = '\0';
    local_10.sa_data[9] = '\0';
    local_10.sa_data[10] = '\0';
    local_10.sa_data[0xb] = '\0';
    local_10.sa_data[0xc] = '\0';
    local_10.sa_data[0xd] = '\0';
    local_10.sa_family = 2;
    local_10.sa_data[0] = '\0';
    local_10.sa_data[1] = '\0';
    local_10.sa_data[2] = '\0';
    local_10.sa_data[3] = '\0';
    local_10.sa_data[4] = '\0';
    local_10.sa_data[5] = '\0';
    uVar1 = htons(param_3);
    local_10.sa_data[0] = (char)uVar1;
    local_10.sa_data[1] = (char)(uVar1 >> 8);
    iVar2 = inet_pton(2,param_2,local_10.sa_data + 2);
    if (iVar2 < 1) {
      perror("ip invalid");
      FUN_004027ec(param_1);
      uVar3 = 0;
    }
    else {
      iVar2 = connect(*param_1,&local_10,0x10);
      if (iVar2 < 0) {
        perror("doip connect fail");
        FUN_004027ec(param_1);
        uVar3 = 0;
      }
      else {
        poVar4 = std::operator<<((ostream *)std::cout,"[DoIP] connect success ");
        poVar4 = std::operator<<(poVar4,param_2);
        poVar4 = std::operator<<(poVar4,":");
        poVar4 = (ostream *)std::ostream::operator<<(poVar4,param_3);
        std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}

