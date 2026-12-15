// 功能：功能未能确认；可见对 snprintf、asn1_read_value 的调用。
// rea decompile_all
// name: FUN_00191980
// address: 0x191980
// body: available
// range: 0x191980-0x191e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x191b20 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00191980(undefined8 param_1,char *param_2,char *param_3,undefined8 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined4 local_384;
  char acStack_380 [128];
  char acStack_300 [192];
  undefined1 auStack_240 [192];
  char acStack_180 [192];
  char acStack_c0 [192];
  
  uVar2 = 0;
  do {
    while( true ) {
      uVar2 = uVar2 + 1;
      if (*param_2 == '\0') {
        snprintf(acStack_300,0xc0,"?%u",uVar2);
      }
      else {
        snprintf(acStack_300,0xc0,"%s.?%u",param_2,uVar2);
      }
      local_384 = 0x7f;
      iVar1 = asn1_read_value(param_1,acStack_300,acStack_380,&local_384);
      if (iVar1 == 2) {
        snprintf(acStack_c0,0xc0,"%s",param_2);
        iVar1 = asn1_write_value(param_1,acStack_c0,&DAT_0020e948,1);
        if (iVar1 == 0) {
          if (*param_2 == '\0') {
            strcpy(acStack_c0,"?LAST.extnID");
          }
          else {
            snprintf(acStack_c0,0xc0,"%s.?LAST.extnID",param_2);
          }
          iVar1 = asn1_write_value(param_1,acStack_c0,param_3,1);
          if (iVar1 == 0) {
            pcVar4 = "FALSE";
            if (param_5 != 0) {
              pcVar4 = "TRUE";
            }
            if (*param_2 == '\0') {
              strcpy(acStack_c0,"?LAST.critical");
            }
            else {
              snprintf(acStack_c0,0xc0,"%s.?LAST.critical",param_2);
            }
            iVar1 = asn1_write_value(param_1,acStack_c0,pcVar4,1);
            if (iVar1 == 0) {
              if (*param_2 == '\0') {
                strcpy(acStack_c0,"?LAST.extnValue");
              }
              else {
                snprintf(acStack_c0,0xc0,"%s.?LAST.extnValue",param_2);
              }
              uVar2 = FUN_00181680(param_1,acStack_c0,param_4);
              uVar3 = (ulong)uVar2;
              if (-1 < (int)uVar2) goto LAB_00191e98;
              if (_gnutls_log_level < 3) {
                return uVar3;
              }
              uVar5 = 0x16f;
              pcVar4 = "add_extension";
              goto LAB_00191c78;
            }
            if (_gnutls_log_level < 3) goto LAB_00191b04;
            uVar5 = 0x164;
          }
          else {
            if (_gnutls_log_level < 3) goto LAB_00191b04;
            uVar5 = 0x154;
          }
        }
        else {
          if (_gnutls_log_level < 3) goto LAB_00191b04;
          uVar5 = 0x149;
        }
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c","add_extension",uVar5);
        goto LAB_00191b04;
      }
      FUN_0015cd88(auStack_240,0xc0,acStack_300);
      FUN_0015cd04(auStack_240,0xc0,".extnID");
      local_384 = 0x7f;
      iVar1 = asn1_read_value(param_1,auStack_240,acStack_380,&local_384);
      if (iVar1 != 2) break;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c","_gnutls_set_extension",0x1c8);
      }
    }
    if (iVar1 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c","_gnutls_set_extension",0x1cb);
      }
      goto LAB_00191b04;
    }
    iVar1 = strcmp(acStack_380,param_3);
  } while (iVar1 != 0);
  if (*param_2 == '\0') {
    snprintf(acStack_180,0xc0,"?%u",uVar2);
  }
  else {
    snprintf(acStack_180,0xc0,"%s.?%u",param_2,uVar2);
  }
  pcVar4 = "FALSE";
  if (param_5 != 0) {
    pcVar4 = "TRUE";
  }
  FUN_0015cd88(acStack_c0,0xc0,acStack_180);
  FUN_0015cd04(acStack_c0,0xc0,".critical");
  iVar1 = asn1_write_value(param_1,acStack_c0,pcVar4,1);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c","overwrite_extension",400);
    }
LAB_00191b04:
    uVar3 = FUN_00142d80(iVar1);
    return uVar3;
  }
  FUN_0015cd88(acStack_c0,0xc0,acStack_180);
  FUN_0015cd04(acStack_c0,0xc0,".extnValue");
  uVar2 = FUN_00181680(param_1,acStack_c0,param_4);
  uVar3 = (ulong)uVar2;
  if ((int)uVar2 < 0) {
    if (2 < _gnutls_log_level) {
      pcVar4 = "overwrite_extension";
      uVar5 = 0x199;
LAB_00191c78:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","extensions.c",pcVar4,uVar5);
    }
  }
  else {
LAB_00191e98:
    uVar3 = 0;
  }
  return uVar3;
}

