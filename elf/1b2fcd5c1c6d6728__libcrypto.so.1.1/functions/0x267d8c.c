// 功能：功能未能确认；可见对 strcmp、d2i_X509_SIG 的调用。
// rea decompile_all
// name: FUN_00267d8c
// address: 0x267d8c
// body: available
// range: 0x267d8c-0x267efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00267d8c(char *param_1,undefined8 param_2,uchar *param_3,long param_4,undefined8 param_5,
                 undefined4 *param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  X509_SIG *a;
  BUF_MEM *a_00;
  char *__s;
  size_t sVar2;
  uchar *puVar3;
  long lVar4;
  int line;
  uchar *local_428;
  int local_41c;
  X509_ALGOR *local_418;
  int *piStack_410;
  uchar *local_408;
  undefined1 auStack_400 [1024];
  
  local_418 = (X509_ALGOR *)0x0;
  piStack_410 = (int *)0x0;
  local_408 = (uchar *)0x0;
  local_428 = param_3;
  if (param_1 != (char *)0x0) {
    iVar1 = strcmp(param_1,"ENCRYPTED PRIVATE KEY");
    if (iVar1 != 0) {
      return 0;
    }
    *param_6 = 1;
  }
  a = d2i_X509_SIG((X509_SIG **)0x0,&local_428,param_4);
  if (a == (X509_SIG *)0x0) {
    return 0;
  }
  *param_6 = 1;
  a_00 = BUF_MEM_new();
  if (a_00 == (BUF_MEM *)0x0) {
    line = 0x162;
LAB_00267e20:
    iVar1 = 0x41;
  }
  else {
    __s = (char *)FUN_00267714(param_7,auStack_400,0x400,"PKCS8 decrypt password",param_8);
    if (__s != (char *)0x0) {
      X509_SIG_get0(a,&local_418,&piStack_410);
      sVar2 = strlen(__s);
      puVar3 = PKCS12_pbe_crypt(local_418,__s,(int)sVar2,*(uchar **)(piStack_410 + 2),*piStack_410,
                                &local_408,&local_41c,0);
      if (puVar3 == (uchar *)0x0) goto LAB_00267e70;
      a_00->data = (char *)local_408;
      a_00->length = (long)local_41c;
      a_00->max = (long)local_41c;
      X509_SIG_free(a);
      lVar4 = FUN_00269ca0("PRIVATE KEY",a_00);
      if (lVar4 != 0) {
        return lVar4;
      }
      line = 0x179;
      goto LAB_00267e20;
    }
    line = 0x169;
    iVar1 = 0x73;
  }
  ERR_put_error(0x2c,0x7d,iVar1,"crypto/store/loader_file.c",line);
LAB_00267e70:
  X509_SIG_free(a);
  BUF_MEM_free(a_00);
  return 0;
}

