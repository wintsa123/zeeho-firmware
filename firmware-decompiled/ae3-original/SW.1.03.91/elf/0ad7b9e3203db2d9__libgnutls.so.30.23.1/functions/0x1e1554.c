// 功能：功能未能确认；可见对 _gnutls_mac_to_entry、strlen 的调用。
// rea decompile_all
// name: FUN_001e1554
// address: 0x1e1554
// body: available
// range: 0x1e1554-0x1e1753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e1554(long param_1,long param_2,char *param_3)

{
  int iVar1;
  long lVar2;
  size_t sVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auStack_38 [16];
  code *local_28;
  undefined8 local_8;
  
  lVar2 = _gnutls_mac_to_entry(3);
  sVar3 = strlen(param_3);
  if ((*(int *)(param_1 + 0x30) == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    iVar1 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar5 = 0x188;
  }
  else {
    lVar4 = (*(code *)gnutls_malloc)(0x14);
    *(long *)(param_1 + 0x18) = lVar4;
    *(undefined4 *)(param_1 + 0x20) = 0x14;
    if (lVar4 == 0) {
      if (_gnutls_log_level < 3) {
        return -0x19;
      }
      uVar5 = 399;
LAB_001e1640:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp_passwd.c","_randomize_pwd_entry",uVar5);
      return -0x19;
    }
    iVar1 = gnutls_rnd(0,lVar4,0x14);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar5 = 0x195;
    }
    else {
      lVar4 = (*(code *)gnutls_malloc)(*(undefined4 *)(lVar2 + 0x1c));
      *(long *)(param_1 + 8) = lVar4;
      if (lVar4 == 0) {
        if (_gnutls_log_level < 3) {
          return -0x19;
        }
        uVar5 = 0x1a1;
        goto LAB_001e1640;
      }
      iVar1 = FUN_00148078(auStack_38,lVar2,*(undefined8 *)(param_2 + 0x18),
                           *(undefined4 *)(param_2 + 0x20));
      if (-1 < iVar1) {
        (*local_28)(local_8,&DAT_0020685c,4);
        if (sVar3 != 0) {
          (*local_28)(local_8,param_3,sVar3);
        }
        FUN_001482bc(auStack_38,*(undefined8 *)(param_1 + 8));
        *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x28);
        return 0;
      }
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar5 = 0x1a9;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp_passwd.c","_randomize_pwd_entry",uVar5);
  return iVar1;
}

