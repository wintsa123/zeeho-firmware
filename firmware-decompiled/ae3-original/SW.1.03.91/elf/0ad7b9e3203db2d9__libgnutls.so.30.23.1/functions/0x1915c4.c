// 功能：功能未能确认；可见对 snprintf、asn1_read_value 的调用。
// rea decompile_all
// name: FUN_001915c4
// address: 0x1915c4
// body: available
// range: 0x1915c4-0x1918d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x191738 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001915c4(undefined8 param_1,char *param_2,char *param_3,int param_4,undefined8 *param_5,
                  uint *param_6)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  undefined4 local_224;
  char local_220 [16];
  undefined8 local_210;
  undefined4 local_208;
  char acStack_200 [128];
  char acStack_180 [192];
  undefined1 auStack_c0 [192];
  
  uVar3 = 0;
  *param_5 = 0;
  *(undefined4 *)(param_5 + 1) = 0;
  iVar5 = 0;
  do {
    uVar3 = uVar3 + 1;
    snprintf(acStack_180,0xc0,"%s.?%u",param_2,uVar3);
    FUN_0015cd88(auStack_c0,0xc0,acStack_180);
    FUN_0015cd04(auStack_c0,0xc0,".extnID");
    local_224 = 0x7f;
    iVar2 = asn1_read_value(param_1,auStack_c0,acStack_200,&local_224);
    if (iVar2 == 2) goto LAB_0019169c;
    if (iVar2 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c","_gnutls_get_extension",0x43);
      }
      goto LAB_0019171c;
    }
    iVar2 = strcmp(acStack_200,param_3);
  } while ((iVar2 != 0) || (bVar1 = iVar5 != param_4, iVar5 = iVar5 + 1, bVar1));
  FUN_0015cd88(auStack_c0,0xc0,acStack_180);
  FUN_0015cd04(auStack_c0,0xc0,".critical");
  local_224 = 10;
  iVar2 = asn1_read_value(param_1,auStack_c0,local_220,&local_224);
  if (iVar2 == 2) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c","_gnutls_get_extension",0x59);
    }
LAB_0019169c:
    uVar4 = 0xffffffc8;
  }
  else {
    if (iVar2 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c","_gnutls_get_extension",0x5c);
      }
LAB_0019171c:
      uVar4 = FUN_00142d80(iVar2);
      return uVar4;
    }
    FUN_0015cd88(auStack_c0,0xc0,acStack_180);
    FUN_0015cd04(auStack_c0,0xc0,".extnValue");
    uVar3 = FUN_00180694(param_1,auStack_c0,&local_210);
    uVar4 = (ulong)uVar3;
    if ((int)uVar3 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c","_gnutls_get_extension",0x6e);
      }
    }
    else {
      *param_5 = local_210;
      *(undefined4 *)(param_5 + 1) = local_208;
      if (param_6 != (uint *)0x0) {
        *param_6 = (uint)(local_220[0] == 'T');
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}

