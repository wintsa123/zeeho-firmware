// 功能：功能未能确认；可见对 SSL_get_state 的调用。
// rea decompile_all
// name: SSL_state_string
// address: 0x13a028
// body: available
// range: 0x13a028-0x13a297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * SSL_state_string(SSL *s)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  iVar1 = FUN_00143e0c();
  if (iVar1 == 0) {
    uVar2 = SSL_get_state(s);
    switch(uVar2) {
    case 0:
      pcVar3 = "PINIT ";
      break;
    case 1:
      pcVar3 = "SSLOK ";
      break;
    case 2:
      pcVar3 = "DRCHV";
      break;
    case 3:
      pcVar3 = "TRSH";
      break;
    case 4:
      pcVar3 = "TRSC";
      break;
    case 5:
      pcVar3 = "TRCS";
      break;
    case 6:
      pcVar3 = "TRSKE";
      break;
    case 7:
      pcVar3 = "TRCR";
      break;
    case 8:
      pcVar3 = "TRSD";
      break;
    case 9:
      pcVar3 = "TRST";
      break;
    case 10:
    case 0x1f:
      pcVar3 = "TRCCS";
      break;
    case 0xb:
    case 0x20:
      pcVar3 = "TRFIN";
      break;
    case 0xc:
      pcVar3 = "TWCH";
      break;
    case 0xd:
      pcVar3 = "TWCC";
      break;
    case 0xe:
      pcVar3 = "TWCKE";
      break;
    case 0xf:
      pcVar3 = "TWCV";
      break;
    case 0x10:
    case 0x23:
      pcVar3 = "TWCCS";
      break;
    case 0x11:
      pcVar3 = "TWNP";
      break;
    case 0x12:
    case 0x24:
      pcVar3 = "TWFIN";
      break;
    case 0x13:
      pcVar3 = "TWHR";
      break;
    case 0x14:
      pcVar3 = "TRCH";
      break;
    case 0x15:
      pcVar3 = "DWCHV";
      break;
    case 0x16:
      pcVar3 = "TWSH";
      break;
    case 0x17:
      pcVar3 = "TWSC";
      break;
    case 0x18:
      pcVar3 = "TWSKE";
      break;
    case 0x19:
      pcVar3 = "TWCR";
      break;
    case 0x1a:
      pcVar3 = "TWSD";
      break;
    case 0x1b:
      pcVar3 = "TRCC";
      break;
    case 0x1c:
      pcVar3 = "TRCKE";
      break;
    case 0x1d:
      pcVar3 = "TRCV";
      break;
    case 0x1e:
      pcVar3 = "TRNP";
      break;
    case 0x21:
      pcVar3 = "TWST";
      break;
    case 0x22:
      pcVar3 = "TWCS";
      break;
    case 0x25:
      pcVar3 = "TWEE";
      break;
    case 0x26:
      pcVar3 = "TREE";
      break;
    case 0x27:
    case 0x28:
      pcVar3 = "TRSCV";
      break;
    case 0x29:
      pcVar3 = "TRHR";
      break;
    case 0x2a:
      pcVar3 = "TWSKU";
      break;
    case 0x2b:
      pcVar3 = "TWCKU";
      break;
    case 0x2c:
      pcVar3 = "TRCKU";
      break;
    case 0x2d:
      pcVar3 = "TRSKU";
      break;
    case 0x2e:
      pcVar3 = "TED";
      break;
    case 0x2f:
      pcVar3 = "TPEDE";
      break;
    case 0x30:
    case 0x31:
      pcVar3 = "TWEOED";
      break;
    default:
      pcVar3 = "UNKWN ";
    }
  }
  else {
    pcVar3 = "SSLERR";
  }
  return pcVar3;
}

