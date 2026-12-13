// 功能：功能未能确认；可见对 SSL_get_state 的调用。
// rea decompile_all
// name: SSL_state_string_long
// address: 0x139da0
// body: available
// range: 0x139da0-0x13a027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * SSL_state_string_long(SSL *s)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  iVar1 = FUN_00143e0c();
  if (iVar1 == 0) {
    uVar2 = SSL_get_state(s);
    switch(uVar2) {
    case 0:
      pcVar3 = "before SSL initialization";
      break;
    case 1:
      pcVar3 = "SSL negotiation finished successfully";
      break;
    case 2:
      pcVar3 = "DTLS1 read hello verify request";
      break;
    case 3:
      pcVar3 = "SSLv3/TLS read server hello";
      break;
    case 4:
      pcVar3 = "SSLv3/TLS read server certificate";
      break;
    case 5:
      pcVar3 = "SSLv3/TLS read certificate status";
      break;
    case 6:
      pcVar3 = "SSLv3/TLS read server key exchange";
      break;
    case 7:
      pcVar3 = "SSLv3/TLS read server certificate request";
      break;
    case 8:
      pcVar3 = "SSLv3/TLS read server done";
      break;
    case 9:
      pcVar3 = "SSLv3/TLS read server session ticket";
      break;
    case 10:
    case 0x1f:
      pcVar3 = "SSLv3/TLS read change cipher spec";
      break;
    case 0xb:
    case 0x20:
      pcVar3 = "SSLv3/TLS read finished";
      break;
    case 0xc:
      pcVar3 = "SSLv3/TLS write client hello";
      break;
    case 0xd:
      pcVar3 = "SSLv3/TLS write client certificate";
      break;
    case 0xe:
      pcVar3 = "SSLv3/TLS write client key exchange";
      break;
    case 0xf:
      pcVar3 = "SSLv3/TLS write certificate verify";
      break;
    case 0x10:
    case 0x23:
      pcVar3 = "SSLv3/TLS write change cipher spec";
      break;
    case 0x11:
      pcVar3 = "SSLv3/TLS write next proto";
      break;
    case 0x12:
    case 0x24:
      pcVar3 = "SSLv3/TLS write finished";
      break;
    case 0x13:
      pcVar3 = "SSLv3/TLS write hello request";
      break;
    case 0x14:
      pcVar3 = "SSLv3/TLS read client hello";
      break;
    case 0x15:
      pcVar3 = "DTLS1 write hello verify request";
      break;
    case 0x16:
      pcVar3 = "SSLv3/TLS write server hello";
      break;
    case 0x17:
      pcVar3 = "SSLv3/TLS write certificate";
      break;
    case 0x18:
      pcVar3 = "SSLv3/TLS write key exchange";
      break;
    case 0x19:
      pcVar3 = "SSLv3/TLS write certificate request";
      break;
    case 0x1a:
      pcVar3 = "SSLv3/TLS write server done";
      break;
    case 0x1b:
      pcVar3 = "SSLv3/TLS read client certificate";
      break;
    case 0x1c:
      pcVar3 = "SSLv3/TLS read client key exchange";
      break;
    case 0x1d:
      pcVar3 = "SSLv3/TLS read certificate verify";
      break;
    case 0x1e:
      pcVar3 = "SSLv3/TLS read next proto";
      break;
    case 0x21:
      pcVar3 = "SSLv3/TLS write session ticket";
      break;
    case 0x22:
      pcVar3 = "SSLv3/TLS write certificate status";
      break;
    case 0x25:
      pcVar3 = "TLSv1.3 write encrypted extensions";
      break;
    case 0x26:
      pcVar3 = "TLSv1.3 read encrypted extensions";
      break;
    case 0x27:
      pcVar3 = "TLSv1.3 read server certificate verify";
      break;
    case 0x28:
      pcVar3 = "TLSv1.3 write server certificate verify";
      break;
    case 0x29:
      pcVar3 = "SSLv3/TLS read hello request";
      break;
    case 0x2a:
      pcVar3 = "TLSv1.3 write server key update";
      break;
    case 0x2b:
      pcVar3 = "TLSv1.3 write client key update";
      break;
    case 0x2c:
      pcVar3 = "TLSv1.3 read client key update";
      break;
    case 0x2d:
      pcVar3 = "TLSv1.3 read server key update";
      break;
    case 0x2e:
      pcVar3 = "TLSv1.3 early data";
      break;
    case 0x2f:
      pcVar3 = "TLSv1.3 pending early data end";
      break;
    case 0x30:
      pcVar3 = "TLSv1.3 write end of early data";
      break;
    case 0x31:
      pcVar3 = "TLSv1.3 read end of early data";
      break;
    default:
      pcVar3 = "unknown state";
    }
  }
  else {
    pcVar3 = "error";
  }
  return pcVar3;
}

