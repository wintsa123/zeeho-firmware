// 功能：功能未能确认；可见对 sprintf 的调用。
// rea decompile_all
// name: __p_option
// address: 0x104ce8
// body: available
// range: 0x104ce8-0x104ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * __p_option(ulong param_1)

{
  if (param_1 == 0x400) {
    return "insecure1";
  }
  if (param_1 < 0x401) {
    if (param_1 == 0x20) {
      return "igntc";
    }
    if (param_1 < 0x21) {
      if (param_1 == 2) {
        return "debug";
      }
      if (param_1 == 8) {
        return "use-vc";
      }
      if (param_1 == 1) {
        return "init";
      }
    }
    else {
      if (param_1 == 0x80) {
        return "defnam";
      }
      if (param_1 < 0x81) {
        if (param_1 == 0x40) {
          return "recurs";
        }
      }
      else {
        if (param_1 == 0x100) {
          return "styopn";
        }
        if (param_1 == 0x200) {
          return "dnsrch";
        }
      }
    }
  }
  else {
    if (param_1 == 0x100000) {
      return "edns0";
    }
    if (param_1 < 0x100001) {
      if (param_1 == 0x1000) {
        return "noaliases";
      }
      if (param_1 < 0x1001) {
        if (param_1 == 0x800) {
          return "insecure2";
        }
      }
      else {
        if (param_1 == 0x2000) {
          return "inet6";
        }
        if (param_1 == 0x4000) {
          return "rotate";
        }
      }
    }
    else {
      if (param_1 == 0x400000) {
        return "single-request-reopen";
      }
      if (param_1 < 0x400001) {
        if (param_1 == 0x200000) {
          return "single-request";
        }
      }
      else {
        if (param_1 == 0x800000) {
          return "dnssec";
        }
        if (param_1 == 0x1000000) {
          return "no-tld-query";
        }
      }
    }
  }
  sprintf(&DAT_00121288,"?0x%lx?",param_1);
  return &DAT_00121288;
}

