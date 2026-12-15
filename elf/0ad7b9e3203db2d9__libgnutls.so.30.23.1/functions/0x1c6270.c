// 功能：功能未能确认；可见对 strlen、gnutls_idna_map 的调用。
// rea decompile_all
// name: FUN_001c6270
// address: 0x1c6270
// body: available
// range: 0x1c6270-0x1c64ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001c6270(uint *param_1,undefined8 param_2,undefined8 *param_3,char *param_4,
                undefined4 param_5)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 local_20;
  uint local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  uVar3 = (uint)param_2;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (uVar3 < 1000) {
    *param_1 = uVar3;
    iVar1 = FUN_001c436c(param_1 + 2,param_2,param_3,param_5);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar4 = 0x47;
      goto LAB_001c62d0;
    }
    (*(code *)gnutls_free)(*param_3);
    *param_3 = 0;
    if (param_4 == (char *)0x0) {
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = 0;
    }
    else {
      *(char **)(param_1 + 6) = param_4;
      sVar2 = strlen(param_4);
      param_1[8] = (uint)sVar2;
    }
  }
  else {
    if (uVar3 == 1000) {
      iVar1 = gnutls_idna_map(*param_3,*(undefined4 *)(param_3 + 1),&local_10,0);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar4 = 0x5d;
        goto LAB_001c62d0;
      }
      iVar1 = FUN_00180f2c(0x22,local_10,local_8,&local_20);
      (*(code *)gnutls_free)(local_10);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar4 = 100;
        goto LAB_001c62d0;
      }
      *param_1 = 5;
      *(undefined8 *)(param_1 + 2) = local_20;
      param_1[4] = local_18;
      uVar4 = (*(code *)gnutls_strdup)("1.3.6.1.5.5.7.8.5");
      *(undefined8 *)(param_1 + 6) = uVar4;
      param_1[8] = 0x11;
    }
    else {
      if (uVar3 != 0x3e9) {
        iVar1 = -0x32;
        if (_gnutls_log_level < 3) {
          return -0x32;
        }
        uVar4 = 0x56;
LAB_001c62d0:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","virt-san.c","_gnutls_alt_name_assign_virt_type",uVar4);
        return iVar1;
      }
      iVar1 = FUN_001c6cc0(*param_3,param_1 + 2);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar4 = 0x70;
        goto LAB_001c62d0;
      }
      uVar4 = (*(code *)gnutls_strdup)("1.3.6.1.5.2.2");
      *(undefined8 *)(param_1 + 6) = uVar4;
      param_1[8] = 0xd;
      *param_1 = 5;
    }
    (*(code *)gnutls_free)(*param_3);
  }
  return 0;
}

