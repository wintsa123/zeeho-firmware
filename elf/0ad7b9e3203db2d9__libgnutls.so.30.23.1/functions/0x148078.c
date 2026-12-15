// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00148078
// address: 0x148078
// body: available
// range: 0x148078-0x1482bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00148078(long *param_1,long param_2,undefined8 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  if (1 < DAT_00283038 - 2U) {
    return -0x192;
  }
  if ((param_2 == 0) || (*(int *)(param_2 + 0x18) == 1)) {
    iVar2 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar5 = 0xcc;
LAB_001480e0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hash_int.c","_gnutls_mac_init",uVar5);
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0x1c);
    *param_1 = param_2;
    *(undefined4 *)(param_1 + 1) = uVar1;
    puVar3 = (undefined8 *)FUN_0016c330();
    if (puVar3 == (undefined8 *)0x0) {
LAB_001481fc:
      iVar2 = (*(code *)PTR_FUN_00282e20)(*(undefined4 *)(param_2 + 0x18),param_1 + 6);
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar5 = 0xea;
        goto LAB_001480e0;
      }
      param_1[2] = (long)PTR_FUN_00282e38;
      param_1[3] = (long)PTR_LAB_00282e30;
      param_1[4] = (long)PTR_FUN_00282e40;
      param_1[5] = (long)PTR_FUN_00282e48;
      iVar2 = (*(code *)PTR_FUN_00282e28)(param_1[6],param_3,(long)param_4);
      if (-1 < iVar2) {
        return 0;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hash_int.c","_gnutls_mac_init",0xf4);
      }
      pcVar4 = (code *)param_1[5];
    }
    else {
      if ((code *)*puVar3 == (code *)0x0) goto LAB_001481fc;
      iVar2 = (*(code *)*puVar3)(*(undefined4 *)(param_2 + 0x18));
      if (iVar2 < 0) {
        iVar2 = -0x21;
        if (_gnutls_log_level < 3) {
          return -0x21;
        }
        uVar5 = 0xd6;
        goto LAB_001480e0;
      }
      iVar2 = (*(code *)puVar3[1])(param_1[6],param_3,(long)param_4);
      if (-1 < iVar2) {
        param_1[2] = puVar3[3];
        param_1[3] = puVar3[2];
        param_1[4] = puVar3[4];
        param_1[5] = puVar3[5];
        return 0;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hash_int.c","_gnutls_mac_init",0xdb);
      }
      pcVar4 = (code *)puVar3[5];
    }
    iVar2 = -0x21;
    (*pcVar4)(param_1[6]);
  }
  return iVar2;
}

