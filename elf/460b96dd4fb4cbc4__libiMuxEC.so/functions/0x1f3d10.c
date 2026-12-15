// 功能：功能未能确认；可见对 ERR_put_error、SSL_get_srtp_profiles 的调用。
// rea decompile_all
// name: ssl_parse_clienthello_use_srtp_ext
// address: 0x1f3d10
// body: available
// range: 0x1f3d10-0x1f3f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ssl_parse_clienthello_use_srtp_ext(SSL *param_1,ushort *param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  _STACK *p_Var4;
  stack_st_SRTP_PROTECTION_PROFILE *psVar5;
  int iVar6;
  ushort *puVar8;
  ushort *puVar7;
  ushort *puVar9;
  
  if (param_3 < 3) {
    ERR_put_error(0x14,0x136,0x161,"d1_srtp.c",0x125);
    *param_4 = 0x32;
    return 1;
  }
  uVar1 = *param_2 >> 8;
  uVar2 = (uint)uVar1 | (*param_2 & 0xff00ff) << 8;
  if ((uVar1 & 1) != 0) {
    ERR_put_error(0x14,0x136,0x161,"d1_srtp.c",0x131);
    *param_4 = 0x32;
    return 1;
  }
  iVar6 = param_3 + -2;
  if (iVar6 <= (int)uVar2) {
    ERR_put_error(0x14,0x136,0x161,"d1_srtp.c",0x139);
    *param_4 = 0x32;
    return 1;
  }
  p_Var4 = &SSL_get_srtp_profiles(param_1)->stack;
  param_1->srtp_profiles = (stack_st_SRTP_PROTECTION_PROFILE *)0x0;
  puVar9 = param_2 + 1;
  iVar3 = sk_num(p_Var4);
  if (uVar2 != 0) {
    uVar2 = uVar2 - 2 >> 1;
    puVar7 = puVar9;
    do {
      puVar8 = puVar7 + 1;
      uVar1 = *puVar7;
      if (0 < iVar3) {
        iVar6 = 0;
        do {
          psVar5 = sk_value(p_Var4,iVar6);
          if ((psVar5->stack).data == (char **)(ulong)((uint)(uVar1 >> 8) | (uVar1 & 0xff00ff) << 8)
             ) {
            param_1->srtp_profiles = psVar5;
            iVar3 = iVar6;
            break;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != iVar3);
      }
      puVar7 = puVar8;
    } while (puVar8 != param_2 + (ulong)uVar2 + 2);
    puVar9 = puVar9 + (ulong)uVar2 + 1;
    iVar6 = param_3 + -4 + uVar2 * -2;
  }
  if ((uint)(byte)*puVar9 == iVar6 - 1U) {
    return 0;
  }
  ERR_put_error(0x14,0x136,0x160,"d1_srtp.c",0x161);
  *param_4 = 0x32;
  return 1;
}

