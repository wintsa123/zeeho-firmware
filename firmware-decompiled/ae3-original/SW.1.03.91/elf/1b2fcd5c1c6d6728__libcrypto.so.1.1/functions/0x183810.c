// 功能：功能未能确认；可见对 strlen、OPENSSL_sk_new_null 的调用。
// rea decompile_all
// name: FUN_00183810
// address: 0x183810
// body: available
// range: 0x183810-0x183a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00183810(BIO *param_1,char *param_2,long *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  long lVar5;
  size_t sVar6;
  BIO_METHOD *type;
  BIO *b;
  char cVar7;
  int iVar8;
  int local_404;
  char acStack_400 [1024];
  
  sVar4 = strlen(param_2);
  lVar5 = OPENSSL_sk_new_null();
  *param_3 = lVar5;
  if (lVar5 != 0) {
    bVar1 = true;
    cVar7 = '\0';
    b = (BIO *)0x0;
    iVar3 = 0;
    while (iVar2 = BIO_gets(param_1,acStack_400,0x400), local_404 = iVar2, 0 < iVar2) {
      iVar8 = (int)sVar4;
      if (iVar8 == -1) {
        sVar6 = strlen(param_2);
        iVar8 = (int)sVar6;
      }
      if ((iVar8 + 1 < iVar2) && (iVar2 = strncmp(acStack_400,"--",2), iVar2 == 0)) {
        iVar2 = strncmp(acStack_400 + 2,param_2,(long)iVar8);
        if (iVar2 != 0) goto LAB_00183a1c;
        iVar2 = strncmp(acStack_400 + (long)iVar8 + 2,"--",2);
        if (iVar2 == 0) {
          iVar3 = OPENSSL_sk_push(lVar5,b);
          if (iVar3 != 0) {
            return 1;
          }
          goto LAB_00183960;
        }
        cVar7 = cVar7 + '\x01';
        bVar1 = true;
      }
      else {
LAB_00183a1c:
        if (cVar7 != '\0') {
          iVar2 = FUN_001836fc(acStack_400,&local_404,0);
          if (bVar1) {
            if ((b != (BIO *)0x0) && (iVar3 = OPENSSL_sk_push(lVar5,b), iVar3 == 0)) {
LAB_00183960:
              BIO_free(b);
              return 0;
            }
            type = BIO_s_mem();
            b = BIO_new(type);
            if (b == (BIO *)0x0) {
              return 0;
            }
            BIO_ctrl(b,0x82,0,(void *)0x0);
          }
          else if (iVar3 != 0) {
            BIO_write(b,&DAT_002c779b,2);
          }
          if (local_404 != 0) {
            BIO_write(b,acStack_400,local_404);
          }
          bVar1 = false;
          iVar3 = iVar2;
        }
      }
    }
    BIO_free(b);
  }
  return 0;
}

