// 功能：功能未能确认；可见对 __rpc_thread_createerr、dcgettext 的调用。
// rea decompile_all
// name: clntunix_create
// address: 0x1f0a08
// body: available
// range: 0x1f0a08-0x1f0c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CLIENT * clntunix_create(sockaddr_un *__raddr,u_long __program,u_long __version,int *__sockp,
                        u_int __sendsz,u_int __recvsz)

{
  XDR *__xdrs;
  long lVar1;
  undefined *puVar2;
  bool_t bVar3;
  int iVar4;
  int *__tcp_handle;
  CLIENT *__ptr;
  AUTH *pAVar5;
  size_t sVar6;
  rpc_createerr *prVar7;
  undefined8 uVar8;
  code *pcVar9;
  rpc_msg local_60;
  
  __tcp_handle = malloc(0xf8);
  __ptr = malloc(0x18);
  if (__ptr == (CLIENT *)0x0 || __tcp_handle == (int *)0x0) {
    prVar7 = __rpc_thread_createerr();
    uVar8 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
    FUN_0015f0b8(0,"%s: %s","clntunix_create",uVar8);
    prVar7->cf_stat = RPC_SYSTEMERROR;
    (prVar7->cf_error).ru.RE_errno = 0xc;
  }
  else {
    iVar4 = *__sockp;
    if (iVar4 < 0) {
      iVar4 = socket(1,1,0);
      *__sockp = iVar4;
      sVar6 = strlen(__raddr->sun_path);
      if ((iVar4 < 0) || (iVar4 = connect(iVar4,(sockaddr *)__raddr,(int)sVar6 + 3), iVar4 < 0)) {
        prVar7 = __rpc_thread_createerr();
        puVar2 = PTR_00246e40;
        lVar1 = tpidr_el0;
        (prVar7->cf_error).ru.RE_errno = *(int *)(puVar2 + lVar1);
        prVar7->cf_stat = RPC_SYSTEMERROR;
        if (*__sockp != -1) {
          close(*__sockp);
        }
        goto LAB_001f0bc8;
      }
      iVar4 = *__sockp;
      __tcp_handle[1] = 1;
    }
    else {
      __tcp_handle[1] = 0;
    }
    *__tcp_handle = iVar4;
    __tcp_handle[4] = 0;
    __tcp_handle[5] = 0;
    __xdrs = (XDR *)(__tcp_handle + 0x32);
    __tcp_handle[6] = 0;
    memcpy(__tcp_handle + 7,__raddr,0x6e);
    local_60.rm_xid = FUN_001f14a0();
    local_60.rm_direction = CALL;
    local_60.ru.RM_cmb.cb_rpcvers = 2;
    local_60.ru.RM_cmb.cb_prog = __program;
    local_60.ru.RM_cmb.cb_vers = __version;
    xdrmem_create(__xdrs,(caddr_t)(__tcp_handle + 0x2a),0x18,XDR_ENCODE);
    bVar3 = xdr_callhdr(__xdrs,&local_60);
    if (bVar3 != 0) {
      iVar4 = (**(code **)(*(long *)(__tcp_handle + 0x34) + 0x20))(__xdrs);
      pcVar9 = *(code **)(*(long *)(__tcp_handle + 0x34) + 0x38);
      __tcp_handle[0x30] = iVar4;
      if (pcVar9 != (code *)0x0) {
        (*pcVar9)(__xdrs);
      }
      xdrrec_create(__xdrs,__sendsz,__recvsz,(caddr_t)__tcp_handle,FUN_001f0858,FUN_001f07b8);
      __ptr->cl_ops = (clnt_ops *)&PTR_FUN_00246398;
      __ptr->cl_private = (caddr_t)__tcp_handle;
      pAVar5 = authnone_create();
      __ptr->cl_auth = pAVar5;
      return __ptr;
    }
    if (__tcp_handle[1] != 0) {
      close(*__sockp);
    }
  }
LAB_001f0bc8:
  free(__tcp_handle);
  free(__ptr);
  return (CLIENT *)0x0;
}

