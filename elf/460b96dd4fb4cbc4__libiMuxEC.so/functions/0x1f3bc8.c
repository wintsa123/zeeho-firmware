// 功能：功能未能确认；可见对 SSL_get_srtp_profiles、sk_num 的调用。
// rea decompile_all
// name: ssl_add_clienthello_use_srtp_ext
// address: 0x1f3bc8
// body: available
// range: 0x1f3bc8-0x1f3d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ssl_add_clienthello_use_srtp_ext(SSL *param_1,undefined1 *param_2,int *param_3,int param_4)

{
  uint uVar1;
  _STACK *p_Var2;
  void *pvVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  
  p_Var2 = &SSL_get_srtp_profiles(param_1)->stack;
  uVar1 = sk_num(p_Var2);
  if (param_2 == (undefined1 *)0x0) {
    iVar6 = (uVar1 + 1) * 2;
  }
  else {
    if (uVar1 == 0) {
      ERR_put_error(0x14,0x133,0x162,"d1_srtp.c",0xfe);
      return 1;
    }
    iVar6 = (uVar1 + 1) * 2;
    if (param_4 <= iVar6) {
      ERR_put_error(0x14,0x133,0x16b,"d1_srtp.c",0x104);
      return 1;
    }
    param_2[1] = (char)((uVar1 & 0x7f) << 1);
    *param_2 = (char)((uint)(iVar6 + -2) >> 8);
    param_2 = param_2 + 2;
    if (0 < (int)uVar1) {
      uVar4 = 0;
      puVar5 = param_2;
      do {
        pvVar3 = sk_value(p_Var2,uVar4);
        uVar4 = uVar4 + 1;
        *puVar5 = (char)((ulong)*(undefined8 *)((long)pvVar3 + 8) >> 8);
        puVar5[1] = (char)*(undefined8 *)((long)pvVar3 + 8);
        puVar5 = puVar5 + 2;
      } while (uVar1 != uVar4);
      param_2 = param_2 + ((ulong)(uVar1 - 1) + 1) * 2;
    }
    *param_2 = 0;
  }
  *param_3 = iVar6 + 1;
  return 0;
}

