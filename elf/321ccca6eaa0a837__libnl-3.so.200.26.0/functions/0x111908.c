// 功能：功能未能确认；可见对 getpagesize、SUB84 的调用。
// rea decompile_all
// name: nl_recv
// address: 0x111908
// body: available
// range: 0x111908-0x111c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong nl_recv(void *param_1,void *param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint uVar1;
  FILE *param0;
  int iVar2;
  int *piVar3;
  char *param7;
  void *pvVar4;
  cmsghdr *__cmsg;
  size_t sVar5;
  ulong __size;
  uint __flags;
  size_t *__ptr;
  iovec local_48;
  msghdr local_38;
  
  local_38._12_4_ = 0;
  local_38.msg_control._0_4_ = 0;
  local_38.msg_control._4_4_ = 0;
  local_38.msg_controllen._0_4_ = 0;
  local_38.msg_namelen = 0xc;
  local_38.msg_iov = &local_48;
  local_38.msg_iovlen._0_4_ = 1;
  local_38.msg_iovlen._4_4_ = 0;
  local_38.msg_controllen._4_4_ = 0;
  local_38.msg_flags = 0;
  local_38._52_4_ = 0;
  if (param_3 == (undefined8 *)0x0 || param_2 == (void *)0x0) {
    __size = 0xfffffff9;
    goto LAB_00111c38;
  }
  uVar1 = *(uint *)((long)param_1 + 0x28);
  sVar5 = *(size_t *)((long)param_1 + 0x38);
  __flags = uVar1 & 8;
  if ((uVar1 >> 3 & 1) == 0) {
    if (((uVar1 >> 4 & 1) == 0) && (__flags = 0, sVar5 == 0)) {
      __flags = 0x22;
    }
  }
  else {
    __flags = 0x22;
  }
  local_38.msg_name = param_2;
  if (DAT_0012a780 == 0) {
    iVar2 = getpagesize();
    DAT_0012a780 = iVar2 << 2;
  }
  if (sVar5 == 0) {
    sVar5 = (size_t)DAT_0012a780;
  }
  local_48.iov_len = sVar5;
  local_48.iov_base = malloc(sVar5);
  if (local_48.iov_base == (void *)0x0) {
LAB_001119c4:
    __size = 0xfffffffb;
  }
  else {
    if ((param_4 != (undefined8 *)0x0) && ((uVar1 >> 1 & 1) != 0)) {
      local_38.msg_controllen._0_4_ = 0x20;
      local_38.msg_controllen._4_4_ = 0;
      pvVar4 = malloc(0x20);
      local_38.msg_control._0_4_ = SUB84(pvVar4,0);
      local_38.msg_control._4_4_ = (undefined4)((ulong)pvVar4 >> 0x20);
      if (pvVar4 == (void *)0x0) goto LAB_001119c4;
    }
    while( true ) {
      __size = recvmsg(*(int *)((long)param_1 + 0x18),&local_38,__flags);
      if (__size == 0) break;
      if ((long)__size < 0) {
        piVar3 = __errno_location();
        param0 = _stderr;
        iVar2 = *piVar3;
        if (iVar2 != 4) {
          if (3 < nl_debug) {
            param7 = (char *)nl_strerror_l(iVar2);
            fprintf(param0,"DBG<4>%20s:%-4u %s: nl_sendmsg(%p): nl_recv() failed with %d (%s)\n",
                    "lib/nl.c",0x2ca,"nl_recv",param_1,iVar2,param7);
            *piVar3 = iVar2;
          }
          iVar2 = nl_syserr2nlerr(iVar2);
          __size = (ulong)(uint)-iVar2;
          goto LAB_001119c8;
        }
        if (2 < nl_debug) {
          fprintf(_stderr,"DBG<3>%20s:%-4u %s: recvmsg() returned EINTR, retrying\n","lib/nl.c",
                  0x2c5,"nl_recv");
          *piVar3 = 4;
        }
      }
      else if (((uint)local_38.msg_flags >> 3 & 1) == 0) {
        if ((local_48.iov_len < __size) || (((uint)local_38.msg_flags >> 5 & 1) != 0)) {
          if (__flags == 0) goto LAB_00111b4c;
          local_48.iov_len = __size;
          pvVar4 = realloc(local_48.iov_base,__size);
          if (pvVar4 == (void *)0x0) goto LAB_001119c4;
          local_48.iov_base = pvVar4;
        }
        else if (__flags == 0) {
          if (local_38.msg_namelen != 0xc) {
            __size = 0xffffffed;
            goto LAB_001119c8;
          }
          if (((param_4 == (undefined8 *)0x0) || ((*(uint *)((long)param_1 + 0x28) >> 1 & 1) == 0))
             || (CONCAT44(local_38.msg_controllen._4_4_,(undefined4)local_38.msg_controllen) < 0x10)
             ) goto LAB_001119c8;
          __cmsg = (cmsghdr *)CONCAT44(local_38.msg_control._4_4_,local_38.msg_control._0_4_);
          goto LAB_00111bd0;
        }
        __flags = 0;
      }
      else {
        if (CONCAT44(local_38.msg_controllen._4_4_,(undefined4)local_38.msg_controllen) == 0) {
          if (3 < nl_debug) {
            piVar3 = __errno_location();
            iVar2 = *piVar3;
            fprintf(_stderr,"DBG<4>%20s:%-4u %s: recvmsg(%p): Received unexpected control data",
                    "lib/nl.c",0x2d4,"nl_recv",param_1);
            *piVar3 = iVar2;
          }
LAB_00111b4c:
          __size = 0xffffffee;
          goto LAB_001119c8;
        }
        sVar5 = CONCAT44(local_38.msg_controllen._4_4_,(undefined4)local_38.msg_controllen) << 1;
        local_38.msg_controllen._0_4_ = (undefined4)sVar5;
        local_38.msg_controllen._4_4_ = (undefined4)(sVar5 >> 0x20);
        pvVar4 = realloc((void *)CONCAT44(local_38.msg_control._4_4_,local_38.msg_control._0_4_),
                         sVar5);
        if (pvVar4 == (void *)0x0) goto LAB_001119c4;
        local_38.msg_control._0_4_ = SUB84(pvVar4,0);
        local_38.msg_control._4_4_ = (undefined4)((ulong)pvVar4 >> 0x20);
      }
    }
    __size = 0;
  }
LAB_001119c8:
  __ptr = (size_t *)0x0;
LAB_00111c0c:
  free((void *)CONCAT44(local_38.msg_control._4_4_,local_38.msg_control._0_4_));
  if ((int)__size < 1) {
    free(local_48.iov_base);
    free(__ptr);
    __ptr = (size_t *)0x0;
  }
  else {
    *param_3 = local_48.iov_base;
  }
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = __ptr;
  }
LAB_00111c38:
  return __size & 0xffffffff;
LAB_00111bd0:
  if (__cmsg == (cmsghdr *)0x0) goto LAB_001119c8;
  if ((__cmsg->cmsg_level == 1) && (__cmsg->cmsg_type == 2)) {
    __ptr = malloc(0xc);
    if (__ptr == (size_t *)0x0) goto LAB_001119c4;
    *__ptr = __cmsg[1].cmsg_len;
    *(int *)(__ptr + 1) = __cmsg[1].cmsg_level;
    goto LAB_00111c0c;
  }
  __cmsg = __cmsg_nxthdr(&local_38,__cmsg);
  goto LAB_00111bd0;
}

