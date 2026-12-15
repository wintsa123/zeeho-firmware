// 功能：功能未能确认。
// rea decompile_all
// name: _seterr_reply
// address: 0x1ebf90
// body: available
// range: 0x1ebf90-0x1ec097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _seterr_reply(rpc_msg *__msg,rpc_err *__error)

{
  caddr_t pcVar1;
  u_long uVar2;
  reply_stat rVar3;
  uint uVar4;
  u_long uVar5;
  
  rVar3 = (__msg->ru).RM_rmb.rp_stat;
  if (rVar3 == MSG_ACCEPTED) {
    uVar4 = (__msg->ru).RM_cmb.cb_cred.oa_flavor;
    if (uVar4 == 0) {
      __error->re_status = RPC_SUCCESS;
      return;
    }
    if (uVar4 == 3) {
      __error->re_status = RPC_PROCUNAVAIL;
    }
    else {
      if (uVar4 < 4) {
        if (uVar4 == 1) {
          __error->re_status = RPC_PROGUNAVAIL;
          return;
        }
        if (uVar4 == 2) {
          pcVar1 = (__msg->ru).RM_cmb.cb_cred.oa_base;
          uVar5 = *(u_long *)&(__msg->ru).RM_cmb.cb_cred.oa_length;
          __error->re_status = RPC_PROGVERSMISMATCH;
          (__error->ru).RE_vers.low = (u_long)pcVar1;
          (__error->ru).RE_vers.high = uVar5;
          return;
        }
      }
      else {
        if (uVar4 == 4) {
          __error->re_status = RPC_CANTDECODEARGS;
          return;
        }
        if (uVar4 == 5) {
          __error->re_status = RPC_SYSTEMERROR;
          return;
        }
      }
      __error->re_status = RPC_FAILED;
      (__error->ru).RE_vers.low = 0;
      (__error->ru).RE_vers.high = (ulong)uVar4;
    }
  }
  else {
    if (rVar3 != MSG_DENIED) {
      __error->re_status = RPC_FAILED;
      (__error->ru).RE_vers.low = (ulong)rVar3;
      return;
    }
    uVar4 = (uint)(__msg->ru).RM_cmb.cb_prog;
    if (uVar4 == 0) {
      uVar5 = (__msg->ru).RM_cmb.cb_vers;
      uVar2 = (__msg->ru).RM_cmb.cb_proc;
      __error->re_status = RPC_VERSMISMATCH;
      (__error->ru).RE_vers.low = uVar5;
      (__error->ru).RE_vers.high = uVar2;
      return;
    }
    if (uVar4 != 1) {
      __error->re_status = RPC_FAILED;
      (__error->ru).RE_vers.low = 1;
      (__error->ru).RE_vers.high = (ulong)uVar4;
      return;
    }
    uVar5 = (__msg->ru).RM_cmb.cb_vers;
    __error->re_status = RPC_AUTHERROR;
    (__error->ru).RE_errno = (int)uVar5;
  }
  return;
}

