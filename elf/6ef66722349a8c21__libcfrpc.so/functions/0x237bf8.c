// 功能：功能未能确认；可见对 accept、std::error_code::value 的调用。
// rea decompile_all
// name: asio::detail::socket_ops::non_blocking_accept
// address: 0x237bf8
// body: available
// range: 0x237bf8-0x237d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* asio::detail::socket_ops::non_blocking_accept(int, unsigned char, void*, unsigned long*,
   std::error_code&, int&) */

undefined8
asio::detail::socket_ops::non_blocking_accept
          (int param_1,uchar param_2,void *param_3,ulong *param_4,error_code *param_5,int *param_6)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  error_code aeStack_40 [16];
  error_code aeStack_30 [16];
  error_code aeStack_20 [16];
  error_code aeStack_10 [16];
  
  do {
    iVar3 = accept(param_1,param_3,param_4,param_5);
    *param_6 = iVar3;
    if (*param_6 != -1) {
      return 1;
    }
    std::error_code::error_code<asio::error::basic_errors,void>(aeStack_40,4);
    cVar2 = std::operator==(param_5,aeStack_40);
  } while (cVar2 != '\0');
  std::error_code::error_code<asio::error::basic_errors,void>(aeStack_30,0xb);
  cVar2 = std::operator==(param_5,aeStack_30);
  if (cVar2 == '\0') {
    std::error_code::error_code<asio::error::basic_errors,void>(aeStack_20,0xb);
    cVar2 = std::operator==(param_5,aeStack_20);
    if (cVar2 == '\0') {
      bVar1 = false;
      goto LAB_00237cd4;
    }
  }
  bVar1 = true;
LAB_00237cd4:
  if (!bVar1) {
    std::error_code::error_code<asio::error::basic_errors,void>(aeStack_10,0x67);
    cVar2 = std::operator==(param_5,aeStack_10);
    if (cVar2 == '\0') {
      iVar3 = std::error_code::value(param_5);
      if (iVar3 != 0x47) {
        return 1;
      }
      if ((param_2 & 4) != 0) {
        return 1;
      }
    }
    else if ((param_2 & 4) != 0) {
      return 1;
    }
  }
  return 0;
}

