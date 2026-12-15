// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace、strlen 的调用。
// rea decompile_all
// name: FUN_001b8914
// address: 0x1b8914
// body: available
// range: 0x1b8914-0x1b8917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b8914(char *param_1)

{
  char *__s;
  size_t sVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined1 *puStack_40;
  long lStack_38;
  undefined1 auStack_30 [16];
  undefined1 *puStack_20;
  long lStack_18;
  undefined1 auStack_10 [16];
  
  std::__cxx11::string::_M_replace((ulong)param_1,0,*(char **)(param_1 + 8),0x30ecf8);
  if ((undefined8 **)DAT_0035e688 != &DAT_0035e688) {
    puVar3 = DAT_0035e688;
    do {
      pcVar2 = (char *)0xffffffffffffffff;
      __s = (char *)(puVar3[2] + 0x16);
      puStack_40 = auStack_30;
      if (__s != (char *)0x0) {
        sVar1 = strlen(__s);
        pcVar2 = __s + sVar1;
      }
      FUN_001b8570(&puStack_40,__s,pcVar2);
      puStack_20 = auStack_10;
      FUN_001b8570(&puStack_20,puStack_40,puStack_40 + lStack_38);
      if (0x7fffffffffffffffU - lStack_18 < 6) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((char *)&puStack_20,0x2ea4e0);
      std::__cxx11::string::_M_append(param_1,(ulong)puStack_20);
      if (puStack_20 != auStack_10) {
        operator_delete(puStack_20);
      }
      puVar3 = (undefined8 *)*puVar3;
      if (puStack_40 != auStack_30) {
        operator_delete(puStack_40);
      }
    } while ((undefined8 **)puVar3 != &DAT_0035e688);
  }
  return;
}

