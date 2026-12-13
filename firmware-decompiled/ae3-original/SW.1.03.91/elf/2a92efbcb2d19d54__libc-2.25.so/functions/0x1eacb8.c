// 功能：功能未能确认；可见对 calloc、strcmp 的调用。
// rea decompile_all
// name: callrpc
// address: 0x1eacb8
// body: available
// range: 0x1eacb8-0x1eae8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int callrpc(char *__host,u_long __prognum,u_long __versnum,u_long __procnum,xdrproc_t __inproc,
           char *__in,xdrproc_t __outproc,char *__out)

{
  int iVar1;
  clnt_stat cVar2;
  long lVar3;
  long lVar4;
  rpc_createerr *prVar5;
  CLIENT *pCVar6;
  undefined1 *puVar7;
  long *plVar8;
  sockaddr_in sStack_10;
  
  lVar3 = FUN_001f4bb8();
  plVar8 = *(long **)(lVar3 + 0xc0);
  if (plVar8 == (long *)0x0) {
    plVar8 = calloc(1,0x30);
    if (plVar8 == (long *)0x0) {
      return 0;
    }
    lVar4 = plVar8[5];
    *(long **)(lVar3 + 0xc0) = plVar8;
  }
  else {
    lVar4 = plVar8[5];
  }
  if (lVar4 == 0) {
    puVar7 = malloc(0x100);
    plVar8[5] = (long)puVar7;
    *puVar7 = 0;
    *(undefined4 *)(plVar8 + 1) = 0xffffffff;
  }
  if ((((plVar8[4] == 0) || (plVar8[2] != __prognum)) || (plVar8[3] != __versnum)) ||
     (iVar1 = strcmp((char *)plVar8[5],__host), iVar1 != 0)) {
    plVar8[4] = 0;
    if ((int)plVar8[1] != -1) {
      close((int)plVar8[1]);
      *(undefined4 *)(plVar8 + 1) = 0xffffffff;
    }
    if (*plVar8 != 0) {
      (**(code **)(*(long *)(*plVar8 + 8) + 0x20))();
      *plVar8 = 0;
    }
    iVar1 = FUN_001f8698(__host,&sStack_10);
    if (iVar1 == 0) {
      pCVar6 = clntudp_create(&sStack_10,__prognum,__versnum,(timeval)ZEXT816(5),(int *)(plVar8 + 1)
                             );
      *plVar8 = (long)pCVar6;
      if (pCVar6 != (CLIENT *)0x0) {
        plVar8[2] = __prognum;
        plVar8[3] = __versnum;
        plVar8[4] = 1;
        strncpy((char *)plVar8[5],__host,0xff);
        *(undefined1 *)(plVar8[5] + 0xff) = 0;
        goto LAB_001eadd4;
      }
    }
    prVar5 = __rpc_thread_createerr();
    cVar2 = prVar5->cf_stat;
  }
  else {
LAB_001eadd4:
    iVar1 = (*(code *)**(undefined8 **)(*plVar8 + 8))
                      (*plVar8,__procnum,__inproc,__in,__outproc,__out,0x19,0);
    cVar2 = RPC_SUCCESS;
    if (iVar1 != 0) {
      plVar8[4] = 0;
      return iVar1;
    }
  }
  return cVar2;
}

