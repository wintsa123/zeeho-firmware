// 功能：功能未能确认；可见对 strchr、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_cidr_to_rfc5280
// address: 0x1c7870
// body: available
// range: 0x1c7870-0x1c7bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_x509_cidr_to_rfc5280(char *param_1,long *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  char *pcVar6;
  void *pvVar7;
  undefined8 uVar8;
  uint uVar9;
  ulong __n;
  ulong uVar10;
  char *local_8;
  
  local_8 = (char *)0x0;
  pcVar4 = strchr(param_1,0x2f);
  if (pcVar4 == (char *)0x0) {
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"No prefix given in CIDR %s\n",param_1);
    }
    if (_gnutls_log_level < 3) {
      return 0xffffff91;
    }
    uVar8 = 0xe9;
LAB_001c7930:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_002179f3,"gnutls_x509_cidr_to_rfc5280",uVar8);
    return 0xffffff91;
  }
  uVar5 = strtol(pcVar4 + 1,&local_8,10);
  uVar2 = (uint)uVar5;
  if ((uVar2 == 0) && (pcVar4 + 1 == local_8)) {
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"Cannot parse prefix given in CIDR %s\n",param_1);
    }
    if (_gnutls_log_level < 3) {
      return 0xffffff91;
    }
    uVar8 = 0xdd;
    goto LAB_001c7930;
  }
  uVar9 = (int)pcVar4 - (int)param_1;
  uVar10 = (ulong)(uVar9 + 1);
  pcVar4 = (char *)(*(code *)gnutls_malloc)(uVar10);
  if (pcVar4 == (char *)0x0) {
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_002179f3,"gnutls_x509_cidr_to_rfc5280",0xe3);
    return 0xffffffe7;
  }
  memcpy(pcVar4,param_1,uVar10);
  pcVar4[uVar9] = '\0';
  pcVar6 = strchr(param_1,0x3a);
  uVar9 = 4;
  if (pcVar6 != (char *)0x0) {
    uVar9 = 0x10;
  }
  *(uint *)(param_2 + 1) = uVar9 << 1;
  if (uVar9 * 8 < uVar2) {
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"Invalid prefix given in CIDR %s (%d)\n",param_1,uVar5 & 0xffffffff);
    }
    if (2 < _gnutls_log_level) {
      uVar8 = 0xf6;
LAB_001c7aa0:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_002179f3,"gnutls_x509_cidr_to_rfc5280",uVar8);
    }
  }
  else {
    pvVar7 = (void *)(*(code *)gnutls_malloc)();
    *param_2 = (long)pvVar7;
    if (pvVar7 == (void *)0x0) {
      uVar8 = 0xffffffe7;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_002179f3,"gnutls_x509_cidr_to_rfc5280",0xfc);
      }
      goto LAB_001c7a40;
    }
    iVar3 = 10;
    if (uVar9 == 4) {
      iVar3 = 2;
    }
    iVar3 = inet_pton(iVar3,pcVar4,pvVar7);
    if (iVar3 != 0) {
      __n = (ulong)uVar9;
      pvVar7 = memset((void *)(*param_2 + __n),0,__n);
      for (uVar10 = 0; (iVar3 = (int)uVar5, 0 < iVar3 && (uVar10 < __n)); uVar10 = uVar10 + 1) {
        uVar5 = (ulong)(iVar3 - 8);
        uVar1 = 0xff;
        if (iVar3 < 8) {
          uVar1 = (char)(0xff << (ulong)((8 - uVar2) + (int)uVar10 * 8 & 0x1f));
        }
        *(undefined1 *)((long)pvVar7 + uVar10) = uVar1;
      }
      uVar8 = 0;
      FUN_001c7830(*param_2,*param_2 + __n,uVar9);
      goto LAB_001c7a40;
    }
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"Cannot parse IP from CIDR %s\n",pcVar4);
    }
    if (2 < _gnutls_log_level) {
      uVar8 = 0x103;
      goto LAB_001c7aa0;
    }
  }
  uVar8 = 0xffffff91;
LAB_001c7a40:
  (*(code *)gnutls_free)(pcVar4);
  return uVar8;
}

