// 功能：功能未能确认；可见对 recv1 的调用。
// rea decompile_all
// name: asio::detail::socket_ops::non_blocking_recv1
// address: 0x20b160
// body: available
// range: 0x20b160-0x20b29f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::socket_ops::non_blocking_recv1(int, void*, unsigned long, int, bool,
   std::error_code&, unsigned long&) */

bool asio::detail::socket_ops::non_blocking_recv1
               (int param_1,void *param_2,ulong param_3,int param_4,bool param_5,error_code *param_6
               ,ulong *param_7)

{
  bool bVar1;
  char cVar2;
  error_code aeStack_38 [16];
  error_code aeStack_28 [16];
  error_code aeStack_18 [16];
  ulong local_8;
  
  do {
    local_8 = recv1(param_1,param_2,param_3,param_4,param_6);
    if ((param_5) && (local_8 == 0)) {
      std::error_code::operator=(param_6,2);
      return true;
    }
    if (-1 < (long)local_8) {
      *param_7 = local_8;
      return true;
    }
    std::error_code::error_code<asio::error::basic_errors,void>(aeStack_38,4);
    cVar2 = std::operator==(param_6,aeStack_38);
  } while (cVar2 != '\0');
  std::error_code::error_code<asio::error::basic_errors,void>(aeStack_28,0xb);
  cVar2 = std::operator==(param_6,aeStack_28);
  if (cVar2 == '\0') {
    std::error_code::error_code<asio::error::basic_errors,void>(aeStack_18,0xb);
    cVar2 = std::operator==(param_6,aeStack_18);
    if (cVar2 == '\0') {
      bVar1 = false;
      goto LAB_0020b270;
    }
  }
  bVar1 = true;
LAB_0020b270:
  if (!bVar1) {
    *param_7 = 0;
  }
  return !bVar1;
}

