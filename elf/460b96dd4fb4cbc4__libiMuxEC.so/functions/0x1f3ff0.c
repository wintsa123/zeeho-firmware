// 功能：功能未能确认；可见对 ERR_put_error、SSL_get_srtp_profiles 的调用。
// rea decompile_all
// name: ssl_parse_serverhello_use_srtp_ext
// address: 0x1f3ff0
// body: available
// range: 0x1f3ff0-0x1f414b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ssl_parse_serverhello_use_srtp_ext(SSL *param_1,ushort *param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  int iVar2;
  _STACK *p_Var3;
  stack_st_SRTP_PROTECTION_PROFILE *psVar4;
  int iVar5;
  
  if (param_3 == 5) {
    if ((ushort)(*param_2 >> 8 | *param_2 << 8) == 2) {
      if ((char)param_2[2] != '\0') {
        ERR_put_error(0x14,0x137,0x160,"d1_srtp.c",0x19d);
        *param_4 = 0x2f;
        return 1;
      }
      uVar1 = param_2[1];
      p_Var3 = &SSL_get_srtp_profiles(param_1)->stack;
      if (p_Var3 == (_STACK *)0x0) {
        iVar2 = 0x1a7;
        iVar5 = 0x167;
      }
      else {
        iVar5 = 0;
        while( true ) {
          iVar2 = sk_num(p_Var3);
          if (iVar2 <= iVar5) break;
          psVar4 = sk_value(p_Var3,iVar5);
          iVar5 = iVar5 + 1;
          if ((psVar4->stack).data == (char **)(ulong)((uint)(uVar1 >> 8) | (uVar1 & 0xff00ff) << 8)
             ) {
            param_1->srtp_profiles = psVar4;
            *param_4 = 0;
            return 0;
          }
        }
        iVar2 = 0x1bb;
        iVar5 = 0x161;
      }
      ERR_put_error(0x14,0x137,iVar5,"d1_srtp.c",iVar2);
      *param_4 = 0x32;
      return 1;
    }
    iVar5 = 0x195;
  }
  else {
    iVar5 = 0x18d;
  }
  ERR_put_error(0x14,0x137,0x161,"d1_srtp.c",iVar5);
  *param_4 = 0x32;
  return 1;
}

