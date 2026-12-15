// 功能：功能未能确认；可见对 strlen、__stpcpy 的调用。
// rea decompile_all
// name: FUN_0010e080
// address: 0x10e080
// body: available
// range: 0x10e080-0x10e35b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10e1c8 to 0x103a50 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0010e080(long param_1,SVCXPRT *param_2)

{
  long lVar1;
  bool_t bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  char *pcVar6;
  ulong extraout_x0;
  size_t sVar7;
  size_t sVar8;
  ulong extraout_x0_00;
  code *__xdr_results;
  code *__xdr_args;
  ulong uVar9;
  char acStack_110 [128];
  undefined4 local_14;
  undefined8 local_10;
  long local_8;
  
  lVar5 = *(long *)(param_1 + 0x10);
  if (lVar5 == 1) {
    local_10 = 0;
    local_8 = 0;
    bVar2 = (*param_2->xp_ops->xp_getargs)(param_2,xdr_cback_data,(caddr_t)&local_10);
    if (bVar2 == 0) goto LAB_0010e320;
    local_14 = 0;
    if ((uint)local_10 != 0) {
      uVar4 = 0;
      do {
        lVar1 = local_8;
        uVar9 = (ulong)uVar4;
        lVar5 = *(long *)(local_8 + uVar9 * 8);
        pcVar6 = *(char **)(lVar5 + 8);
        sVar7 = strlen(pcVar6);
        sVar8 = strlen(*(char **)(lVar5 + 0x20));
        lVar5 = -(sVar7 + sVar8 + 0x12 & 0xfffffffffffffff0);
        pcVar6 = __stpcpy(acStack_110 + lVar5 + 0x80,pcVar6);
        *pcVar6 = '.';
        strcpy(pcVar6 + 1,*(char **)(*(long *)(lVar1 + uVar9 * 8) + 0x20));
        iVar3 = (**(code **)(DAT_00124910 + 0x20))
                          (acStack_110 + lVar5 + 0x80,*(undefined8 *)(lVar1 + uVar9 * 8),
                           *(undefined8 *)(DAT_00124910 + 0x28));
        lVar5 = DAT_00124910;
        if (iVar3 != 0) {
          local_14 = 1;
          __xdr_args = xdr_cback_data;
          *(undefined4 *)(DAT_00124910 + 0x14) = 1;
          *(undefined4 *)(lVar5 + 0x18) = 0;
          __xdr_results = xdr_bool;
          goto LAB_0010e170;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)local_10);
    }
    __xdr_args = xdr_cback_data;
    __xdr_results = xdr_bool;
  }
  else {
    if (lVar5 == 0) {
      uVar4 = svc_sendreply(param_2,xdr_void,(caddr_t)0x0);
      return (ulong)uVar4;
    }
    if (lVar5 != 2) {
      if (lVar5 != 3) {
        svcerr_noproc(param_2);
        return extraout_x0;
      }
      local_10 = 0;
      local_8 = 0;
      __xdr_args = (code *)&LAB_0010af20;
      bVar2 = (*param_2->xp_ops->xp_getargs)(param_2,(xdrproc_t)&LAB_0010af20,(caddr_t)&local_10);
      lVar5 = DAT_00124910;
      if (bVar2 == 0) {
LAB_0010e320:
        svcerr_decode(param_2);
        return extraout_x0_00;
      }
      local_14 = 1;
      *(undefined4 *)(DAT_00124910 + 0x14) = 1;
      *(uint *)(lVar5 + 0x18) = (uint)local_10;
      iVar3 = svc_sendreply(param_2,xdr_void,(caddr_t)&local_14);
      goto joined_r0x0010e17c;
    }
    local_10 = 0;
    local_8 = 0;
    __xdr_results = xdr_void;
    bVar2 = (*param_2->xp_ops->xp_getargs)(param_2,xdr_void,(caddr_t)&local_10);
    lVar5 = DAT_00124910;
    if (bVar2 == 0) goto LAB_0010e320;
    local_14 = 1;
    *(undefined4 *)(DAT_00124910 + 0x14) = 1;
    *(undefined4 *)(lVar5 + 0x18) = 0;
    __xdr_args = __xdr_results;
  }
LAB_0010e170:
  iVar3 = svc_sendreply(param_2,__xdr_results,(caddr_t)&local_14);
joined_r0x0010e17c:
  if (iVar3 == 0) {
    svcerr_systemerr(param_2);
  }
  uVar4 = (*param_2->xp_ops->xp_freeargs)(param_2,__xdr_args,(caddr_t)&local_10);
  if (uVar4 == 0) {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"unable to free arguments",5);
    fputs(pcVar6,_stderr);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  return (ulong)uVar4;
}

