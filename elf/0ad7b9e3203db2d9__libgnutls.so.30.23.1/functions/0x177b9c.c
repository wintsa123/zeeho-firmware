// 功能：功能未能确认；可见对 _gnutls_log、memcmp 的调用。
// rea decompile_all
// name: FUN_00177b9c
// address: 0x177b9c
// body: available
// range: 0x177b9c-0x177d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00177b9c(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined1 auStack_60 [8];
  void *local_58;
  size_t local_48;
  undefined1 auStack_40 [64];
  
  lVar4 = *(long *)(param_1 + 6);
  if (lVar4 == 0) {
    iVar2 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar7 = 0x4a;
LAB_00177bd8:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/finished.c","_gnutls13_recv_finished",uVar7);
  }
  else {
    uVar1 = *(uint *)(lVar4 + 0x1c);
    if ((char)param_1[0x1a4] == '\0') {
      piVar6 = param_1 + 0x533;
      piVar5 = param_1 + 0x523;
    }
    else {
      piVar6 = param_1 + 0x553;
      piVar5 = param_1 + 0x543;
    }
    if (*param_1 == 2) {
      piVar5 = piVar6;
    }
    iVar2 = FUN_00177a7c(lVar4,piVar5,param_1 + 0x56,auStack_40);
    if (iVar2 < 0) {
      if (2 < _gnutls_log_level) {
        uVar7 = 0x5f;
        goto LAB_00177c6c;
      }
    }
    else {
      iVar2 = FUN_0013df3c(param_1,0x14,0,auStack_60);
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar7 = 0x65;
        goto LAB_00177bd8;
      }
      if (3 < _gnutls_log_level) {
        _gnutls_log(4,"HSK[%p]: parsing finished\n",param_1);
      }
      if (local_48 == uVar1) {
        if (local_48 == 0) {
          iVar2 = 0;
        }
        else {
          iVar3 = memcmp(auStack_40,local_58,local_48);
          iVar2 = 0;
          if ((iVar3 != 0) && (iVar2 = -0x12, 2 < _gnutls_log_level)) {
            uVar7 = 0x74;
            goto LAB_00177c6c;
          }
        }
      }
      else {
        iVar2 = -9;
        if (2 < _gnutls_log_level) {
          uVar7 = 0x6a;
LAB_00177c6c:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/finished.c","_gnutls13_recv_finished",uVar7);
        }
      }
    }
    FUN_0015ce04(auStack_60);
  }
  return iVar2;
}

