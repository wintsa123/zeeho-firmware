// 功能：功能未能确认；可见对 SSL_CTX_add_session、SSL_SESSION_up_ref 的调用。
// rea decompile_all
// name: FUN_00133594
// address: 0x133594
// body: available
// range: 0x133594-0x1336f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1336e0 to 0x1399d4 SSL_CTX_flush_sessions (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00133594(long param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  SSL_CTX *pSVar5;
  time_t tm;
  SSL_SESSION *c;
  
  c = *(SSL_SESSION **)(param_1 + 0x510);
  if ((*(long *)(c->krb5_client_princ + 0xc0) == 0) ||
     (((*(int *)(param_1 + 0x38) != 0 && (*(long *)(c->krb5_client_princ + 0xe8) == 0)) &&
      ((*(uint *)(param_1 + 0x560) & 1) != 0)))) {
    return;
  }
  pSVar5 = *(SSL_CTX **)(param_1 + 0x748);
  uVar3 = (uint)pSVar5->session_timeout;
  uVar1 = uVar3 & param_2;
  if ((uVar1 != 0) &&
     ((*(int *)(param_1 + 200) == 0 ||
      ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0 &&
        (iVar4 = **(int **)(param_1 + 8), 0x303 < iVar4)) && (iVar4 != 0x10000)))))) {
    if (((uVar3 >> 9 & 1) == 0) &&
       ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) != 0 ||
         (iVar4 = **(int **)(param_1 + 8), iVar4 < 0x304)) ||
        (((iVar4 == 0x10000 || (*(int *)(param_1 + 0x38) == 0)) ||
         ((((*(int *)(param_1 + 0x17f8) != 0 && ((*(uint *)(param_1 + 0x5d4) >> 0x18 & 1) == 0)) ||
           (pSVar5->get_session_cb != (_func_3089 *)0x0)) ||
          ((*(uint *)(param_1 + 0x5d4) >> 0xe & 1) != 0)))))))) {
      SSL_CTX_add_session(pSVar5,c);
    }
    if (*(long *)(*(long *)(param_1 + 0x748) + 0x58) != 0) {
      SSL_SESSION_up_ref(*(undefined8 *)(param_1 + 0x510));
      iVar4 = (**(code **)(*(long *)(param_1 + 0x748) + 0x58))
                        (param_1,*(undefined8 *)(param_1 + 0x510));
      if (iVar4 == 0) {
        SSL_SESSION_free(*(SSL_SESSION **)(param_1 + 0x510));
      }
    }
  }
  if (((uVar3 >> 7 & 1) == 0) && (uVar1 == param_2)) {
    pSVar5 = *(SSL_CTX **)(param_1 + 0x748);
    piVar2 = &(pSVar5->stats).sess_timeout;
    if ((uVar1 & 1) != 0) {
      piVar2 = &(pSVar5->stats).sess_accept_renegotiate;
    }
    if ((*piVar2 & 0xffU) == 0xff) {
      tm = time((time_t *)0x0);
      SSL_CTX_flush_sessions(pSVar5,tm);
      return;
    }
  }
  return;
}

