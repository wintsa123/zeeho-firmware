// 功能：功能未能确认；可见对 memcpy、xdr_opaque 的调用。
// rea decompile_all
// name: xdr_callmsg
// address: 0x1ec098
// body: available
// range: 0x1ec098-0x1ec477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ec2e8 to 0x1ebdb0 xdr_opaque_auth (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool_t xdr_callmsg(XDR *__xdrs,rpc_msg *__cmsg)

{
  msg_type mVar1;
  bool_t bVar2;
  uint *puVar3;
  int32_t *piVar4;
  void *pvVar5;
  caddr_t pcVar6;
  uint uVar7;
  uint uVar8;
  xdr_op xVar9;
  uint *__dest;
  
  xVar9 = __xdrs->x_op;
  if (xVar9 == XDR_ENCODE) {
    uVar8 = (__cmsg->ru).RM_cmb.cb_cred.oa_length;
    if (400 < uVar8) {
      return 0;
    }
    uVar7 = (__cmsg->ru).RM_cmb.cb_verf.oa_length;
    if (400 < uVar7) {
      return 0;
    }
    puVar3 = (uint *)(*__xdrs->x_ops->x_inline)
                               (__xdrs,(uVar8 + 3 & 0xfffffffc) + (uVar7 + 3 & 0xfffffffc) + 0x28);
    if (puVar3 != (uint *)0x0) {
      mVar1 = __cmsg->rm_direction;
      uVar8 = (mVar1 & 0xff00ff00) >> 8 | (mVar1 & 0xff00ff) << 8;
      uVar7 = (uint)__cmsg->rm_xid;
      uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
      *puVar3 = uVar7 >> 0x10 | uVar7 << 0x10;
      puVar3[1] = uVar8 >> 0x10 | uVar8 << 0x10;
      if (mVar1 != CALL) {
        return 0;
      }
      uVar8 = (uint)(__cmsg->ru).RM_cmb.cb_rpcvers;
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      puVar3[2] = uVar8 >> 0x10 | uVar8 << 0x10;
      if ((__cmsg->ru).RM_cmb.cb_rpcvers != 2) {
        return 0;
      }
      __dest = puVar3 + 8;
      uVar8 = (uint)(__cmsg->ru).RM_cmb.cb_prog;
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      puVar3[3] = uVar8 >> 0x10 | uVar8 << 0x10;
      uVar8 = (uint)(__cmsg->ru).RM_cmb.cb_vers;
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      puVar3[4] = uVar8 >> 0x10 | uVar8 << 0x10;
      uVar8 = (uint)(__cmsg->ru).RM_cmb.cb_proc;
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      puVar3[5] = uVar8 >> 0x10 | uVar8 << 0x10;
      uVar8 = (__cmsg->ru).RM_cmb.cb_cred.oa_flavor;
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      puVar3[6] = uVar8 >> 0x10 | uVar8 << 0x10;
      uVar8 = (__cmsg->ru).RM_cmb.cb_cred.oa_length;
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      puVar3[7] = uVar8 >> 0x10 | uVar8 << 0x10;
      uVar8 = (__cmsg->ru).RM_cmb.cb_cred.oa_length;
      if (uVar8 != 0) {
        pvVar5 = memcpy(__dest,(__cmsg->ru).RM_cmb.cb_cred.oa_base,(ulong)uVar8);
        __dest = (uint *)((long)pvVar5 +
                         ((ulong)((__cmsg->ru).RM_cmb.cb_cred.oa_length + 3) & 0xfffffffc));
      }
      uVar8 = (__cmsg->ru).RM_cmb.cb_verf.oa_flavor;
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      *__dest = uVar8 >> 0x10 | uVar8 << 0x10;
      uVar8 = (__cmsg->ru).RM_cmb.cb_verf.oa_length;
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      __dest[1] = uVar8 >> 0x10 | uVar8 << 0x10;
      uVar8 = (__cmsg->ru).RM_cmb.cb_verf.oa_length;
      if (uVar8 == 0) {
        return 1;
      }
      memcpy(__dest + 2,(__cmsg->ru).RM_cmb.cb_verf.oa_base,(ulong)uVar8);
      return 1;
    }
    xVar9 = __xdrs->x_op;
  }
  if ((xVar9 == XDR_DECODE) &&
     (puVar3 = (uint *)(*__xdrs->x_ops->x_inline)(__xdrs,0x20), puVar3 != (uint *)0x0)) {
    uVar8 = (*puVar3 & 0xff00ff00) >> 8 | (*puVar3 & 0xff00ff) << 8;
    uVar7 = (puVar3[1] & 0xff00ff00) >> 8 | (puVar3[1] & 0xff00ff) << 8;
    mVar1 = uVar7 >> 0x10 | uVar7 << 0x10;
    __cmsg->rm_xid = (ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
    __cmsg->rm_direction = mVar1;
    if ((mVar1 == CALL) &&
       (uVar8 = (puVar3[2] & 0xff00ff00) >> 8 | (puVar3[2] & 0xff00ff) << 8,
       uVar8 = uVar8 >> 0x10 | uVar8 << 0x10, (__cmsg->ru).RM_cmb.cb_rpcvers = (ulong)uVar8,
       uVar8 == 2)) {
      uVar8 = (puVar3[3] & 0xff00ff00) >> 8 | (puVar3[3] & 0xff00ff) << 8;
      (__cmsg->ru).RM_cmb.cb_prog = (ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
      uVar8 = (puVar3[4] & 0xff00ff00) >> 8 | (puVar3[4] & 0xff00ff) << 8;
      (__cmsg->ru).RM_cmb.cb_vers = (ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
      uVar8 = (puVar3[5] & 0xff00ff00) >> 8 | (puVar3[5] & 0xff00ff) << 8;
      (__cmsg->ru).RM_cmb.cb_proc = (ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
      uVar8 = (puVar3[6] & 0xff00ff00) >> 8 | (puVar3[6] & 0xff00ff) << 8;
      (__cmsg->ru).RM_cmb.cb_cred.oa_flavor = uVar8 >> 0x10 | uVar8 << 0x10;
      uVar8 = (puVar3[7] & 0xff00ff00) >> 8 | (puVar3[7] & 0xff00ff) << 8;
      uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
      (__cmsg->ru).RM_cmb.cb_cred.oa_length = uVar8;
      if (uVar8 != 0) {
        if (400 < uVar8) {
          return 0;
        }
        if ((__cmsg->ru).RM_cmb.cb_cred.oa_base == (caddr_t)0x0) {
          pcVar6 = malloc((ulong)uVar8);
          (__cmsg->ru).RM_cmb.cb_cred.oa_base = pcVar6;
        }
        piVar4 = (*__xdrs->x_ops->x_inline)(__xdrs,uVar8 + 3 & 0xfffffffc);
        if (piVar4 == (int32_t *)0x0) {
          bVar2 = xdr_opaque(__xdrs,(__cmsg->ru).RM_cmb.cb_cred.oa_base,
                             (__cmsg->ru).RM_cmb.cb_cred.oa_length);
          if (bVar2 == 0) {
            return 0;
          }
        }
        else {
          memcpy((__cmsg->ru).RM_cmb.cb_cred.oa_base,piVar4,
                 (ulong)(__cmsg->ru).RM_cmb.cb_cred.oa_length);
        }
      }
      puVar3 = (uint *)(*__xdrs->x_ops->x_inline)(__xdrs,8);
      if (puVar3 == (uint *)0x0) {
        bVar2 = xdr_enum(__xdrs,&(__cmsg->ru).RM_cmb.cb_verf.oa_flavor);
        if (bVar2 == 0) {
          return 0;
        }
        bVar2 = xdr_u_int(__xdrs,&(__cmsg->ru).RM_cmb.cb_verf.oa_length);
        if (bVar2 == 0) {
          return 0;
        }
        uVar8 = (__cmsg->ru).RM_cmb.cb_verf.oa_length;
      }
      else {
        uVar8 = (*puVar3 & 0xff00ff00) >> 8 | (*puVar3 & 0xff00ff) << 8;
        (__cmsg->ru).RM_cmb.cb_verf.oa_flavor = uVar8 >> 0x10 | uVar8 << 0x10;
        uVar8 = (puVar3[1] & 0xff00ff00) >> 8 | (puVar3[1] & 0xff00ff) << 8;
        uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
        (__cmsg->ru).RM_cmb.cb_verf.oa_length = uVar8;
      }
      if (uVar8 == 0) {
        return 1;
      }
      if (uVar8 < 0x191) {
        if ((__cmsg->ru).RM_cmb.cb_verf.oa_base == (caddr_t)0x0) {
          pcVar6 = malloc((ulong)uVar8);
          (__cmsg->ru).RM_cmb.cb_verf.oa_base = pcVar6;
        }
        piVar4 = (*__xdrs->x_ops->x_inline)(__xdrs,uVar8 + 3 & 0xfffffffc);
        if (piVar4 == (int32_t *)0x0) {
          bVar2 = xdr_opaque(__xdrs,(__cmsg->ru).RM_cmb.cb_verf.oa_base,
                             (__cmsg->ru).RM_cmb.cb_verf.oa_length);
          return (uint)(bVar2 != 0);
        }
        memcpy((__cmsg->ru).RM_cmb.cb_verf.oa_base,piVar4,
               (ulong)(__cmsg->ru).RM_cmb.cb_verf.oa_length);
        return 1;
      }
    }
  }
  else {
    bVar2 = xdr_u_long(__xdrs,&__cmsg->rm_xid);
    if ((((bVar2 != 0) &&
         ((((bVar2 = xdr_enum(__xdrs,(enum_t *)&__cmsg->rm_direction), bVar2 != 0 &&
            (__cmsg->rm_direction == CALL)) &&
           (bVar2 = xdr_u_long(__xdrs,(u_long *)&__cmsg->ru), bVar2 != 0)) &&
          (((__cmsg->ru).RM_cmb.cb_rpcvers == 2 &&
           (bVar2 = xdr_u_long(__xdrs,&(__cmsg->ru).RM_cmb.cb_prog), bVar2 != 0)))))) &&
        (bVar2 = xdr_u_long(__xdrs,&(__cmsg->ru).RM_cmb.cb_vers), bVar2 != 0)) &&
       ((bVar2 = xdr_u_long(__xdrs,&(__cmsg->ru).RM_cmb.cb_proc), bVar2 != 0 &&
        (bVar2 = xdr_opaque_auth(__xdrs,&(__cmsg->ru).RM_cmb.cb_cred), bVar2 != 0)))) {
      bVar2 = xdr_opaque_auth(__xdrs,&(__cmsg->ru).RM_cmb.cb_verf);
      return bVar2;
    }
  }
  return 0;
}

