// 功能：功能未能确认；可见对 ERR_put_error、SSL_use_certificate 的调用。
// rea decompile_all
// name: FUN_001488bc
// address: 0x1488bc
// body: available
// range: 0x1488bc-0x148a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001488bc(SSL *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  X509 *local_10;
  EVP_PKEY *local_8;
  
  local_10 = (X509 *)0x0;
  local_8 = (EVP_PKEY *)0x0;
  if (param_2 == 3) {
    pcVar3 = *(code **)((long)param_1[1].tlsext_debug_arg + 0x1c8);
    if (pcVar3 != (code *)0x0) {
      iVar1 = (*pcVar3)(param_1,*(undefined8 *)((long)param_1[1].tlsext_debug_arg + 0x1d0));
      if (iVar1 < 0) {
        param_1->rwstate = 4;
        return 3;
      }
      if (iVar1 == 0) {
        uVar5 = 0xd90;
        uVar4 = 0xea;
        goto LAB_00148930;
      }
      param_1->rwstate = 1;
    }
    iVar1 = FUN_001455e0(param_1);
    if (iVar1 != 0) goto LAB_00148a48;
  }
  else if (param_2 != 4) {
    uVar5 = 0xdce;
    uVar4 = 0x44;
LAB_00148930:
    FUN_0014345c(param_1,0x50,0x168,uVar4,"ssl/statem/statem_clnt.c",uVar5);
    return 0;
  }
  uVar2 = FUN_00148828(param_1,&local_10,&local_8);
  if ((int)uVar2 < 0) {
    param_1->rwstate = 4;
    return 4;
  }
  param_1->rwstate = 1;
  if (uVar2 == 1) {
    if ((local_8 == (EVP_PKEY *)0x0) || (local_10 == (X509 *)0x0)) {
      uVar2 = 0;
      ERR_put_error(0x14,0x168,0x6a,"ssl/statem/statem_clnt.c",0xdb2);
    }
    else {
      iVar1 = SSL_use_certificate(param_1,local_10);
      uVar2 = 0;
      if (iVar1 != 0) {
        iVar1 = SSL_use_PrivateKey(param_1,local_8);
        uVar2 = (uint)(iVar1 != 0);
      }
    }
  }
  X509_free(local_10);
  EVP_PKEY_free(local_8);
  if ((uVar2 == 0) || (iVar1 = FUN_001455e0(param_1), iVar1 == 0)) {
    if (param_1->version == 0x300) {
      *(undefined4 *)(*(long *)&param_1->hit + 0x248) = 0;
      FUN_0012a838(param_1,1,0x29);
      return 2;
    }
    *(undefined4 *)(*(long *)&param_1->hit + 0x248) = 2;
    iVar1 = FUN_00127f0c(param_1,0);
    if (iVar1 == 0) {
      return 0;
    }
  }
LAB_00148a48:
  if (*(int *)&param_1[2].tlsext_ocsp_exts == 4) {
    return 1;
  }
  return 2;
}

