// 功能：功能未能确认；可见对 asn1_read_value、asn1_der_decoding_startEnd 的调用。
// rea decompile_all
// name: FUN_001ab530
// address: 0x1ab530
// body: available
// range: 0x1ab530-0x1ab79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ab69c to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001ab530(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined4 local_278;
  int local_274;
  int iStack_270;
  uint local_26c;
  undefined8 local_268;
  undefined4 local_260;
  undefined1 auStack_258 [128];
  undefined1 auStack_1d8 [200];
  undefined1 auStack_110 [272];
  
  local_278 = 0x80;
  local_268 = 0;
  local_260 = 0;
  uVar1 = asn1_read_value(param_2,"encryptionAlgorithm.algorithm",auStack_258,&local_278);
  if (uVar1 == 0) {
    uVar1 = FUN_001a2768(auStack_258);
    uVar4 = (ulong)uVar1;
    if ((int)uVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar4;
      }
      uVar3 = 0x2e6;
    }
    else {
      local_26c = uVar1;
      iVar2 = asn1_der_decoding_startEnd
                        (param_2,*param_1,(int)param_1[1],"encryptionAlgorithm.parameters",
                         &local_274,&iStack_270);
      if (iVar2 != 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","pkcs8_key_decrypt",0x2f4);
        }
        uVar4 = FUN_00142d80(iVar2);
        return uVar4;
      }
      uVar1 = FUN_001a2888(&local_26c,param_3,*param_1 + (long)local_274,
                           (iStack_270 - local_274) + 1,auStack_110,auStack_1d8);
      uVar4 = (ulong)uVar1;
      if ((int)uVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return uVar4;
        }
        uVar3 = 0x300;
      }
      else {
        iVar2 = FUN_001a39cc(local_26c,param_2,"encryptedData",param_3,auStack_110,auStack_1d8,
                             &local_268);
        if (iVar2 < 0) {
          uVar4 = 0xffffffe8;
          if (_gnutls_log_level < 3) {
            return 0xffffffe8;
          }
          uVar3 = 0x30b;
        }
        else {
          uVar1 = FUN_001aa764(&local_268,param_4);
          uVar4 = (ulong)uVar1;
          FUN_001a9bc8(&local_268);
          if ((uVar1 + 0x4c < 10) || (uVar1 == 0xffffffb3)) {
            uVar4 = 0xffffffe8;
          }
          else if (-1 < (int)uVar1) {
            return 0;
          }
          if (_gnutls_log_level < 3) {
            return uVar4;
          }
          uVar3 = 0x315;
        }
      }
    }
  }
  else {
    uVar4 = (ulong)uVar1;
    if (_gnutls_log_level < 3) {
      return uVar4;
    }
    uVar3 = 0x2e1;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","pkcs8_key_decrypt",uVar3);
  return uVar4;
}

