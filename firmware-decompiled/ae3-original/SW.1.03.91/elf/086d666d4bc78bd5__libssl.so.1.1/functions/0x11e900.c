// 功能：功能未能确认；可见对 BIO_get_data、BIO_clear_flags 的调用。
// rea decompile_all
// name: FUN_0011e900
// address: 0x11e900
// body: available
// range: 0x11e900-0x11ea8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011e900(BIO *param_1,long param_2,undefined8 param_3,long *param_4)

{
  int ret_code;
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  ulong uVar4;
  SSL *s;
  
  if (param_2 == 0) {
    return 0;
  }
  puVar3 = (undefined8 *)BIO_get_data();
  s = (SSL *)*puVar3;
  BIO_clear_flags(param_1,0xf);
  ret_code = FUN_00131b20(s,param_2,param_3,param_4);
  iVar1 = SSL_get_error(s,ret_code);
  switch(iVar1) {
  case 0:
    if (puVar3[2] == 0) {
LAB_0011e990:
      iVar2 = iVar1;
    }
    else {
      if ((ulong)(puVar3[3] + *param_4) <= (ulong)puVar3[2]) {
        puVar3[3] = puVar3[3] + *param_4;
        goto LAB_0011e990;
      }
      puVar3[3] = 0;
      *(int *)(puVar3 + 1) = *(int *)(puVar3 + 1) + 1;
      SSL_renegotiate(s);
      iVar2 = 1;
    }
    if (((puVar3[4] == 0) || (iVar2 != 0)) ||
       (uVar4 = time((time_t *)0x0), uVar4 <= (ulong)(puVar3[5] + puVar3[4]))) goto LAB_0011ea3c;
    puVar3[5] = uVar4;
    *(int *)(puVar3 + 1) = *(int *)(puVar3 + 1) + 1;
    SSL_renegotiate(s);
    break;
  case 2:
    iVar1 = 9;
    goto LAB_0011ea18;
  case 3:
    iVar1 = 10;
LAB_0011ea18:
    BIO_set_flags(param_1,iVar1);
    break;
  case 4:
    iVar1 = 1;
    BIO_set_flags(param_1,0xc);
    goto LAB_0011ea3c;
  case 7:
    iVar1 = 2;
    BIO_set_flags(param_1,0xc);
    goto LAB_0011ea3c;
  case 8:
    iVar1 = 3;
    BIO_set_flags(param_1,0xc);
    goto LAB_0011ea3c;
  }
  iVar1 = 0;
LAB_0011ea3c:
  BIO_set_retry_reason(param_1,iVar1);
  return ret_code;
}

