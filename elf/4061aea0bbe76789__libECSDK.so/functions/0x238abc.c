// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: FUN_00238abc
// address: 0x238abc
// body: available
// range: 0x238abc-0x238abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00238abc(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  param_1[8] = 0;
  *(undefined4 **)(param_1 + 10) = param_1 + 0xe;
  FUN_002389e0((string *)(param_1 + 10),"");
  *(undefined4 **)(param_1 + 0x12) = param_1 + 0x16;
  FUN_002389e0((string *)(param_1 + 0x12),"");
  *(undefined4 **)(param_1 + 0x1a) = param_1 + 0x1e;
  FUN_002389e0((string *)(param_1 + 0x1a),"");
  *(undefined4 **)(param_1 + 0x22) = param_1 + 0x26;
  FUN_002389e0((string *)(param_1 + 0x22),"");
  *(undefined4 **)(param_1 + 0x2a) = param_1 + 0x2e;
  FUN_002389e0(param_1 + 0x2a,"");
  *(undefined4 **)(param_1 + 0x32) = param_1 + 0x36;
  FUN_002389e0((string *)(param_1 + 0x32),"");
  *(undefined4 **)(param_1 + 0x3a) = param_1 + 0x3e;
  FUN_002389e0((string *)(param_1 + 0x3a),"");
  *(undefined4 **)(param_1 + 0x42) = param_1 + 0x46;
  FUN_002389e0((string *)(param_1 + 0x42),"");
  *(undefined4 **)(param_1 + 0x4a) = param_1 + 0x4e;
  FUN_002389e0((string *)(param_1 + 0x4a),"");
  *(undefined4 **)(param_1 + 0x52) = param_1 + 0x56;
  FUN_002389e0(param_1 + 0x52,"");
  *(undefined4 **)(param_1 + 0x5a) = param_1 + 0x5e;
  FUN_002389e0(param_1 + 0x5a,"");
  *(undefined4 **)(param_1 + 0x62) = param_1 + 0x66;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x66) = 0;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(undefined4 **)(param_1 + 0x6c) = param_1 + 0x70;
  FUN_002389e0(param_1 + 0x6c,"");
  *param_1 = 0;
  param_1[8] = 1;
  *(undefined1 *)((long)param_1 + 0x1d1) = 0;
  *(undefined1 *)((long)param_1 + 0x1d2) = 0;
  *(undefined1 *)((long)param_1 + 0x1d3) = 0;
  *(undefined1 *)(param_1 + 0x75) = 0;
  *(undefined1 *)((long)param_1 + 0x1d5) = 0;
  *(undefined1 *)((long)param_1 + 0x1d6) = 0;
  std::__cxx11::string::_M_replace((string *)(param_1 + 10),0,*(ulong *)(param_1 + 0xc),"",0);
  std::__cxx11::string::_M_replace((string *)(param_1 + 0x12),0,*(ulong *)(param_1 + 0x14),"",0);
  std::__cxx11::string::_M_replace
            ((string *)(param_1 + 0x1a),0,*(ulong *)(param_1 + 0x1c),"linux_no_package",0x10);
  std::__cxx11::string::_M_replace
            ((string *)(param_1 + 0x22),0,*(ulong *)(param_1 + 0x24),"linux_no_signature",0x12);
  std::__cxx11::string::_M_replace((string *)(param_1 + 0x32),0,*(ulong *)(param_1 + 0x34),"",0);
  std::__cxx11::string::_M_replace((string *)(param_1 + 0x3a),0,*(ulong *)(param_1 + 0x3c),"",0);
  std::__cxx11::string::_M_replace((string *)(param_1 + 0x42),0,*(ulong *)(param_1 + 0x44),"",0);
  std::__cxx11::string::_M_replace((string *)(param_1 + 0x4a),0,*(ulong *)(param_1 + 0x4c),"",0);
  return;
}

