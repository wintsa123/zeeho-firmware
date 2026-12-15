// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: gnutls_srp_verifier
// address: 0x17d3f8
// body: available
// range: 0x17d3f8-0x17d717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_srp_verifier(undefined8 param_1,undefined8 param_2,undefined8 *param_3,
                       undefined8 *param_4,undefined8 *param_5,long *param_6)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  uint local_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [24];
  
  local_38 = 0x14;
  iVar1 = FUN_0017c488(param_1,param_2,*param_3,*(undefined4 *)(param_3 + 1),&local_38,auStack_18,0)
  ;
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar4 = 0x2f4;
  }
  else {
    iVar1 = FUN_00152248(&local_48,*param_5,*(undefined4 *)(param_5 + 1));
    if (iVar1 == 0) {
      iVar1 = FUN_00152248(&uStack_40,*param_4,*(undefined4 *)(param_4 + 1));
      if (iVar1 != 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp.c","gnutls_srp_verifier",0x300);
        }
        FUN_0017c3ec(&local_48);
        return -0x17;
      }
      local_28 = 0;
      iVar1 = FUN_00152248(&local_30,auStack_18,0x14);
      if (iVar1 == 0) {
        uVar2 = (*(code *)_gnutls_mpi_ops)(&local_28);
        if (-1 < (int)uVar2) {
          uVar2 = (*(code *)PTR_FUN_00282d80)(local_28,uStack_40,local_30,local_48);
          if (-1 < (int)uVar2) {
            iVar1 = (*(code *)PTR_FUN_00282de8)(local_28,0,&local_20,0);
            if (iVar1 == -0x33) {
              lVar3 = (*(code *)gnutls_malloc)(CONCAT44(uStack_1c,local_20));
              *param_6 = lVar3;
              if (lVar3 == 0) {
                uVar2 = 0xffffffe7;
              }
              else {
                uVar2 = (*(code *)PTR_FUN_00282de8)(local_28,lVar3,&local_20,0);
                if (-1 < (int)uVar2) {
                  uVar2 = local_20;
                }
              }
            }
            else {
              uVar2 = 0xffffffdd;
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp.c","_gnutls_srp_gx",0x51);
              }
            }
          }
        }
        FUN_0017c3ec(&local_28);
        FUN_0017c3ec(&local_30);
        if (-1 < (int)uVar2) {
          *(uint *)(param_6 + 1) = uVar2;
          FUN_0017c3ec(&local_48);
          FUN_0017c3ec(&uStack_40);
          return 0;
        }
      }
      else {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp.c","_gnutls_srp_gx",0x36);
        }
        uVar2 = 0xffffffe9;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp.c","gnutls_srp_verifier",0x307);
      }
      FUN_0017c3ec(&local_48);
      FUN_0017c3ec(&uStack_40);
      return uVar2;
    }
    iVar1 = -0x17;
    if (_gnutls_log_level < 3) {
      return -0x17;
    }
    uVar4 = 0x2fa;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp.c","gnutls_srp_verifier",uVar4);
  return iVar1;
}

