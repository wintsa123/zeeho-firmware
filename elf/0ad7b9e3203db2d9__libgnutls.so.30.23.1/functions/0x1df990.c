// 功能：功能未能确认；可见对 builtin_strncpy、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001df990
// address: 0x1df990
// body: available
// range: 0x1df990-0x1dfc1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001df990(long param_1,ushort *param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  ushort *local_38;
  uint local_30;
  char local_28 [40];
  
  builtin_strncpy(local_28,"auth_rsa: Possible PKCS #1 attack\n",0x23);
  if ((long)(param_3 - 2U) < 0) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar7 = 0xb1;
LAB_001df9fc:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","rsa.c","proc_rsa_client_kx",uVar7);
    return -9;
  }
  local_38 = param_2 + 1;
  local_30 = (uint)(*param_2 >> 8) | (*param_2 & 0xff00ff) << 8;
  if (param_3 - 2U != (ulong)(ushort)local_30) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar7 = 0xb6;
    goto LAB_001df9fc;
  }
  bVar1 = *(byte *)(param_1 + 0x5c0);
  bVar2 = *(byte *)(param_1 + 0x5c1);
  bVar3 = *(byte *)(param_1 + 0x1ac);
  lVar6 = (*(code *)gnutls_malloc)(0x30);
  *(long *)(param_1 + 0x1868) = lVar6;
  if (lVar6 == 0) {
    iVar4 = -0x19;
    if (_gnutls_log_level < 3) {
      return -0x19;
    }
    uVar7 = 0xc2;
LAB_001dfaa8:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","rsa.c","proc_rsa_client_kx",uVar7);
    return iVar4;
  }
  *(undefined4 *)(param_1 + 0x1870) = 0x30;
  iVar4 = gnutls_rnd(0,lVar6,0x30);
  if (iVar4 < 0) {
    (*(code *)gnutls_free)(*(undefined8 *)(param_1 + 0x1868));
    *(undefined8 *)(param_1 + 0x1868) = 0;
    *(undefined4 *)(param_1 + 0x1870) = 0;
    if (_gnutls_log_level < 3) {
      return iVar4;
    }
    uVar7 = 0xce;
    goto LAB_001dfaa8;
  }
  iVar4 = gnutls_privkey_decrypt_data2
                    (*(undefined8 *)(param_1 + 0x650),0,&local_38,*(undefined8 *)(param_1 + 0x1868),
                     *(undefined4 *)(param_1 + 0x1870));
  if ((((int)-(uint)((*(byte **)(param_1 + 0x1868))[1] ^ bVar2) >> 0x1f) + 1U &
      ((int)-(uint)(**(byte **)(param_1 + 0x1868) ^ bVar1) >> 0x1f) + 1U & (-iVar4 >> 0x1f) + 1U &
      -(uint)(bVar3 ^ 1) >> 0x1f) == 0) {
    if (_gnutls_log_level < 2) goto LAB_001dfbdc;
    uVar5 = 2;
  }
  else {
    if (_gnutls_log_level != 0x7fffffff) goto LAB_001dfbdc;
    uVar5 = 0x7fffffff;
  }
  _gnutls_log(uVar5,&DAT_00217686,local_28);
LAB_001dfbdc:
  **(byte **)(param_1 + 0x1868) = bVar1;
  *(byte *)(*(long *)(param_1 + 0x1868) + 1) = bVar2;
  return 0;
}

