// 功能：功能未能确认；可见对 asn1_create_element、asn1_der_decoding2 的调用。
// rea decompile_all
// name: FUN_0018069c
// address: 0x18069c
// body: available
// range: 0x18069c-0x180a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1807cc to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x180a00 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0018069c(long param_1,undefined8 param_2,undefined4 param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  undefined8 uVar4;
  ulong uVar5;
  int local_320;
  undefined4 local_31c;
  undefined8 local_318;
  undefined8 local_310;
  undefined4 local_308;
  undefined1 auStack_300 [128];
  undefined1 local_280;
  undefined1 auStack_27f [127];
  char acStack_200 [512];
  
  local_320 = -1;
  local_280 = 0;
  local_318 = 0;
  memset(auStack_27f,0,0x7f);
  local_310 = 0;
  local_308 = 0;
  if (param_1 == 0) {
    uVar5 = 0xffffffc5;
    if (_gnutls_log_level < 3) {
      return 0xffffffc5;
    }
    uVar4 = 0x165;
    goto LAB_00180720;
  }
  iVar1 = asn1_create_element(DAT_00282fa8,param_1,&local_318);
  if (iVar1 == 0) {
    local_31c = param_3;
    iVar1 = asn1_der_decoding2(&local_318,param_2,&local_31c,6,&local_280);
    if (iVar1 == 0) {
      local_320 = 0x1ff;
      iVar1 = asn1_read_value(local_318,&DAT_00200366,acStack_200,&local_320);
      if (iVar1 == 0) {
        acStack_200[local_320] = '\0';
        iVar1 = strcmp(acStack_200,"teletexString");
        if (iVar1 == 0) {
          iVar1 = 0x1e;
        }
        else {
          iVar1 = strcmp(acStack_200,"bmpString");
          if (iVar1 == 0) {
            iVar1 = 0x21;
          }
          else {
            iVar1 = strcmp(acStack_200,"universalString");
            iVar1 = (uint)(iVar1 == 0) << 5;
          }
        }
        FUN_0015cd88(auStack_300,0x80,acStack_200);
        uVar2 = FUN_00180694(local_318,auStack_300,&local_310);
        uVar5 = (ulong)uVar2;
        asn1_delete_structure(&local_318);
        if ((int)uVar2 < 0) {
          if (_gnutls_log_level < 3) {
            return uVar5;
          }
          uVar4 = 0x195;
        }
        else {
          if (iVar1 == 0) {
            *param_4 = local_310;
            *(undefined4 *)(param_4 + 1) = local_308;
          }
          else {
            uVar2 = FUN_0017fed0(iVar1,&local_310,param_4);
            uVar5 = (ulong)uVar2;
            FUN_0017fce8(&local_310);
            if ((int)uVar2 < 0) {
              if (_gnutls_log_level < 3) {
                return uVar5;
              }
              uVar4 = 0x19d;
              goto LAB_00180720;
            }
          }
          if ((char *)*param_4 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("out->data != NULL","common.c",0x1a4,"decode_complex_string");
          }
          sVar3 = strlen((char *)*param_4);
          if (sVar3 == *(uint *)(param_4 + 1)) {
            return 0;
          }
          FUN_0017fce8(param_4);
          uVar5 = 0xfffffea1;
          if (_gnutls_log_level < 3) {
            return 0xfffffea1;
          }
          uVar4 = 0x1a9;
        }
LAB_00180720:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","decode_complex_string",uVar4);
        return uVar5;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","decode_complex_string",0x17d);
      }
      asn1_delete_structure(&local_318);
    }
    else {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","decode_complex_string",0x173);
      }
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,"_asn1_strict_der_decode: %s\n",&local_280);
      }
      asn1_delete_structure(&local_318);
    }
  }
  else if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","decode_complex_string",0x16c);
  }
  uVar5 = FUN_00142d80(iVar1);
  return uVar5;
}

