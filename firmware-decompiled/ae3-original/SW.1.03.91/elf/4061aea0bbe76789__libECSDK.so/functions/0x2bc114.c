// 功能：功能未能确认；可见对 select、__errno_location 的调用。
// rea decompile_all
// name: FUN_002bc114
// address: 0x2bc114
// body: available
// range: 0x2bc114-0x2bc377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bc114(void)

{
  uint uVar1;
  uint uVar2;
  uint __fd;
  int iVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 local_a0;
  undefined4 local_98;
  timeval local_90;
  fd_set local_80;
  
  if (DAT_0053f470 != '\0') {
    do {
      __fd = DAT_004f0ca4;
      lVar5 = 0;
      do {
        local_80.fds_bits[lVar5] = 0;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0x10);
      uVar2 = DAT_004f0ca4 + 0x3f;
      if (-1 < (int)DAT_004f0ca4) {
        uVar2 = DAT_004f0ca4;
      }
      uVar1 = DAT_004f0ca4 & 0x3f;
      if (-1 < (int)-DAT_004f0ca4) {
        uVar1 = -(-DAT_004f0ca4 & 0x3f);
      }
      uVar9 = -(ulong)((uint)((int)uVar2 >> 6) >> 0x1f) & 0xfffffff800000000 |
              (ulong)(uint)((int)uVar2 >> 6) << 3;
      uVar8 = 1L << ((ulong)uVar1 & 0x3f);
      do {
        while( true ) {
          if (DAT_0053f470 == '\0') goto LAB_002bc2f0;
          *(ulong *)((long)local_80.fds_bits + uVar9) =
               *(ulong *)((long)local_80.fds_bits + uVar9) | uVar8;
          local_90.tv_sec = 1;
          local_90.tv_usec = 0;
          iVar3 = select(__fd + 1,&local_80,(fd_set *)0x0,(fd_set *)0x0,&local_90);
          if (0 < iVar3) break;
          if (iVar3 != 0) {
            piVar6 = __errno_location();
            iVar3 = *piVar6;
            if (iVar3 != 0xb && iVar3 != 4) goto LAB_002bc2f8;
          }
        }
      } while ((uVar8 & *(ulong *)((long)local_80.fds_bits + uVar9)) == 0);
      iVar3 = accept(__fd,(sockaddr *)0x0,(socklen_t *)0x0);
      if (iVar3 < 0) {
LAB_002bc2f0:
        piVar6 = __errno_location();
        iVar3 = *piVar6;
LAB_002bc2f8:
        pcVar7 = strerror(iVar3);
        ecLog(1,4,"ERROR","failed to accept local client, errno=%d, %s",iVar3,pcVar7);
        return;
      }
      local_90.tv_sec = 1;
      local_90.tv_usec = 0;
      setsockopt(iVar3,1,0x15,&local_90,0x10);
      setsockopt(iVar3,1,0x14,&local_90,0x10);
      local_80.fds_bits[0] = (__fd_mask)malloc(0);
      local_80.fds_bits[1] = 0;
      local_a0 = 0;
      local_98 = 0;
                    /* try { // try from 002bc260 to 002bc28f has its CatchHandler @ 002bc378 */
      iVar4 = FUN_002bb7f8(iVar3,&local_a0,&local_80);
      if (iVar4 == 0) {
        if ((int)local_a0 == 0x100010) {
          FUN_002bb980(&local_80);
        }
        else if ((int)local_a0 == 0x100020) {
          FUN_002bbcc0(iVar3,&local_80);
        }
        else {
          ecLog(1,4,"ERROR","unknown cmd=0X%X");
        }
      }
      else {
                    /* try { // try from 002bc344 to 002bc373 has its CatchHandler @ 002bc378 */
        ecLog(1,4,"ERROR","failed to sdkCoreRecvCmd in sdkCoreHandleLocalClient");
      }
      free((void *)local_80.fds_bits[0]);
      close(iVar3);
    } while (DAT_0053f470 != '\0');
  }
  return;
}

