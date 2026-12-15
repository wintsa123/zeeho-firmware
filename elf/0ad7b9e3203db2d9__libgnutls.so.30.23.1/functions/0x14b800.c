// 功能：功能未能确认；可见对 strlen、memmem 的调用。
// rea decompile_all
// name: FUN_0014b800
// address: 0x14b800
// body: available
// range: 0x14b800-0x14ba6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014b800(long param_1,void *param_2,size_t param_3,undefined8 param_4)

{
  void *__haystack;
  size_t __needlelen;
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  char acStack_80 [128];
  
  FUN_0015cd88(acStack_80,0x80,"-----BEGIN ");
  if (param_1 != 0) {
    FUN_0015cd04(acStack_80,0x80,param_1);
  }
  __needlelen = strlen(acStack_80);
  pvVar1 = memmem(param_2,param_3,acStack_80,__needlelen);
  if (pvVar1 == (void *)0x0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_b64.c","_gnutls_fbase64_decode",0x151);
    }
    if (_gnutls_log_level < 9) {
      return -0xcf;
    }
    _gnutls_log(9,"Could not find \'%s\'\n",acStack_80);
    return -0xcf;
  }
  uVar5 = param_3 - ((long)pvVar1 - (long)param_2);
  if (uVar5 < 0xd) {
    if (_gnutls_log_level < 3) {
      return -0x22;
    }
    uVar4 = 0x159;
  }
  else {
    pvVar2 = memmem((void *)((long)pvVar1 + 1),uVar5 - 1,"-----",5);
    if (pvVar2 == (void *)0x0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_b64.c","_gnutls_fbase64_decode",0x162);
      }
      if (_gnutls_log_level < 9) {
        return -0x22;
      }
      _gnutls_log(9,"Could not find \'%s\'\n","-----");
      return -0x22;
    }
    __haystack = (void *)((long)pvVar2 + 5);
    pvVar1 = memmem(__haystack,(uVar5 - 5) - ((long)pvVar2 - (long)pvVar1),"-----END ",9);
    if (pvVar1 == (void *)0x0) {
      if (_gnutls_log_level < 3) {
        return -0x22;
      }
      uVar4 = 0x16f;
    }
    else {
      iVar3 = (int)pvVar1 - (int)__haystack;
      if (iVar3 < 4) {
        if (_gnutls_log_level < 3) {
          return -0x22;
        }
        uVar4 = 0x178;
      }
      else {
        iVar3 = FUN_0014b538(__haystack,(long)iVar3,param_4);
        if (-1 < iVar3) {
          return iVar3;
        }
        if (_gnutls_log_level < 3) {
          return -0x22;
        }
        uVar4 = 0x17d;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_b64.c","_gnutls_fbase64_decode",uVar4);
  return -0x22;
}

