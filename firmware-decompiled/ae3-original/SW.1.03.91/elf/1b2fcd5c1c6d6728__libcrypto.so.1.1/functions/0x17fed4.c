// 功能：功能未能确认；可见对 strlen、ASN1_TIME_check 的调用。
// rea decompile_all
// name: ASN1_TIME_set_string_X509
// address: 0x17fed4
// body: available
// range: 0x17fed4-0x17fff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool ASN1_TIME_set_string_X509(ASN1_STRING *param_1,uchar *param_2)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  ASN1_TIME local_50;
  undefined1 auStack_38 [20];
  int local_24;
  
  sVar3 = strlen((char *)param_2);
  local_50.length = (int)sVar3;
  local_50.flags = 0x100;
  local_50.type = 0x17;
  local_50.data = param_2;
  iVar2 = ASN1_TIME_check(&local_50);
  if (iVar2 == 0) {
    local_50.type = 0x18;
    iVar2 = ASN1_TIME_check(&local_50);
    if (iVar2 == 0) {
      return false;
    }
  }
  if (param_1 == (ASN1_STRING *)0x0) {
    bVar1 = true;
  }
  else {
    if (local_50.type == 0x18) {
      iVar2 = FUN_0017f770(auStack_38,&local_50);
      if (iVar2 == 0) {
        return false;
      }
      if (local_24 - 0x32U < 100) {
        iVar2 = local_50.length + -1;
        local_50.length = local_50.length + -2;
        local_50.data = (uchar *)CRYPTO_zalloc((long)iVar2,"crypto/asn1/a_time.c",0x1a0);
        if (local_50.data == (uchar *)0x0) {
          return false;
        }
        memcpy(local_50.data,param_2 + 2,(long)local_50.length);
        local_50.type = 0x17;
      }
    }
    iVar2 = ASN1_STRING_copy(param_1,&local_50);
    bVar1 = iVar2 != 0;
  }
  if (local_50.data != param_2) {
    CRYPTO_free(local_50.data);
  }
  return bVar1;
}

