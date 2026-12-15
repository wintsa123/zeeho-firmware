// 功能：功能未能确认；可见对 time、RAND_add 的调用。
// rea decompile_all
// name: ssl23_accept
// address: 0x215db0
// body: available
// range: 0x215db0-0x215fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ssl23_accept(SSL *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  BUF_MEM *str;
  _func_3152 *p_Var5;
  time_t local_8;
  
  local_8 = time((time_t *)0x0);
  RAND_add(&local_8,8,0.0);
  ERR_clear_error();
  piVar4 = __errno_location();
  p_Var5 = param_1->info_callback;
  *piVar4 = 0;
  if (p_Var5 == (_func_3152 *)0x0) {
    p_Var5 = *(_func_3152 **)(param_1->psk_server_callback + 0x108);
  }
  param_1->in_handshake = param_1->in_handshake + 1;
  uVar1 = SSL_state(param_1);
  if (((uVar1 & 0x3000) == 0) || (uVar1 = SSL_state(param_1), (uVar1 & 0x4000) != 0)) {
    SSL_clear(param_1);
    iVar3 = param_1->state;
    if (0x2211 < iVar3) goto LAB_00215ebc;
LAB_00215e30:
    if (iVar3 < 0x2210) {
      if ((iVar3 != 0x2000) && (iVar3 != 0x2003)) {
LAB_00215e50:
        iVar3 = -1;
        ERR_put_error(0x14,0x73,0xff,"s23_srvr.c",0xdb);
        goto LAB_00215e70;
      }
      goto LAB_00215ecc;
    }
LAB_00215f48:
    param_1->shutdown = 0;
    iVar3 = ssl23_get_client_hello(param_1);
    if (-1 < iVar3) {
      param_1->in_handshake = param_1->in_handshake + -1;
      return iVar3;
    }
  }
  else {
    iVar3 = param_1->state;
    if (iVar3 < 0x2212) goto LAB_00215e30;
LAB_00215ebc:
    if ((iVar3 != 0x4000) && (iVar3 != 0x6000)) goto LAB_00215e50;
LAB_00215ecc:
    param_1->server = 1;
    if (p_Var5 != (_func_3152 *)0x0) {
      (*p_Var5)(param_1,0x10,1);
    }
    param_1->type = 0x2000;
    if (param_1->init_buf == (BUF_MEM *)0x0) {
      str = BUF_MEM_new();
      if (str != (BUF_MEM *)0x0) {
        iVar2 = BUF_MEM_grow(str,0x4000);
        if (iVar2 == 0) {
          iVar3 = -1;
          BUF_MEM_free(str);
          goto LAB_00215e70;
        }
        param_1->init_buf = str;
        goto LAB_00215ef8;
      }
    }
    else {
LAB_00215ef8:
      iVar2 = ssl3_init_finished_mac(param_1);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1->psk_server_callback + 0x74);
        param_1->state = 0x2210;
        *(int *)(param_1->psk_server_callback + 0x74) = iVar2 + 1;
        param_1->init_num = 0;
        if (p_Var5 != (_func_3152 *)0x0 && iVar3 != 0x2210) {
          param_1->state = iVar3;
          (*p_Var5)(param_1,0x2001,1);
          param_1->state = 0x2210;
        }
        goto LAB_00215f48;
      }
    }
    iVar3 = -1;
  }
LAB_00215e70:
  param_1->in_handshake = param_1->in_handshake + -1;
  if (p_Var5 != (_func_3152 *)0x0) {
    (*p_Var5)(param_1,0x2002,iVar3);
  }
  return iVar3;
}

