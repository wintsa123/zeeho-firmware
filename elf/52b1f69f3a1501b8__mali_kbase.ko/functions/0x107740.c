// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_exception_name
// address: 0x107740
// body: available
// range: 0x107740-0x107773 inclusive
// range: 0x107778-0x10778b inclusive
// range: 0x107790-0x1078a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * kbase_exception_name(long param_1,undefined4 param_2)

{
  char *pcVar1;
  
  _mcount();
  switch(param_2) {
  case 0:
    pcVar1 = "NOT_STARTED/IDLE/OK";
    break;
  case 1:
    pcVar1 = "DONE";
    break;
  case 2:
    pcVar1 = "INTERRUPTED";
    break;
  case 3:
    pcVar1 = "STOPPED";
    break;
  case 4:
    pcVar1 = "TERMINATED";
    break;
  default:
    goto switchD_00107788_caseD_5;
  case 8:
    pcVar1 = "ACTIVE";
    break;
  case 0x40:
    pcVar1 = "JOB_CONFIG_FAULT";
    break;
  case 0x41:
    pcVar1 = "JOB_POWER_FAULT";
    break;
  case 0x42:
    pcVar1 = "JOB_READ_FAULT";
    break;
  case 0x43:
    pcVar1 = "JOB_WRITE_FAULT";
    break;
  case 0x44:
    pcVar1 = "JOB_AFFINITY_FAULT";
    break;
  case 0x48:
    pcVar1 = "JOB_BUS_FAULT";
    break;
  case 0x50:
    pcVar1 = "INSTR_INVALID_PC";
    break;
  case 0x51:
    pcVar1 = "INSTR_INVALID_ENC";
    break;
  case 0x52:
    pcVar1 = "INSTR_TYPE_MISMATCH";
    break;
  case 0x53:
    pcVar1 = "INSTR_OPERAND_FAULT";
    break;
  case 0x54:
    pcVar1 = "INSTR_TLS_FAULT";
    break;
  case 0x55:
    pcVar1 = "INSTR_BARRIER_FAULT";
    break;
  case 0x56:
    pcVar1 = "INSTR_ALIGN_FAULT";
    break;
  case 0x58:
    pcVar1 = "DATA_INVALID_FAULT";
    break;
  case 0x59:
    pcVar1 = "TILE_RANGE_FAULT";
    break;
  case 0x5a:
    pcVar1 = "ADDR_RANGE_FAULT";
    break;
  case 0x60:
    pcVar1 = "OUT_OF_MEMORY";
    break;
  case 0x80:
    pcVar1 = "DELAYED_BUS_FAULT";
    break;
  case 0x88:
    pcVar1 = "SHAREABILITY_FAULT";
    break;
  case 0xc0:
  case 0xc1:
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
    pcVar1 = "TRANSLATION_FAULT";
    break;
  case 200:
switchD_00107788_caseD_c8:
    pcVar1 = "PERMISSION_FAULT";
    break;
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
    if (((uint)*(undefined8 *)(param_1 + 0x29d0) >> 0x1a & 1) != 0) goto switchD_00107788_caseD_c8;
    goto switchD_00107788_caseD_5;
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
    pcVar1 = "TRANSTAB_BUS_FAULT";
    break;
  case 0xd8:
switchD_00107788_caseD_d8:
    pcVar1 = "ACCESS_FLAG";
    break;
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xdc:
  case 0xdd:
  case 0xde:
  case 0xdf:
    if (((uint)*(undefined8 *)(param_1 + 0x29d0) >> 0x1a & 1) != 0) goto switchD_00107788_caseD_d8;
    goto switchD_00107788_caseD_5;
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
    if (((uint)*(undefined8 *)(param_1 + 0x29d0) >> 0x1a & 1) != 0) {
      return "ADDRESS_SIZE_FAULT";
    }
    goto switchD_00107788_caseD_5;
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
    if (((uint)*(undefined8 *)(param_1 + 0x29d0) >> 0x1a & 1) != 0) {
      return "MEMORY_ATTRIBUTES_FAULT";
    }
switchD_00107788_caseD_5:
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}

