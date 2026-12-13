// 功能：功能未能确认；可见对 strlen、sk_new_null 的调用。
// rea decompile_all
// name: FUN_002dd5a8
// address: 0x2dd5a8
// body: available
// range: 0x2dd5a8-0x2dd7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002dd5a8(BIO *param_1,char *param_2,undefined8 *param_3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  _STACK *st;
  size_t sVar9;
  char *pcVar10;
  BIO_METHOD *type;
  char cVar11;
  BIO *b;
  undefined8 local_408;
  char acStack_400 [1024];
  
  cVar11 = '\0';
  sVar8 = strlen(param_2);
  st = sk_new_null();
  *param_3 = st;
  bVar2 = true;
  b = (BIO *)0x0;
  local_408 = &DAT_00307ce8;
  bVar3 = false;
  do {
    do {
      iVar5 = BIO_gets(param_1,acStack_400,0x400);
      while( true ) {
        if (iVar5 < 1) {
          return 0;
        }
        iVar6 = (int)sVar8;
        if ((int)sVar8 == -1) {
          sVar9 = strlen(param_2);
          iVar6 = (int)sVar9;
        }
        if (((iVar5 <= iVar6 + 1) || (iVar7 = strncmp(acStack_400,"--",2), iVar7 != 0)) ||
           (iVar7 = strncmp(acStack_400 + 2,param_2,(long)iVar6), iVar7 != 0)) break;
        iVar5 = strncmp(acStack_400 + (long)iVar6 + 2,"--",2);
        if (iVar5 == 0) {
          sk_push(st,b);
          return 1;
        }
        cVar11 = cVar11 + '\x01';
        bVar2 = true;
        iVar5 = BIO_gets(param_1,acStack_400,0x400);
      }
    } while (cVar11 == '\0');
    bVar4 = false;
    pcVar10 = acStack_400 + (long)iVar5 + -1;
    do {
      while( true ) {
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + -1;
        if (cVar1 == '\n') break;
        if ((cVar1 != '\r') || (iVar5 = iVar5 + -1, iVar5 == 0)) goto LAB_002dd720;
      }
      bVar4 = true;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
LAB_002dd720:
    if (bVar2) {
      if (b != (BIO *)0x0) {
        sk_push(st,b);
      }
      type = BIO_s_mem();
      b = BIO_new(type);
      if (b == (BIO *)0x0) {
        return 1;
      }
      BIO_ctrl(b,0x82,0,(void *)0x0);
    }
    else if (bVar3) {
      BIO_write(b,local_408,2);
    }
    bVar2 = false;
    bVar3 = bVar4;
    if (iVar5 != 0) {
      BIO_write(b,acStack_400,iVar5);
    }
  } while( true );
}

