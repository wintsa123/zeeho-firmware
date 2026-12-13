// 功能：socket_ops：设置 internal_non_blocking。
// rea decompile_all
// name: asio::detail::socket_ops::set_internal_non_blocking
// address: 0x20ad24
// body: available
// range: 0x20ad24-0x20af33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::socket_ops::set_internal_non_blocking(int, unsigned char&, bool, std::error_code&)
    */

undefined8
asio::detail::socket_ops::set_internal_non_blocking
          (int param_1,uchar *param_2,bool param_3,error_code *param_4)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if (param_1 == -1) {
    std::error_code::operator=(param_4,9);
    uVar3 = 0;
  }
  else if ((param_3) || ((*param_2 & 1) == 0)) {
    local_c = (uint)param_3;
    local_4 = 0;
    if ((*param_2 & 0x40) == 0) {
      local_4 = ioctl(param_1,0x5421,&local_c);
      get_last_error(param_4,SUB41(local_4 >> 0x1f,0));
    }
    if (((*param_2 & 0x40) == 0) && (iVar2 = std::error_code::value(param_4), iVar2 != 0x19)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      local_4 = fcntl(param_1,3,0);
      get_last_error(param_4,SUB41(local_4 >> 0x1f,0));
      if (-1 < (int)local_4) {
        if (param_3) {
          local_8 = local_4 | 0x800;
        }
        else {
          local_8 = local_4 & 0xfffff7ff;
        }
        if (local_8 == local_4) {
          local_4 = 0;
        }
        else {
          local_4 = fcntl(param_1,4,(ulong)local_8);
        }
        get_last_error(param_4,SUB41(local_4 >> 0x1f,0));
      }
    }
    if ((int)local_4 < 0) {
      uVar3 = 0;
    }
    else {
      if (param_3) {
        *param_2 = *param_2 | 2;
      }
      else {
        *param_2 = *param_2 & 0xfd;
      }
      uVar3 = 1;
    }
  }
  else {
    std::error_code::operator=(param_4,0x16);
    uVar3 = 0;
  }
  return uVar3;
}

