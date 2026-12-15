// 功能：功能未能确认；可见对 getaddrinfo、socket 的调用。
// rea decompile_all
// name: FUN_004098d4
// address: 0x4098d4
// body: available
// range: 0x4098d4-0x409bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004098d4(undefined8 *param_1,undefined8 *param_2)

{
  socklen_t __len;
  int iVar1;
  uint __fd;
  uint uVar2;
  char *pcVar3;
  int *piVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  addrinfo *paVar8;
  char *pcVar9;
  char *param3;
  sockaddr *__addr;
  FILE *pFVar10;
  int local_d0 [2];
  addrinfo *local_c8;
  timeval local_c0;
  addrinfo local_b0;
  fd_set local_80;
  
  if (1 < DAT_00425b28) {
    fprintf(stderr,"Note: Attempting new-style connection to %s\n",(char *)*param_1);
  }
  local_b0.ai_flags = 0;
  local_b0.ai_family = 0;
  local_b0.ai_socktype = 1;
  local_b0.ai_protocol = 0;
  local_b0.ai_addrlen = 0;
  local_b0._20_4_ = 0;
  local_b0.ai_addr = (sockaddr *)0x0;
  local_b0.ai_canonname = (char *)0x0;
  local_b0.ai_next = (addrinfo *)0x0;
  iVar1 = getaddrinfo((char *)*param_1,(char *)*param_2,&local_b0,&local_c8);
  pFVar10 = stderr;
  if (iVar1 == 0) {
    __fd = 0xffffffff;
    for (paVar8 = local_c8; paVar8 != (addrinfo *)0x0; paVar8 = paVar8->ai_next) {
      __fd = socket(paVar8->ai_family,paVar8->ai_socktype,paVar8->ai_protocol);
      uVar2 = __fd;
      if (-1 < (int)__fd) {
        __len = paVar8->ai_addrlen;
        __addr = paVar8->ai_addr;
        if (DAT_00425ba0 < 1) {
          iVar1 = connect(__fd,__addr,__len);
          pFVar10 = stderr;
          if (iVar1 != 0) {
            piVar4 = __errno_location();
            pcVar3 = strerror(*piVar4);
            uVar5 = 0xec;
            pcVar9 = "[src/resolver.c:%i] error: connection failed: %s\n";
            goto LAB_00409b0c;
          }
          goto LAB_00409a44;
        }
        uVar2 = fcntl(__fd,3);
        fcntl(__fd,4,(ulong)(uVar2 | 0x800));
        local_d0[0] = connect(__fd,__addr,__len);
        if (local_d0[0] == 0) {
LAB_00409a3c:
          FUN_00409604(__fd);
          goto LAB_00409a44;
        }
        piVar4 = __errno_location();
        pFVar10 = stderr;
        if (*piVar4 == 0x73) {
          lVar6 = 0;
          local_c0.tv_sec = DAT_00425ba0;
          local_c0.tv_usec = 0;
          do {
            local_80.fds_bits[lVar6] = 0;
            lVar6 = lVar6 + 1;
          } while (lVar6 != 0x10);
          uVar7 = -(ulong)((uint)((int)__fd >> 6) >> 0x1f) & 0xfffffff800000000 |
                  (ulong)(uint)((int)__fd >> 6) << 3;
          *(ulong *)((long)local_80.fds_bits + uVar7) =
               1L << (__fd & 0x3f) | *(ulong *)((long)local_80.fds_bits + uVar7);
          local_d0[0] = select(__fd + 1,(fd_set *)0x0,&local_80,(fd_set *)0x0,&local_c0);
          pFVar10 = stderr;
          if (local_d0[0] < 1) {
            if (local_d0[0] == 0) {
              fprintf(stderr,"[src/resolver.c:%i] error: connection timed out\n",0xd9);
              goto LAB_00409b38;
            }
            pcVar3 = strerror(*piVar4);
            uVar5 = 0xde;
            pcVar9 = "[src/resolver.c:%i] error: error from select(): %s\n";
          }
          else {
            local_d0[1] = 4;
            iVar1 = getsockopt(__fd,1,4,local_d0,(socklen_t *)(local_d0 + 1));
            pFVar10 = stderr;
            if ((iVar1 == 0) && (local_d0[0] == 0)) goto LAB_00409a3c;
            pcVar3 = strerror(local_d0[0]);
            pcVar9 = "[src/resolver.c:%i] error: connection error: %s\n";
            uVar5 = 0xd3;
          }
LAB_00409b0c:
          fprintf(pFVar10,pcVar9,uVar5,pcVar3);
        }
        else {
          pcVar3 = strerror(*piVar4);
          fprintf(pFVar10,"[src/resolver.c:%i] error: connection failed: %s\n",0xe4,pcVar3);
          if (local_d0[0] == 0) goto LAB_00409a44;
        }
LAB_00409b38:
        uVar2 = 0xffffffff;
        close(__fd);
      }
      __fd = uVar2;
    }
    fprintf(stderr,"[src/resolver.c:%i] error: Cannot resolve/connect to %s:%s!\n",0x143,
            (char *)*param_1,(char *)*param_2);
LAB_00409a44:
    freeaddrinfo(local_c8);
  }
  else {
    param3 = (char *)*param_1;
    __fd = 0xffffffff;
    pcVar9 = (char *)*param_2;
    pcVar3 = gai_strerror(iVar1);
    fprintf(pFVar10,"[src/resolver.c:%i] error: Resolving %s:%s: %s\n",0x131,param3,pcVar9,pcVar3);
  }
  return __fd;
}

