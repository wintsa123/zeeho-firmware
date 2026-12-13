// 功能：功能未能确认；可见对 select、__errno_location 的调用。
// rea decompile_all
// name: CarbitECSDK::SockUtil::send
// address: 0x31bdc0
// body: available
// range: 0x31bdc0-0x31bfa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::SockUtil::send(int, void*, unsigned int, int*, int) */

int CarbitECSDK::SockUtil::send(int param_1,void *param_2,uint param_3,int *param_4,int param_5)

{
  uint uVar1;
  int *piVar2;
  timeval *__timeout;
  int iVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  ssize_t sVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  int local_a8;
  int local_94;
  timeval local_90;
  fd_set local_80;
  
  local_94 = 0;
  piVar2 = &local_94;
  if (param_4 != (int *)0x0) {
    piVar2 = param_4;
  }
  if (param_3 == 0) {
    local_a8 = 0;
  }
  else {
    iVar3 = param_1 + 0x3f;
    if (-1 < param_1) {
      iVar3 = param_1;
    }
    uVar1 = param_1 & 0x3f;
    if (-1 < -param_1) {
      uVar1 = -(-param_1 & 0x3fU);
    }
    __timeout = &local_90;
    if (param_5 < 1) {
      __timeout = (timeval *)0x0;
    }
    uVar10 = -(ulong)((uint)(iVar3 >> 6) >> 0x1f) & 0xfffffff800000000 |
             (ulong)(uint)(iVar3 >> 6) << 3;
    uVar9 = 1L << ((ulong)uVar1 & 0x3f);
    local_a8 = 0;
    do {
      while( true ) {
        while( true ) {
          lVar5 = 0;
          do {
            local_80.fds_bits[lVar5] = 0;
            lVar5 = lVar5 + 1;
          } while (lVar5 != 0x10);
          *(ulong *)((long)local_80.fds_bits + uVar10) =
               *(ulong *)((long)local_80.fds_bits + uVar10) | uVar9;
          local_90.tv_sec = (long)(param_5 / 1000);
          local_90.tv_usec = (long)((param_5 % 1000) * 1000);
          iVar3 = ::select(param_1 + 1,(fd_set *)0x0,&local_80,(fd_set *)0x0,__timeout);
          piVar6 = __errno_location();
          *piVar2 = *piVar6;
          if (0 < iVar3) break;
          if (iVar3 == 0) {
            return 0;
          }
          iVar4 = *piVar6;
          if (iVar4 != 4 && iVar4 != 0xb) {
            pcVar8 = strerror(iVar4);
            ecLog(1,4,"ERROR","[Socket]getLoop: write select error, n=%d, %s",iVar3,pcVar8);
            return local_a8;
          }
        }
        if ((uVar9 & *(ulong *)((long)local_80.fds_bits + uVar10)) != 0) break;
joined_r0x0031bf3c:
        if (param_3 == 0) {
          return local_a8;
        }
      }
      sVar7 = ::send(param_1,(void *)((long)param_2 + (long)local_a8),(ulong)param_3,0);
      iVar4 = (int)sVar7;
      iVar3 = *piVar6;
      *piVar2 = iVar3;
      if (0 < iVar4) {
        local_a8 = local_a8 + iVar4;
        param_3 = param_3 - iVar4;
        goto joined_r0x0031bf3c;
      }
    } while (iVar4 != 0 && iVar3 == 4);
    local_a8 = -1;
  }
  return local_a8;
}

