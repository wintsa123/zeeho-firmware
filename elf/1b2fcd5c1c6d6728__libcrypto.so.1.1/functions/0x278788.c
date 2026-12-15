// 功能：功能未能确认；根据 n & 0xffffffff 分派处理分支。
// rea decompile_all
// name: X509_verify_cert_error_string
// address: 0x278788
// body: available
// range: 0x278788-0x278b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * X509_verify_cert_error_string(long n)

{
  char *pcVar1;
  
  switch(n & 0xffffffff) {
  case 0:
    pcVar1 = "ok";
    break;
  case 1:
    pcVar1 = "unspecified certificate verification error";
    break;
  case 2:
    pcVar1 = "unable to get issuer certificate";
    break;
  case 3:
    pcVar1 = "unable to get certificate CRL";
    break;
  case 4:
    pcVar1 = "unable to decrypt certificate\'s signature";
    break;
  case 5:
    pcVar1 = "unable to decrypt CRL\'s signature";
    break;
  case 6:
    pcVar1 = "unable to decode issuer public key";
    break;
  case 7:
    pcVar1 = "certificate signature failure";
    break;
  case 8:
    pcVar1 = "CRL signature failure";
    break;
  case 9:
    pcVar1 = "certificate is not yet valid";
    break;
  case 10:
    pcVar1 = "certificate has expired";
    break;
  case 0xb:
    pcVar1 = "CRL is not yet valid";
    break;
  case 0xc:
    pcVar1 = "CRL has expired";
    break;
  case 0xd:
    pcVar1 = "format error in certificate\'s notBefore field";
    break;
  case 0xe:
    pcVar1 = "format error in certificate\'s notAfter field";
    break;
  case 0xf:
    pcVar1 = "format error in CRL\'s lastUpdate field";
    break;
  case 0x10:
    pcVar1 = "format error in CRL\'s nextUpdate field";
    break;
  case 0x11:
    pcVar1 = "out of memory";
    break;
  case 0x12:
    pcVar1 = "self signed certificate";
    break;
  case 0x13:
    pcVar1 = "self signed certificate in certificate chain";
    break;
  case 0x14:
    pcVar1 = "unable to get local issuer certificate";
    break;
  case 0x15:
    pcVar1 = "unable to verify the first certificate";
    break;
  case 0x16:
    pcVar1 = "certificate chain too long";
    break;
  case 0x17:
    pcVar1 = "certificate revoked";
    break;
  case 0x18:
    pcVar1 = "invalid CA certificate";
    break;
  case 0x19:
    pcVar1 = "path length constraint exceeded";
    break;
  case 0x1a:
    pcVar1 = "unsupported certificate purpose";
    break;
  case 0x1b:
    pcVar1 = "certificate not trusted";
    break;
  case 0x1c:
    pcVar1 = "certificate rejected";
    break;
  case 0x1d:
    pcVar1 = "subject issuer mismatch";
    break;
  case 0x1e:
    pcVar1 = "authority and subject key identifier mismatch";
    break;
  case 0x1f:
    pcVar1 = "authority and issuer serial number mismatch";
    break;
  case 0x20:
    pcVar1 = "key usage does not include certificate signing";
    break;
  case 0x21:
    pcVar1 = "unable to get CRL issuer certificate";
    break;
  case 0x22:
    pcVar1 = "unhandled critical extension";
    break;
  case 0x23:
    pcVar1 = "key usage does not include CRL signing";
    break;
  case 0x24:
    pcVar1 = "unhandled critical CRL extension";
    break;
  case 0x25:
    pcVar1 = "invalid non-CA certificate (has CA markings)";
    break;
  case 0x26:
    pcVar1 = "proxy path length constraint exceeded";
    break;
  case 0x27:
    pcVar1 = "key usage does not include digital signature";
    break;
  case 0x28:
    pcVar1 = "proxy certificates not allowed, please set the appropriate flag";
    break;
  case 0x29:
    pcVar1 = "invalid or inconsistent certificate extension";
    break;
  case 0x2a:
    pcVar1 = "invalid or inconsistent certificate policy extension";
    break;
  case 0x2b:
    pcVar1 = "no explicit policy";
    break;
  case 0x2c:
    pcVar1 = "Different CRL scope";
    break;
  case 0x2d:
    pcVar1 = "Unsupported extension feature";
    break;
  case 0x2e:
    pcVar1 = "RFC 3779 resource not subset of parent\'s resources";
    break;
  case 0x2f:
    pcVar1 = "permitted subtree violation";
    break;
  case 0x30:
    pcVar1 = "excluded subtree violation";
    break;
  case 0x31:
    pcVar1 = "name constraints minimum and maximum not supported";
    break;
  case 0x32:
    pcVar1 = "application verification failure";
    break;
  case 0x33:
    pcVar1 = "unsupported name constraint type";
    break;
  case 0x34:
    pcVar1 = "unsupported or invalid name constraint syntax";
    break;
  case 0x35:
    pcVar1 = "unsupported or invalid name syntax";
    break;
  case 0x36:
    pcVar1 = "CRL path validation error";
    break;
  case 0x37:
    pcVar1 = "Path Loop";
    break;
  case 0x38:
    pcVar1 = "Suite B: certificate version invalid";
    break;
  case 0x39:
    pcVar1 = "Suite B: invalid public key algorithm";
    break;
  case 0x3a:
    pcVar1 = "Suite B: invalid ECC curve";
    break;
  case 0x3b:
    pcVar1 = "Suite B: invalid signature algorithm";
    break;
  case 0x3c:
    pcVar1 = "Suite B: curve not allowed for this LOS";
    break;
  case 0x3d:
    pcVar1 = "Suite B: cannot sign P-384 with P-256";
    break;
  case 0x3e:
    pcVar1 = "Hostname mismatch";
    break;
  case 0x3f:
    pcVar1 = "Email address mismatch";
    break;
  case 0x40:
    pcVar1 = "IP address mismatch";
    break;
  case 0x41:
    pcVar1 = "No matching DANE TLSA records";
    break;
  case 0x42:
    pcVar1 = "EE certificate key too weak";
    break;
  case 0x43:
    pcVar1 = "CA certificate key too weak";
    break;
  case 0x44:
    pcVar1 = "CA signature digest algorithm too weak";
    break;
  case 0x45:
    pcVar1 = "Invalid certificate verification context";
    break;
  case 0x46:
    pcVar1 = "Issuer certificate lookup error";
    break;
  case 0x47:
    pcVar1 = "Certificate Transparency required, but no valid SCTs found";
    break;
  case 0x48:
    pcVar1 = "proxy subject name violation";
    break;
  case 0x49:
    pcVar1 = "OCSP verification needed";
    break;
  case 0x4a:
    pcVar1 = "OCSP verification failed";
    break;
  case 0x4b:
    pcVar1 = "OCSP unknown cert";
    break;
  default:
    pcVar1 = "unknown certificate verification error";
  }
  return pcVar1;
}

