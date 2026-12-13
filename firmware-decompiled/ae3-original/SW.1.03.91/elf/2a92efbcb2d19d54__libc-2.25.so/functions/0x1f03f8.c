// 功能：功能未能确认；可见对 xdrrec_endofrecord、xdrrec_skiprecord 的调用。
// rea decompile_all
// name: FUN_001f03f8
// address: 0x1f03f8
// body: available
// range: 0x1f03f8-0x1f06b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f03f8(long *param_1,undefined8 param_2,code *param_3,undefined8 param_4,code *param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  XDR *__xdrs;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  bool_t bVar4;
  code *pcVar5;
  long lVar6;
  uint __sendnow;
  int local_8c;
  undefined8 local_68;
  undefined1 local_60 [64];
  code *pcStack_20;
  
  lVar6 = param_1[2];
  __xdrs = (XDR *)(lVar6 + 200);
  if (*(int *)(lVar6 + 0x18) == 0) {
    *(undefined8 *)(lVar6 + 8) = param_7;
    *(undefined8 *)(lVar6 + 0x10) = param_8;
  }
  __sendnow = 1;
  if ((param_5 == (code *)0x0) && (*(long *)(lVar6 + 8) == 0)) {
    __sendnow = (uint)(*(long *)(lVar6 + 0x10) != 0);
  }
  local_8c = 3;
  local_68 = param_2;
  while( true ) {
    uVar1 = *(undefined4 *)(lVar6 + 0xc0);
    pcVar5 = *(code **)(*(long *)(lVar6 + 0xd0) + 0x18);
    uVar2 = *(int *)(lVar6 + 0xa8) - 1;
    __xdrs->x_op = XDR_ENCODE;
    *(undefined4 *)(lVar6 + 0x90) = 0;
    *(uint *)(lVar6 + 0xa8) = uVar2;
    uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
    iVar3 = (*pcVar5)(__xdrs,lVar6 + 0xa8,uVar1);
    if ((((iVar3 == 0) ||
         (iVar3 = (**(code **)(*(long *)(lVar6 + 0xd0) + 8))(__xdrs,&local_68), iVar3 == 0)) ||
        (iVar3 = (**(code **)(*(long *)(*param_1 + 0x38) + 8))(*param_1,__xdrs), iVar3 == 0)) ||
       (iVar3 = (*param_3)(__xdrs,param_4), iVar3 == 0)) {
      if (*(int *)(lVar6 + 0x90) == 0) {
        *(undefined4 *)(lVar6 + 0x90) = 1;
      }
      xdrrec_endofrecord(__xdrs,1);
      return *(int *)(lVar6 + 0x90);
    }
    bVar4 = xdrrec_endofrecord(__xdrs,__sendnow);
    if (bVar4 == 0) {
      *(undefined4 *)(lVar6 + 0x90) = 3;
      return 3;
    }
    if (__sendnow == 0) {
      return 0;
    }
    if ((*(long *)(lVar6 + 8) == 0) && (*(long *)(lVar6 + 0x10) == 0)) {
      *(undefined4 *)(lVar6 + 0x90) = 5;
      return 5;
    }
    __xdrs->x_op = XDR_DECODE;
    do {
      while( true ) {
        local_60._24_8_ = _null_auth;
        local_60._32_8_ = DAT_0024b7a8;
        local_60._40_8_ = DAT_0024b7b0;
        local_60._56_8_ = (caddr_t)0x0;
        pcStack_20 = xdr_void;
        bVar4 = xdrrec_skiprecord(__xdrs);
        if (bVar4 == 0) goto LAB_001f05e0;
        bVar4 = xdr_replymsg(__xdrs,(rpc_msg *)local_60);
        if (bVar4 != 0) break;
        if (*(int *)(lVar6 + 0x90) != 0) {
          return *(int *)(lVar6 + 0x90);
        }
      }
    } while (local_60._0_8_ != (ulong)(uVar2 >> 0x10 | uVar2 << 0x10));
    _seterr_reply((rpc_msg *)local_60,(rpc_err *)(lVar6 + 0x90));
    if (*(int *)(lVar6 + 0x90) == 0) break;
    local_8c = local_8c + -1;
    if (local_8c == 0) {
      return *(int *)(lVar6 + 0x90);
    }
    iVar3 = (**(code **)(*(long *)(*param_1 + 0x38) + 0x18))(*param_1);
    if (iVar3 == 0) {
LAB_001f05e0:
      return *(int *)(lVar6 + 0x90);
    }
  }
  iVar3 = (**(code **)(*(long *)(*param_1 + 0x38) + 0x10))(*param_1,local_60 + 0x18);
  if (iVar3 == 0) {
    *(undefined4 *)(lVar6 + 0x90) = 7;
    *(undefined4 *)(lVar6 + 0x98) = 6;
  }
  else {
    iVar3 = (*param_5)(__xdrs,param_6);
    if ((iVar3 == 0) && (*(int *)(lVar6 + 0x90) == 0)) {
      *(undefined4 *)(lVar6 + 0x90) = 2;
    }
  }
  if (local_60._32_8_ != 0) {
    *(undefined4 *)(lVar6 + 200) = 2;
    xdr_opaque_auth(__xdrs,(opaque_auth *)(local_60 + 0x18));
    return *(int *)(lVar6 + 0x90);
  }
  goto LAB_001f05e0;
}

