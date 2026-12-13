// 功能：功能未能确认；可见对 asn1_decode_simple_der、asn1_decode_simple_ber 的调用。
// rea decompile_all
// name: FUN_001804c8
// address: 0x1804c8
// body: available
// range: 0x1804c8-0x180693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x180554 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001804c8(int param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,int param_5
                  )

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  size_t sVar4;
  undefined8 uVar5;
  uint local_1c;
  void *local_18;
  void *local_10;
  uint local_8;
  
  *param_4 = 0;
  *(undefined4 *)(param_4 + 1) = 0;
  if (param_5 == 0) {
    iVar1 = asn1_decode_simple_der();
  }
  else {
    iVar1 = asn1_decode_simple_ber();
  }
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","_gnutls_x509_decode_string",0x286);
    }
    uVar3 = FUN_00142d80(iVar1);
    return uVar3;
  }
  local_8 = local_1c;
  local_10 = (void *)(*(code *)gnutls_malloc)(local_1c + 1);
  if (local_10 == (void *)0x0) {
    uVar3 = 0xffffffe7;
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    uVar5 = 0x28e;
  }
  else {
    memcpy(local_10,local_18,(ulong)local_1c);
    *(undefined1 *)((long)local_10 + (ulong)local_1c) = 0;
    if (param_5 != 0) {
      free(local_18);
    }
    uVar2 = FUN_0017fed0(param_1,&local_10,param_4);
    uVar3 = (ulong)uVar2;
    if (uVar2 == 0xffffffce) {
      uVar3 = 0;
      *param_4 = local_10;
      *(uint *)(param_4 + 1) = local_8;
    }
    else if ((int)uVar2 < 1) {
      FUN_0017fce8(&local_10);
    }
    if (param_1 == 7) {
      return uVar3;
    }
    if ((char *)*param_4 == (char *)0x0) {
      iVar1 = 0;
    }
    else {
      sVar4 = strlen((char *)*param_4);
      iVar1 = (int)sVar4;
    }
    if (*(int *)(param_4 + 1) == iVar1) {
      return uVar3;
    }
    FUN_0017fce8(param_4);
    uVar3 = 0xfffffea1;
    if (_gnutls_log_level < 3) {
      return 0xfffffea1;
    }
    uVar5 = 0x2a8;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","_gnutls_x509_decode_string",uVar5);
  return uVar3;
}

