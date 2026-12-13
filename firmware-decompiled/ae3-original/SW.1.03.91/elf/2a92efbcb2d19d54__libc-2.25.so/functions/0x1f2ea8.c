// 功能：功能未能确认；可见对 __rpc_thread_createerr、dcgettext 的调用。
// rea decompile_all
// name: clnttcp_create
// address: 0x1f2ea8
// body: available
// range: 0x1f2ea8-0x1f310f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CLIENT * clnttcp_create(sockaddr_in *__raddr,u_long __prog,u_long __version,int *__sockp,
                       u_int __sendsz,u_int __recvsz)

{
  XDR *__xdrs;
  undefined8 uVar1;
  long lVar2;
  undefined *puVar3;
  u_short uVar4;
  bool_t bVar5;
  int iVar6;
  CLIENT *__ptr;
  int *__tcp_handle;
  AUTH *pAVar7;
  undefined8 uVar8;
  rpc_createerr *prVar9;
  code *pcVar10;
  rpc_msg local_60;
  
  __ptr = malloc(0x18);
  __tcp_handle = malloc(0x98);
  if (__ptr == (CLIENT *)0x0 || __tcp_handle == (int *)0x0) {
    prVar9 = __rpc_thread_createerr();
    uVar8 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
    FUN_0015f0b8(0,"%s: %s","clnttcp_create",uVar8);
    prVar9->cf_stat = RPC_SYSTEMERROR;
    (prVar9->cf_error).ru.RE_errno = 0xc;
    goto LAB_001f309c;
  }
  if (__raddr->sin_port == 0) {
    uVar4 = pmap_getport(__raddr,__prog,__version,6);
    if (uVar4 == 0) goto LAB_001f309c;
    __raddr->sin_port = uVar4 >> 8 | uVar4 << 8;
    iVar6 = *__sockp;
    if (iVar6 < 0) goto LAB_001f3010;
LAB_001f2f0c:
    __tcp_handle[1] = 0;
  }
  else {
    iVar6 = *__sockp;
    if (-1 < iVar6) goto LAB_001f2f0c;
LAB_001f3010:
    iVar6 = socket(2,1,6);
    *__sockp = iVar6;
    bindresvport(iVar6,(sockaddr_in *)0x0);
    if ((*__sockp < 0) || (iVar6 = connect(*__sockp,(sockaddr *)__raddr,0x10), iVar6 < 0)) {
      prVar9 = __rpc_thread_createerr();
      puVar3 = PTR_00246e40;
      lVar2 = tpidr_el0;
      (prVar9->cf_error).ru.RE_errno = *(int *)(puVar3 + lVar2);
      prVar9->cf_stat = RPC_SYSTEMERROR;
      if (-1 < *__sockp) {
        close(*__sockp);
      }
      goto LAB_001f309c;
    }
    iVar6 = *__sockp;
    __tcp_handle[1] = 1;
  }
  *__tcp_handle = iVar6;
  uVar8 = *(undefined8 *)__raddr;
  uVar1 = *(undefined8 *)__raddr->sin_zero;
  __tcp_handle[4] = 0;
  __tcp_handle[5] = 0;
  __tcp_handle[6] = 0;
  __xdrs = (XDR *)(__tcp_handle + 0x1a);
  *(undefined8 *)(__tcp_handle + 7) = uVar8;
  *(undefined8 *)(__tcp_handle + 9) = uVar1;
  local_60.rm_xid = FUN_001f14a0();
  local_60.rm_direction = CALL;
  local_60.ru.RM_cmb.cb_rpcvers = 2;
  local_60.ru.RM_cmb.cb_prog = __prog;
  local_60.ru.RM_cmb.cb_vers = __version;
  xdrmem_create(__xdrs,(caddr_t)(__tcp_handle + 0x12),0x18,XDR_ENCODE);
  bVar5 = xdr_callhdr(__xdrs,&local_60);
  if (bVar5 != 0) {
    iVar6 = (**(code **)(*(long *)(__tcp_handle + 0x1c) + 0x20))(__xdrs);
    pcVar10 = *(code **)(*(long *)(__tcp_handle + 0x1c) + 0x38);
    __tcp_handle[0x18] = iVar6;
    if (pcVar10 != (code *)0x0) {
      (*pcVar10)(__xdrs);
    }
    xdrrec_create(__xdrs,__sendsz,__recvsz,(caddr_t)__tcp_handle,FUN_001f2d80,FUN_001f2cd0);
    __ptr->cl_ops = (clnt_ops *)&PTR_FUN_00246478;
    __ptr->cl_private = (caddr_t)__tcp_handle;
    pAVar7 = authnone_create();
    __ptr->cl_auth = pAVar7;
    return __ptr;
  }
  if (__tcp_handle[1] != 0) {
    close(*__sockp);
  }
LAB_001f309c:
  free(__tcp_handle);
  free(__ptr);
  return (CLIENT *)0x0;
}

