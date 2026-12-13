// 功能：功能未能确认；可见对 svc_getreq、xdr_replymsg 的调用。
// rea decompile_all
// name: FUN_001ea910
// address: 0x1ea910
// body: available
// range: 0x1ea910-0x1eaba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001ea910(long *param_1,undefined8 param_2,code *param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6)

{
  XDR *__xdrs;
  opaque_auth *poVar1;
  clnt_stat cVar2;
  bool_t bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  code *pcVar7;
  undefined8 local_88 [2];
  rpc_err local_78;
  undefined1 auStack_60 [96];
  
  local_88[0] = param_2;
  lVar6 = FUN_001f4bb8();
  lVar6 = *(long *)(lVar6 + 0xb8);
  if (lVar6 == 0) {
    return 0x10;
  }
  __xdrs = (XDR *)(lVar6 + 0x18);
  while( true ) {
    pcVar7 = *(code **)(*(long *)(lVar6 + 0x20) + 0x28);
    __xdrs->x_op = XDR_ENCODE;
    (*pcVar7)(__xdrs,0);
    pcVar7 = *(code **)(*(long *)(lVar6 + 0x20) + 0x18);
    *(long *)(lVar6 + 0x22a8) = *(long *)(lVar6 + 0x22a8) + 1;
    iVar4 = (*pcVar7)(__xdrs,lVar6 + 0x22a8,*(undefined4 *)(lVar6 + 0x22c0));
    if ((((iVar4 == 0) ||
         (iVar4 = (**(code **)(*(long *)(lVar6 + 0x20) + 8))(__xdrs,local_88), iVar4 == 0)) ||
        (iVar4 = (**(code **)(*(long *)(*param_1 + 0x38) + 8))(*param_1,__xdrs), iVar4 == 0)) ||
       (iVar4 = (*param_3)(__xdrs,param_4), iVar4 == 0)) {
      return 1;
    }
    (**(code **)(*(long *)(lVar6 + 0x20) + 0x20))(__xdrs);
    svc_getreq(1);
    pcVar7 = *(code **)(*(long *)(lVar6 + 0x20) + 0x28);
    __xdrs->x_op = XDR_DECODE;
    (*pcVar7)(__xdrs,0);
    auStack_60._40_8_ = DAT_0024b7b0;
    auStack_60._24_8_ = _null_auth;
    auStack_60._32_8_ = DAT_0024b7a8;
    auStack_60._56_8_ = param_6;
    auStack_60._64_8_ = param_5;
    bVar3 = xdr_replymsg(__xdrs,(rpc_msg *)auStack_60);
    if (bVar3 == 0) {
      return 2;
    }
    _seterr_reply((rpc_msg *)auStack_60,&local_78);
    cVar2 = local_78.re_status;
    if (local_78.re_status == RPC_SUCCESS) break;
    iVar4 = (**(code **)(*(long *)(*param_1 + 0x38) + 0x18))(*param_1);
    if (iVar4 == 0) {
      return cVar2;
    }
  }
  poVar1 = (opaque_auth *)(auStack_60 + 0x18);
  iVar4 = (**(code **)(*(long *)(*param_1 + 0x38) + 0x10))(*param_1,poVar1);
  if (iVar4 == 0) {
    return 7;
  }
  iVar5 = (**(code **)(*(long *)(*param_1 + 0x38) + 0x10))(*param_1,poVar1);
  iVar4 = 0;
  if (iVar5 == 0) {
    iVar4 = 7;
  }
  if (auStack_60._32_8_ == 0) {
    return iVar4;
  }
  *(undefined4 *)(lVar6 + 0x18) = 2;
  xdr_opaque_auth(__xdrs,poVar1);
  return iVar4;
}

