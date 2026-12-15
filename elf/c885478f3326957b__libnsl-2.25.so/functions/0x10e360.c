// 功能：功能未能确认；可见对 __pthread_mutex_lock、__rpc_thread_svc_max_pollfd 的调用。
// rea decompile_all
// name: FUN_0010e360
// address: 0x10e360
// body: available
// range: 0x10e360-0x10e563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x121f80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0010e360(long *param_1,undefined8 param_2,long param_3)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  pollfd **pppVar7;
  int *piVar8;
  long lVar9;
  pollfd *ppVar10;
  undefined4 uVar11;
  pollfd apStack_480 [128];
  int local_4;
  
  __pthread_mutex_lock(&DAT_00124918);
  DAT_00124910 = param_3;
  piVar6 = __rpc_thread_svc_max_pollfd();
  puVar4 = PTR_00121f80;
  lVar2 = tpidr_el0;
LAB_0010e3c4:
  do {
    iVar5 = *piVar6;
    lVar9 = (long)iVar5;
    lVar3 = -(lVar9 * 8 + 0x12U & 0xfffffffffffffff0);
    if (iVar5 == 0) {
      pppVar7 = __rpc_thread_svc_pollfd();
      if (*pppVar7 != (pollfd *)0x0) goto LAB_0010e460;
LAB_0010e4e8:
      uVar11 = 0x1f;
      goto LAB_0010e4ec;
    }
    if (iVar5 < 1) goto LAB_0010e460;
    pppVar7 = __rpc_thread_svc_pollfd();
    piVar8 = (int *)((long)apStack_480 + lVar3 + 0x400);
    ppVar10 = *pppVar7;
    do {
      piVar1 = piVar8 + 2;
      *piVar8 = ppVar10->fd;
      *(short *)(piVar8 + 1) = ppVar10->events;
      *(undefined2 *)((long)piVar8 + 6) = 0;
      piVar8 = piVar1;
      ppVar10 = ppVar10 + 1;
    } while (piVar1 != (int *)((long)apStack_480 + (ulong)(iVar5 - 1) * 8 + lVar3 + 0x408));
    iVar5 = __poll((long)apStack_480 + lVar3 + 0x400,lVar9,25000);
    while (iVar5 == -1) {
      if (*(int *)(puVar4 + lVar2) != 4) goto LAB_0010e4e8;
      lVar9 = (long)*piVar6;
LAB_0010e460:
      iVar5 = __poll((long)apStack_480 + lVar3 + 0x400,lVar9,25000);
    }
    if (iVar5 == 0) {
      local_4 = 0;
      iVar5 = (*(code *)**(undefined8 **)(*param_1 + 8))
                        (*param_1,0x11,xdr_netobj,param_2,xdr_bool,&local_4,0x19,0);
      if (iVar5 == 0) {
        if (local_4 != 0) goto LAB_0010e3c4;
      }
      else {
        local_4 = 0;
      }
      uVar11 = 0x1f;
      syslog(3,"NIS+: callback timed out");
      goto LAB_0010e4ec;
    }
    svc_getreq_poll((pollfd *)((long)apStack_480 + lVar3 + 0x400),iVar5);
    if (*(int *)(DAT_00124910 + 0x14) != 0) {
      uVar11 = *(undefined4 *)(DAT_00124910 + 0x18);
LAB_0010e4ec:
      __pthread_mutex_unlock(&DAT_00124918);
      return uVar11;
    }
  } while( true );
}

