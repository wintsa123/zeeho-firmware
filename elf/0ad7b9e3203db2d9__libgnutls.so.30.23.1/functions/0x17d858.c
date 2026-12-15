// 功能：功能未能确认；可见对 _gnutls_log、strlen 的调用。
// rea decompile_all
// name: gnutls_psk_set_client_credentials
// address: 0x17d858
// body: available
// range: 0x17d858-0x17da17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_psk_set_client_credentials(long param_1,char *param_2,long *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  long lVar4;
  undefined8 uVar5;
  ulong local_8;
  
  if ((param_2 == (char *)0x0 || param_3 == (long *)0x0) || (*param_3 == 0)) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","psk.c","gnutls_psk_set_client_credentials",0x66);
    return -0x32;
  }
  sVar3 = strlen(param_2);
  iVar2 = FUN_0014df1c(param_1,param_2,sVar3);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_4 == 0) {
    iVar2 = FUN_0014df1c(param_1 + 0x10,*param_3,*(uint *)(param_3 + 1));
    if (-1 < iVar2) {
      return 0;
    }
    iVar2 = -0x19;
    if (_gnutls_log_level < 3) goto LAB_0017d954;
    uVar5 = 0x71;
  }
  else {
    uVar1 = *(uint *)(param_3 + 1) >> 1;
    local_8 = (ulong)uVar1;
    *(uint *)(param_1 + 0x18) = uVar1;
    lVar4 = (*(code *)gnutls_malloc)();
    *(long *)(param_1 + 0x10) = lVar4;
    if (lVar4 == 0) {
      iVar2 = -0x19;
      if (_gnutls_log_level < 3) goto LAB_0017d954;
      uVar5 = 0x7a;
    }
    else {
      iVar2 = gnutls_hex_decode(param_3,lVar4,&local_8);
      *(int *)(param_1 + 0x18) = (int)local_8;
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) goto LAB_0017d954;
        uVar5 = 0x84;
      }
      else {
        if (3 < local_8) {
          return 0;
        }
        iVar2 = -0x32;
        if (_gnutls_log_level < 3) goto LAB_0017d954;
        uVar5 = 0x89;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","psk.c","gnutls_psk_set_client_credentials",uVar5);
LAB_0017d954:
  FUN_0017d784(param_1);
  FUN_0017d784(param_1 + 0x10);
  return iVar2;
}

