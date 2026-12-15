// 功能：功能未能确认；可见对 snprintf、asn1_read_value 的调用。
// rea decompile_all
// name: FUN_001913c8
// address: 0x1913c8
// body: available
// range: 0x1913c8-0x1915c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x191554 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001913c8(undefined8 param_1,char *param_2,uint param_3,void *param_4,ulong *param_5)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint local_204;
  char acStack_200 [128];
  char acStack_180 [192];
  undefined1 auStack_c0 [192];
  
  uVar6 = 0;
  do {
    snprintf(acStack_180,0xc0,"%s.?%u",param_2,uVar6 + 1);
    FUN_0015cd88(auStack_c0,0xc0,acStack_180);
    FUN_0015cd04(auStack_c0,0xc0,".extnID");
    local_204 = 0x7f;
    iVar2 = asn1_read_value(param_1,auStack_c0,acStack_200,&local_204);
    if (iVar2 == 2) {
      uVar5 = 0xffffffc8;
      if (_gnutls_log_level < 3) {
        return 0xffffffc8;
      }
      uVar4 = 0xfa;
      goto LAB_001914ac;
    }
    if (iVar2 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c","get_extension_oid",0xfd);
      }
      uVar5 = FUN_00142d80(iVar2);
      return uVar5;
    }
    bVar1 = uVar6 != param_3;
    uVar6 = uVar6 + 1;
  } while (bVar1);
  sVar3 = strlen(acStack_200);
  iVar2 = _gnutls_log_level;
  local_204 = (int)sVar3 + 1;
  if (*param_5 < (ulong)local_204) {
    uVar5 = 0xffffffcd;
    *param_5 = (long)(int)local_204;
    if (2 < iVar2) {
      uVar4 = 0x108;
LAB_001914ac:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c","get_extension_oid",uVar4);
    }
  }
  else {
    memcpy(param_4,acStack_200,(long)(int)local_204);
    *param_5 = (long)(int)sVar3;
    uVar5 = 0;
  }
  return uVar5;
}

