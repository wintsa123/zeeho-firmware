// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0017cc64
// address: 0x17cc64
// body: available
// range: 0x17cc64-0x17cef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0017cc64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  iVar1 = (*(code *)PTR_FUN_00282d30)(&local_30,&local_28,&local_20,&local_10,&local_18,0);
  if (iVar1 < 0) {
    return 0;
  }
  local_8 = FUN_0017c61c(param_6,param_2,param_6);
  if (local_8 == 0) {
    if (_gnutls_log_level < 3) goto LAB_0017cd38;
    uVar2 = 0x16a;
  }
  else {
    iVar1 = (*(code *)PTR_FUN_00282d80)(local_28,param_2,param_3,param_6);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_0017cd38;
      uVar2 = 0x170;
    }
    else {
      iVar1 = (*(code *)PTR_FUN_00282d98)(local_10,local_28,local_8,param_6);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) goto LAB_0017cd38;
        uVar2 = 0x176;
      }
      else {
        iVar1 = (*(code *)PTR_FUN_00282d90)(local_20,param_1,local_10,param_6);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) goto LAB_0017cd38;
          uVar2 = 0x17c;
        }
        else {
          iVar1 = (*(code *)PTR_FUN_00282db0)(local_28,param_5,param_3);
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) goto LAB_0017cd38;
            uVar2 = 0x182;
          }
          else {
            iVar1 = (*(code *)PTR_FUN_00282da0)(local_18,param_4,local_28);
            if (iVar1 < 0) {
              if (_gnutls_log_level < 3) goto LAB_0017cd38;
              uVar2 = 0x188;
            }
            else {
              iVar1 = (*(code *)PTR_FUN_00282d80)(local_30,local_20,local_18,param_6);
              if (-1 < iVar1) {
                FUN_0017c3ec(&local_28);
                FUN_0017c3ec(&local_20);
                FUN_0017c3ec(&local_10);
                FUN_0017c3ec(&local_18);
                FUN_0017c3ec(&local_8);
                return local_30;
              }
              if (_gnutls_log_level < 3) goto LAB_0017cd38;
              uVar2 = 0x18e;
            }
          }
        }
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp.c","_gnutls_calc_srp_S2",uVar2);
LAB_0017cd38:
  FUN_0017c3ec(&local_8);
  FUN_0017c3ec(&local_28);
  FUN_0017c3ec(&local_20);
  FUN_0017c3ec(&local_10);
  FUN_0017c3ec(&local_18);
  FUN_0017c3ec(&local_30);
  return 0;
}

