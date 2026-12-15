// 功能：功能未能确认；可见对 std::error_code::error_code、setsockopt 的调用。
// rea decompile_all
// name: asio::detail::socket_ops::close
// address: 0x20ab08
// body: available
// range: 0x20ab08-0x20ad23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::socket_ops::close(int, unsigned char&, bool, std::error_code&) */

int asio::detail::socket_ops::close(int param_1,uchar *param_2,bool param_3,error_code *param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 local_44;
  error_code aeStack_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  error_code aeStack_28 [16];
  error_code aeStack_18 [16];
  uint local_8;
  int local_4;
  
  local_4 = 0;
  if (param_1 == -1) {
    return 0;
  }
  if ((param_3) && ((*param_2 & 8) != 0)) {
    local_30 = 0;
    local_2c = 0;
    std::error_code::error_code(aeStack_40);
    setsockopt(param_1,param_2,1,0xd,&local_30,8,aeStack_40);
  }
  local_4 = ::close(param_1);
  get_last_error(param_4,local_4 != 0);
  if (local_4 == 0) {
LAB_0020ac14:
    bVar1 = false;
  }
  else {
    std::error_code::error_code<asio::error::basic_errors,void>(aeStack_28,0xb);
    cVar2 = std::operator==(param_4,aeStack_28);
    if (cVar2 == '\0') {
      std::error_code::error_code<asio::error::basic_errors,void>(aeStack_18,0xb);
      cVar2 = std::operator==(param_4,aeStack_18);
      if (cVar2 == '\0') goto LAB_0020ac14;
    }
    bVar1 = true;
  }
  if (bVar1) {
    local_44 = 0;
    if ((*param_2 & 0x40) == 0) {
      local_4 = ioctl(param_1,0x5421,&local_44);
      get_last_error(param_4,SUB41((uint)local_4 >> 0x1f,0));
    }
    if (((*param_2 & 0x40) == 0) && (iVar3 = std::error_code::value(param_4), iVar3 != 0x19)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if ((bVar1) && (local_8 = fcntl(param_1,3,0), -1 < (int)local_8)) {
      fcntl(param_1,4,(ulong)(local_8 & 0xfffff7ff));
    }
    *param_2 = *param_2 & 0xfc;
    local_4 = ::close(param_1);
    get_last_error(param_4,local_4 != 0);
  }
  return local_4;
}

