// 功能：功能未能确认；可见对 _authenticate 的调用。
// rea decompile_all
// name: svc_getreq_common
// address: 0x1f5370
// body: available
// range: 0x1f5370-0x1f55b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void svc_getreq_common(int __fd)

{
  bool bVar1;
  bool_t bVar2;
  xprt_stat xVar3;
  auth_stat aVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  _func_6354 *p_Var8;
  undefined8 uVar9;
  undefined8 uVar10;
  SVCXPRT *__xprt;
  svc_req local_5b0;
  rpc_msg rStack_570;
  rpc_msg rStack_510;
  undefined1 auStack_4b0 [400];
  undefined1 auStack_320 [400];
  char acStack_190 [400];
  
  rStack_570.ru.RM_cmb.cb_verf.oa_base = auStack_320;
  rStack_570.ru.RM_cmb.cb_cred.oa_base = auStack_4b0;
  lVar5 = FUN_001f4bb8();
  __xprt = *(SVCXPRT **)(*(long *)(lVar5 + 0xe0) + (long)__fd * 8);
  if (__xprt != (SVCXPRT *)0x0) {
    do {
      bVar2 = (*__xprt->xp_ops->xp_recv)(__xprt,&rStack_570);
      if (bVar2 == 0) {
LAB_001f54b8:
        xVar3 = (*__xprt->xp_ops->xp_stat)(__xprt);
      }
      else {
        local_5b0.rq_prog = rStack_570.ru.RM_cmb.cb_prog;
        local_5b0.rq_vers = rStack_570.ru.RM_cmb.cb_vers;
        local_5b0.rq_proc = rStack_570.ru.RM_cmb.cb_proc;
        local_5b0.rq_cred.oa_base = rStack_570.ru.RM_cmb.cb_cred.oa_base;
        local_5b0.rq_cred._16_8_ = rStack_570.ru._48_8_;
        local_5b0.rq_clntcred = acStack_190;
        local_5b0.rq_xprt = __xprt;
        if (rStack_570.ru.RM_cmb.cb_cred.oa_flavor == 0) {
          (__xprt->xp_verf).oa_length = 0;
          (__xprt->xp_verf).oa_flavor = (enum_t)_null_auth;
LAB_001f5424:
          plVar6 = *(long **)(lVar5 + 0xe8);
          if (plVar6 == (long *)0x0) {
            p_Var8 = __xprt->xp_ops->xp_reply;
          }
          else {
            bVar1 = false;
            uVar9 = (caddr_t)0x0;
            uVar10 = (caddr_t)0xffffffffffffffff;
            do {
              while (plVar6[1] == local_5b0.rq_prog) {
                uVar7 = plVar6[2];
                bVar1 = true;
                if (uVar7 == local_5b0.rq_vers) {
                  (*(code *)plVar6[3])(&local_5b0,__xprt);
                  goto LAB_001f54b8;
                }
                plVar6 = (long *)*plVar6;
                if ((ulong)uVar7 < (ulong)uVar10) {
                  uVar10 = uVar7;
                }
                if ((ulong)uVar9 < (ulong)uVar7) {
                  uVar9 = uVar7;
                }
                if (plVar6 == (long *)0x0) goto LAB_001f547c;
              }
              plVar6 = (long *)*plVar6;
            } while (plVar6 != (long *)0x0);
LAB_001f547c:
            p_Var8 = __xprt->xp_ops->xp_reply;
            if (bVar1) {
              rStack_510.ru.RM_cmb.cb_proc = *(u_long *)&(__xprt->xp_verf).oa_length;
              rStack_510.ru.RM_cmb.cb_prog = *(u_long *)&__xprt->xp_verf;
              rStack_510.ru.RM_cmb.cb_vers = (u_long)(__xprt->xp_verf).oa_base;
              rStack_510.rm_direction = REPLY;
              rStack_510.ru.RM_rmb.rp_stat = MSG_ACCEPTED;
              rStack_510.ru.RM_cmb.cb_cred.oa_flavor = 2;
              rStack_510.ru.RM_cmb.cb_cred.oa_base = (caddr_t)uVar10;
              rStack_510.ru._48_8_ = uVar9;
              (*p_Var8)(__xprt,&rStack_510);
              goto LAB_001f54b8;
            }
          }
          rStack_510.ru.RM_cmb.cb_proc = *(u_long *)&(__xprt->xp_verf).oa_length;
          rStack_510.ru.RM_cmb.cb_prog = *(u_long *)&__xprt->xp_verf;
          rStack_510.ru.RM_cmb.cb_vers = (u_long)(__xprt->xp_verf).oa_base;
          rStack_510.rm_direction = REPLY;
          rStack_510.ru.RM_rmb.rp_stat = MSG_ACCEPTED;
          rStack_510.ru.RM_cmb.cb_cred.oa_flavor = 1;
          (*p_Var8)(__xprt,&rStack_510);
          goto LAB_001f54b8;
        }
        aVar4 = _authenticate(&local_5b0,&rStack_570);
        if (aVar4 == AUTH_OK) goto LAB_001f5424;
        rStack_510.rm_direction = REPLY;
        rStack_510.ru.RM_rmb.rp_stat = MSG_DENIED;
        rStack_510.ru.RM_cmb.cb_prog._0_4_ = 1;
        rStack_510.ru.RM_cmb.cb_vers._0_4_ = aVar4;
        (*__xprt->xp_ops->xp_reply)(__xprt,&rStack_510);
        xVar3 = (*__xprt->xp_ops->xp_stat)(__xprt);
      }
      if (xVar3 == XPRT_DIED) {
        (*__xprt->xp_ops->xp_destroy)(__xprt);
        return;
      }
    } while (xVar3 == XPRT_MOREREQS);
  }
  return;
}

