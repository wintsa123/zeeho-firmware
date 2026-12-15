// 功能：功能未能确认；可见对 strcmp、strcpy 的调用。
// rea decompile_all
// name: clnt_create
// address: 0x1f2218
// body: available
// range: 0x1f2218-0x1f2407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CLIENT * clnt_create(char *__host,u_long __prog,u_long __vers,char *__prot)

{
  long lVar1;
  undefined *puVar2;
  char *__buf;
  int iVar3;
  CLIENT *pCVar4;
  rpc_createerr *prVar5;
  size_t __buflen;
  char acStack_4f0 [1040];
  int local_8c;
  protoent *local_88;
  sockaddr_in sStack_80;
  sockaddr_un local_70;
  
  iVar3 = strcmp(__prot,"unix");
  if (iVar3 == 0) {
    local_70.sun_path[0x60] = '\0';
    local_70.sun_path[0x61] = '\0';
    local_70.sun_path[0x62] = '\0';
    local_70.sun_path[99] = '\0';
    local_70.sun_path[100] = '\0';
    local_70.sun_path[0x65] = '\0';
    local_70.sun_path[0x66] = '\0';
    local_70.sun_path[0x67] = '\0';
    local_70.sun_path[0x68] = '\0';
    local_70.sun_path[0x69] = '\0';
    local_70.sun_path[0x6a] = '\0';
    local_70.sun_path[0x6b] = '\0';
    local_70.sun_family = 1;
    local_70.sun_path[0] = '\0';
    local_70.sun_path[1] = '\0';
    local_70.sun_path[2] = '\0';
    local_70.sun_path[3] = '\0';
    local_70.sun_path[4] = '\0';
    local_70.sun_path[5] = '\0';
    local_70.sun_path[6] = '\0';
    local_70.sun_path[7] = '\0';
    local_70.sun_path[8] = '\0';
    local_70.sun_path[9] = '\0';
    local_70.sun_path[10] = '\0';
    local_70.sun_path[0xb] = '\0';
    local_70.sun_path[0xc] = '\0';
    local_70.sun_path[0xd] = '\0';
    local_70.sun_path[0xe] = '\0';
    local_70.sun_path[0xf] = '\0';
    local_70.sun_path[0x10] = '\0';
    local_70.sun_path[0x11] = '\0';
    local_70.sun_path[0x12] = '\0';
    local_70.sun_path[0x13] = '\0';
    local_70.sun_path[0x14] = '\0';
    local_70.sun_path[0x15] = '\0';
    local_70.sun_path[0x16] = '\0';
    local_70.sun_path[0x17] = '\0';
    local_70.sun_path[0x18] = '\0';
    local_70.sun_path[0x19] = '\0';
    local_70.sun_path[0x1a] = '\0';
    local_70.sun_path[0x1b] = '\0';
    local_70.sun_path[0x1c] = '\0';
    local_70.sun_path[0x1d] = '\0';
    local_70.sun_path[0x1e] = '\0';
    local_70.sun_path[0x1f] = '\0';
    local_70.sun_path[0x20] = '\0';
    local_70.sun_path[0x21] = '\0';
    local_70.sun_path[0x22] = '\0';
    local_70.sun_path[0x23] = '\0';
    local_70.sun_path[0x24] = '\0';
    local_70.sun_path[0x25] = '\0';
    local_70.sun_path[0x26] = '\0';
    local_70.sun_path[0x27] = '\0';
    local_70.sun_path[0x28] = '\0';
    local_70.sun_path[0x29] = '\0';
    local_70.sun_path[0x2a] = '\0';
    local_70.sun_path[0x2b] = '\0';
    local_70.sun_path[0x2c] = '\0';
    local_70.sun_path[0x2d] = '\0';
    local_70.sun_path[0x2e] = '\0';
    local_70.sun_path[0x2f] = '\0';
    local_70.sun_path[0x30] = '\0';
    local_70.sun_path[0x31] = '\0';
    local_70.sun_path[0x32] = '\0';
    local_70.sun_path[0x33] = '\0';
    local_70.sun_path[0x34] = '\0';
    local_70.sun_path[0x35] = '\0';
    local_70.sun_path[0x36] = '\0';
    local_70.sun_path[0x37] = '\0';
    local_70.sun_path[0x38] = '\0';
    local_70.sun_path[0x39] = '\0';
    local_70.sun_path[0x3a] = '\0';
    local_70.sun_path[0x3b] = '\0';
    local_70.sun_path[0x3c] = '\0';
    local_70.sun_path[0x3d] = '\0';
    local_70.sun_path[0x3e] = '\0';
    local_70.sun_path[0x3f] = '\0';
    local_70.sun_path[0x40] = '\0';
    local_70.sun_path[0x41] = '\0';
    local_70.sun_path[0x42] = '\0';
    local_70.sun_path[0x43] = '\0';
    local_70.sun_path[0x44] = '\0';
    local_70.sun_path[0x45] = '\0';
    local_70.sun_path[0x46] = '\0';
    local_70.sun_path[0x47] = '\0';
    local_70.sun_path[0x48] = '\0';
    local_70.sun_path[0x49] = '\0';
    local_70.sun_path[0x4a] = '\0';
    local_70.sun_path[0x4b] = '\0';
    local_70.sun_path[0x4c] = '\0';
    local_70.sun_path[0x4d] = '\0';
    local_70.sun_path[0x4e] = '\0';
    local_70.sun_path[0x4f] = '\0';
    local_70.sun_path[0x50] = '\0';
    local_70.sun_path[0x51] = '\0';
    local_70.sun_path[0x52] = '\0';
    local_70.sun_path[0x53] = '\0';
    local_70.sun_path[0x54] = '\0';
    local_70.sun_path[0x55] = '\0';
    local_70.sun_path[0x56] = '\0';
    local_70.sun_path[0x57] = '\0';
    local_70.sun_path[0x58] = '\0';
    local_70.sun_path[0x59] = '\0';
    local_70.sun_path[0x5a] = '\0';
    local_70.sun_path[0x5b] = '\0';
    local_70.sun_path[0x5c] = '\0';
    local_70.sun_path[0x5d] = '\0';
    local_70.sun_path[0x5e] = '\0';
    local_70.sun_path[0x5f] = '\0';
    strcpy(local_70.sun_path,__host);
    local_8c = -1;
    pCVar4 = clntunix_create(&local_70,__prog,__vers,&local_8c,0,0);
  }
  else {
    iVar3 = FUN_001f8698(__host,&sStack_80);
    if (iVar3 == 0) {
      puVar2 = PTR_00246e40;
      __buf = acStack_4f0;
      lVar1 = tpidr_el0;
      __buflen = 0x400;
      while( true ) {
        iVar3 = getprotobyname_r(__prot,(protoent *)&local_70,__buf,__buflen,&local_88);
        if ((iVar3 == 0) && (local_88 != (protoent *)0x0)) break;
        if (*(int *)(puVar2 + lVar1) != 0x22) {
          prVar5 = __rpc_thread_createerr();
          prVar5->cf_stat = RPC_UNKNOWNPROTO;
          (prVar5->cf_error).ru.RE_errno = 0x60;
          return (CLIENT *)0x0;
        }
        __buf = __buf + -(__buflen * 2 + 0x10);
        __buflen = __buflen * 2;
      }
      local_8c = -1;
      if (local_88->p_proto == 6) {
        pCVar4 = clnttcp_create(&sStack_80,__prog,__vers,&local_8c,0,0);
      }
      else if (local_88->p_proto == 0x11) {
        pCVar4 = clntudp_create(&sStack_80,__prog,__vers,(timeval)ZEXT816(5),&local_8c);
      }
      else {
        prVar5 = __rpc_thread_createerr();
        pCVar4 = (CLIENT *)0x0;
        prVar5->cf_stat = RPC_SYSTEMERROR;
        (prVar5->cf_error).ru.RE_errno = 0x60;
      }
    }
    else {
      pCVar4 = (CLIENT *)0x0;
    }
  }
  return pCVar4;
}

