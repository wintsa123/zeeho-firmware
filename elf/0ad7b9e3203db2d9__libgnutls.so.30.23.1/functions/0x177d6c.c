// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00177d6c
// address: 0x177d6c
// body: available
// range: 0x177d6c-0x177f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00177d6c(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined1 auStack_40 [64];
  
  if (param_2 == 0) {
    lVar3 = *(long *)(param_1 + 6);
    if (lVar3 == 0) {
      iVar2 = -0x3b;
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar6 = 0x8b;
    }
    else {
      uVar1 = *(uint *)(lVar3 + 0x1c);
      if ((char)param_1[0x1a4] == '\0') {
        piVar5 = param_1 + 0x523;
        piVar4 = param_1 + 0x533;
      }
      else {
        piVar5 = param_1 + 0x543;
        piVar4 = param_1 + 0x553;
      }
      if (*param_1 == 2) {
        piVar4 = piVar5;
      }
      iVar2 = FUN_00177a7c(lVar3,piVar4,param_1 + 0x56,auStack_40);
      if (-1 < iVar2) {
        if (3 < _gnutls_log_level) {
          _gnutls_log(4,"HSK[%p]: sending finished\n",param_1);
        }
        lVar3 = 4;
        if (param_1[0x1a5] == 1) {
          lVar3 = 0xc;
        }
        lVar3 = FUN_0013994c((ulong)uVar1 + lVar3);
        if (lVar3 == 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/finished.c","_gnutls13_send_finished",0xa8);
          }
          return -0x19;
        }
        iVar2 = 4;
        if (param_1[0x1a5] == 1) {
          iVar2 = 0xc;
        }
        *(int *)(lVar3 + 0x30) = iVar2;
        *(int *)(lVar3 + 0x20) = (int)*(undefined8 *)(lVar3 + 0x10) + iVar2;
        iVar2 = FUN_001399e8(lVar3,auStack_40,(ulong)uVar1);
        if (iVar2 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/finished.c","_gnutls13_send_finished",0xad);
          }
          (*(code *)gnutls_free)(lVar3);
          return iVar2;
        }
        goto LAB_00177f70;
      }
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar6 = 0xa0;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/finished.c","_gnutls13_send_finished",uVar6);
  }
  else {
    lVar3 = 0;
LAB_00177f70:
    iVar2 = FUN_0013d558(param_1,lVar3,0x14);
  }
  return iVar2;
}

