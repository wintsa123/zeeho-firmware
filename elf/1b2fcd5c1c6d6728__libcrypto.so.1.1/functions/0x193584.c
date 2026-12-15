// 功能：功能未能确认；可见对 BIO_snprintf、fputs 的调用。
// rea decompile_all
// name: BIO_debug_callback
// address: 0x193584
// body: available
// range: 0x193584-0x1937c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long BIO_debug_callback(BIO *bio,int cmd,char *argp,int argi,long argl,long ret)

{
  char *buf;
  long lVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  ulong uVar5;
  char *pcVar6;
  BIO *b;
  char acStack_100 [256];
  
  lVar1 = ret;
  if ((cmd & 0x80U) == 0) {
    lVar1 = 1;
  }
  iVar2 = BIO_snprintf(acStack_100,0x100,"BIO[%p]: ",bio);
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  buf = acStack_100 + iVar2;
  sVar3 = (size_t)(0x100 - iVar2);
  if (cmd == 6) {
    pcVar4 = bio->method->name;
    pcVar6 = "ctrl(%lu) - %s\n";
LAB_00193644:
    BIO_snprintf(buf,sVar3,pcVar6,(long)argi,pcVar4);
    goto LAB_001936d8;
  }
  if (6 < cmd) {
    if (cmd == 0x84) {
      pcVar6 = "puts return %ld\n";
    }
    else if (cmd < 0x85) {
      if (cmd == 0x82) {
        pcVar6 = "read return %ld\n";
      }
      else {
        if (cmd != 0x83) goto LAB_0019360c;
        pcVar6 = "write return %ld\n";
      }
    }
    else if (cmd == 0x85) {
      pcVar6 = "gets return %ld\n";
    }
    else {
      if (cmd != 0x86) goto LAB_0019360c;
      pcVar6 = "ctrl return %ld\n";
    }
    goto LAB_001936a8;
  }
  if (cmd == 3) {
    uVar5 = (ulong)*(uint *)&bio->ptr;
    pcVar6 = bio->method->name;
    if (((uint)bio->method->type >> 8 & 1) == 0) {
      pcVar4 = "write(%d,%lu) - %s\n";
LAB_00193718:
      BIO_snprintf(buf,sVar3,pcVar4,uVar5,(long)argi,pcVar6);
      goto LAB_001936d8;
    }
    pcVar4 = "write(%d,%lu) - %s fd=%d\n";
LAB_001936d4:
    BIO_snprintf(buf,sVar3,pcVar4,uVar5,(long)argi,pcVar6,uVar5);
    goto LAB_001936d8;
  }
  if (cmd < 4) {
    if (cmd == 1) {
      ret = (long)bio->method->name;
      pcVar6 = "Free - %s\n";
LAB_001936a8:
      BIO_snprintf(buf,sVar3,pcVar6,ret);
      goto LAB_001936d8;
    }
    if (cmd == 2) {
      uVar5 = (ulong)*(uint *)&bio->ptr;
      pcVar6 = bio->method->name;
      if (((uint)bio->method->type >> 8 & 1) == 0) {
        pcVar4 = "read(%d,%lu) - %s\n";
        goto LAB_00193718;
      }
      pcVar4 = "read(%d,%lu) - %s fd=%d\n";
      goto LAB_001936d4;
    }
  }
  else {
    if (cmd == 4) {
      ret = (long)bio->method->name;
      pcVar6 = "puts() - %s\n";
      goto LAB_001936a8;
    }
    if (cmd == 5) {
      pcVar4 = bio->method->name;
      pcVar6 = "gets(%lu) - %s\n";
      goto LAB_00193644;
    }
  }
LAB_0019360c:
  BIO_snprintf(buf,sVar3,"bio callback - unknown type (%d)\n",cmd);
LAB_001936d8:
  b = *(BIO **)&bio->init;
  if (b == (BIO *)0x0) {
    fputs(acStack_100,_stderr);
  }
  else {
    sVar3 = strlen(acStack_100);
    BIO_write(b,acStack_100,(int)sVar3);
  }
  return lVar1;
}

