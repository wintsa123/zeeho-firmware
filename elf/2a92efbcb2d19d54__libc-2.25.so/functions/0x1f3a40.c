// 功能：功能未能确认；可见对 __rpc_thread_createerr、dcgettext 的调用。
// rea decompile_all
// name: __libc_clntudp_bufcreate
// address: 0x1f3a40
// body: available
// range: 0x1f3a40-0x1f3ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
__libc_clntudp_bufcreate
          (sockaddr_in *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,int *param_6,int param_7,int param_8,uint param_9)

{
  XDR *__xdrs;
  uint __size;
  uint uVar1;
  in_port_t iVar2;
  long lVar3;
  undefined *puVar4;
  u_short uVar5;
  bool_t bVar6;
  int iVar7;
  undefined8 *__ptr;
  int *__ptr_00;
  AUTH *pAVar8;
  undefined8 uVar9;
  rpc_createerr *prVar10;
  undefined4 local_64;
  rpc_msg local_60;
  
  __size = param_7 + 3U & 0xfffffffc;
  uVar1 = param_8 + 3U & 0xfffffffc;
  __ptr = malloc(0x18);
  __ptr_00 = malloc((ulong)uVar1 + 0xa0 + (ulong)__size);
  if (__ptr == (undefined8 *)0x0 || __ptr_00 == (int *)0x0) {
    prVar10 = __rpc_thread_createerr();
    uVar9 = dcgettext(&_libc_intl_domainname,"out of memory\n",5);
    FUN_0015f0b8(0,"%s: %s","clntudp_create",uVar9);
    prVar10->cf_stat = RPC_SYSTEMERROR;
    (prVar10->cf_error).ru.RE_errno = 0xc;
    if (__ptr_00 == (int *)0x0) goto LAB_001f3ae4;
  }
  else {
    iVar2 = param_1->sin_port;
    *(ulong *)(__ptr_00 + 0x24) = (long)__ptr_00 + (ulong)uVar1 + 0x9c;
    if (iVar2 == 0) {
      uVar5 = pmap_getport(param_1,param_2,param_3,0x11);
      if (uVar5 == 0) goto LAB_001f3adc;
      param_1->sin_port = uVar5 >> 8 | uVar5 << 8;
    }
    uVar9 = *(undefined8 *)param_1->sin_zero;
    *(undefined8 *)(__ptr_00 + 2) = *(undefined8 *)param_1;
    *(undefined8 *)(__ptr_00 + 4) = uVar9;
    __ptr_00[6] = 0x10;
    __ptr[1] = &DAT_002464a8;
    __ptr[2] = __ptr_00;
    *(undefined8 *)(__ptr_00 + 8) = param_4;
    *(undefined8 *)(__ptr_00 + 10) = param_5;
    __ptr_00[0xc] = -1;
    __ptr_00[0xd] = -1;
    __ptr_00[0xe] = -1;
    __ptr_00[0xf] = -1;
    __ptr_00[0x23] = __size;
    __ptr_00[0x26] = uVar1;
    local_60.rm_xid = FUN_001f14a0();
    __xdrs = (XDR *)(__ptr_00 + 0x16);
    local_60.rm_direction = CALL;
    local_60.ru.RM_cmb.cb_rpcvers = 2;
    local_60.ru.RM_cmb.cb_prog = param_2;
    local_60.ru.RM_cmb.cb_vers = param_3;
    xdrmem_create(__xdrs,*(caddr_t *)(__ptr_00 + 0x24),__size,XDR_ENCODE);
    bVar6 = xdr_callhdr(__xdrs,&local_60);
    if (bVar6 != 0) {
      iVar7 = (**(code **)(*(long *)(__ptr_00 + 0x18) + 0x20))(__xdrs);
      __ptr_00[0x22] = iVar7;
      iVar7 = *param_6;
      if (-1 < iVar7) {
        __ptr_00[1] = 0;
LAB_001f3bb0:
        *__ptr_00 = iVar7;
        pAVar8 = authnone_create();
        *__ptr = pAVar8;
        return __ptr;
      }
      iVar7 = socket(2,param_9 | 0x802,0x11);
      *param_6 = iVar7;
      if (-1 < iVar7) {
        bindresvport(iVar7,(sockaddr_in *)0x0);
        local_64 = 1;
        setsockopt(*param_6,0,0xb,&local_64,4);
        __ptr_00[1] = 1;
        iVar7 = *param_6;
        goto LAB_001f3bb0;
      }
      prVar10 = __rpc_thread_createerr();
      puVar4 = PTR_00246e40;
      lVar3 = tpidr_el0;
      iVar7 = *(int *)(puVar4 + lVar3);
      prVar10->cf_stat = RPC_SYSTEMERROR;
      (prVar10->cf_error).ru.RE_errno = iVar7;
    }
  }
LAB_001f3adc:
  free(__ptr_00);
LAB_001f3ae4:
  if (__ptr == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  free(__ptr);
  return (undefined8 *)0x0;
}

