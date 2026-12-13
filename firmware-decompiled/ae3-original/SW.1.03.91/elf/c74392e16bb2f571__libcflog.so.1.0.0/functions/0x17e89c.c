// 功能：功能未能确认；可见对 std::__atomic_futex_unsigned_base::_M_futex_wait_until 的调用。
// rea decompile_all
// name: std::__atomic_futex_unsigned<2147483648u>::_M_load_and_test_until
// address: 0x17e89c
// body: available
// range: 0x17e89c-0x17e99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__atomic_futex_unsigned<2147483648u>::_M_load_and_test_until(unsigned int, unsigned int,
   bool, std::memory_order, bool, std::chrono::duration<long, std::ratio<1l, 1l> >,
   std::chrono::duration<long, std::ratio<1l, 1000000000l> >) */

uint __thiscall
std::__atomic_futex_unsigned<2147483648u>::_M_load_and_test_until
          (__atomic_futex_unsigned<2147483648u> *this,uint param_1,uint param_2,char param_3,
          undefined4 param_5,undefined1 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  char cVar2;
  uint local_4c;
  
  local_4c = param_1;
  do {
    do {
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(this,0x10);
      if (bVar1) {
        *(uint *)this = *(uint *)this | 0x80000000;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    cVar2 = std::__atomic_futex_unsigned_base::_M_futex_wait_until
                      (this,this,local_4c | 0x80000000,param_6,param_7,param_8);
    operator&(param_5,0xffff);
    local_4c = *(uint *)this & 0x7fffffff;
  } while ((cVar2 == '\x01') && ((param_2 == local_4c) != (bool)param_3));
  return local_4c;
}

