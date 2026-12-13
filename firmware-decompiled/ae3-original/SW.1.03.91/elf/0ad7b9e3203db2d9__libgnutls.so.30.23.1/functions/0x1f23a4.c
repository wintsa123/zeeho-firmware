// 功能：功能未能确认；可见对 _gnutls_log、nettle_ecc_point_init 的调用。
// rea decompile_all
// name: FUN_001f23a4
// address: 0x1f23a4
// body: available
// range: 0x1f23a4-0x1f261f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f23a4(ulong param_1,undefined8 *param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  if (10 < (uint)param_1) {
LAB_001f25f8:
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0xa66;
LAB_001f2408:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_verify_pub_params",uVar4);
    return iVar1;
  }
  uVar2 = 1L << (param_1 & 0x3f);
  if ((uVar2 & 0xc6) != 0) {
    return 0;
  }
  if ((uVar2 & 0x700) == 0) {
    if (((uint)uVar2 >> 4 & 1) == 0) goto LAB_001f25f8;
    if (*(int *)(param_2 + 0x10) != 2) {
      iVar1 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar4 = 0xa1a;
      goto LAB_001f2408;
    }
    lVar3 = FUN_001f1c8c(*(undefined4 *)((long)param_2 + 0x8c));
    if (lVar3 == 0) {
      iVar1 = -0x142;
      if (_gnutls_log_level < 3) {
        return -0x142;
      }
      uVar4 = 0xa20;
      goto LAB_001f2408;
    }
    iVar1 = FUN_001f2284(param_2,auStack_10,lVar3);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar4 = 0xa24;
      goto LAB_001f2408;
    }
    nettle_ecc_point_init(auStack_20,lVar3);
    iVar1 = nettle_ecc_point_set(auStack_20,*param_2,param_2[1]);
    if (iVar1 != 0) goto LAB_001f25e8;
    iVar1 = -0x145;
    if (_gnutls_log_level < 3) goto LAB_001f2508;
    uVar4 = 0xa2e;
  }
  else {
    if (*(int *)(param_2 + 0x10) != 2) {
      iVar1 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar4 = 0xa45;
      goto LAB_001f2408;
    }
    lVar3 = FUN_001f1ccc(*(undefined4 *)((long)param_2 + 0x8c));
    if (lVar3 == 0) {
      iVar1 = -0x142;
      if (_gnutls_log_level < 3) {
        return -0x142;
      }
      uVar4 = 0xa4b;
      goto LAB_001f2408;
    }
    iVar1 = FUN_001f2314(param_2,auStack_10,lVar3);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar4 = 0xa4f;
      goto LAB_001f2408;
    }
    nettle_ecc_point_init(auStack_20,lVar3);
    iVar1 = nettle_ecc_point_set(auStack_20,*param_2,param_2[1]);
    if (iVar1 != 0) {
LAB_001f25e8:
      iVar1 = 0;
      nettle_ecc_point_clear(auStack_20);
      goto LAB_001f2508;
    }
    iVar1 = -0x145;
    if (_gnutls_log_level < 3) goto LAB_001f2508;
    uVar4 = 0xa59;
  }
  iVar1 = -0x145;
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pk.c","wrap_nettle_pk_verify_pub_params",uVar4);
LAB_001f2508:
  nettle_ecc_point_clear(auStack_10);
  return iVar1;
}

