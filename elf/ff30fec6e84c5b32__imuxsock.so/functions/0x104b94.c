// 功能：功能未能确认；可见对 dbgSetThrdName、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00104b94
// address: 0x104b94
// body: available
// range: 0x104b94-0x104dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d1d9cd2a875154f3675c37ca6beda2925bb93f408d570f35b69ccb4878064a34
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00104b94(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  fd_set local_80;
  
  dbgSetThrdName("imuxsock.c");
  if ((DAT_001179e8 != 1) || (DAT_00117250 != 1)) {
    while( true ) {
      lVar5 = 0;
      do {
        local_80.fds_bits[lVar5] = 0;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0x10);
      uVar8 = 0;
      puVar6 = (uint *)(DAT_001179f0 + (long)DAT_001179e8 * 0x58 + 0x10);
      for (iVar2 = DAT_001179e8; iVar2 < DAT_00117250; iVar2 = iVar2 + 1) {
        uVar9 = *puVar6;
        if (uVar9 != 0xffffffff) {
          uVar1 = uVar9 & 0x3f;
          if (-1 < (int)-uVar9) {
            uVar1 = -(-uVar9 & 0x3f);
          }
          uVar7 = -(ulong)((uint)((int)uVar9 / 0x40) >> 0x1f) & 0xfffffff800000000 |
                  (ulong)(uint)((int)uVar9 / 0x40) << 3;
          *(ulong *)((long)local_80.fds_bits + uVar7) =
               1L << ((ulong)uVar1 & 0x3f) | *(ulong *)((long)local_80.fds_bits + uVar7);
          if ((int)uVar8 < (int)*puVar6) {
            uVar8 = *puVar6;
          }
        }
        puVar6 = puVar6 + 0x16;
      }
      if (_Debug != 0) {
        uVar9 = 0;
        dbgprintf("--------imuxsock calling select, active file descriptors (max %d): ",uVar8);
        do {
          if ((1L << (uVar9 & 0x3f) & local_80.fds_bits[(int)uVar9 >> 6]) != 0) {
            dbgprintf(&DAT_00105d3c,uVar9);
          }
          uVar9 = uVar9 + 1;
        } while ((int)uVar9 <= (int)uVar8);
        dbgprintf("\n");
      }
      iVar2 = select(uVar8 + 1,&local_80,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
      iVar3 = (*DAT_001175d0)();
      if (iVar3 == 1) break;
      lVar5 = (long)DAT_001179e8 * 0x58;
      iVar3 = DAT_001179e8;
      while ((iVar3 < DAT_00117250 && (0 < iVar2))) {
        iVar4 = (*DAT_001175d0)();
        if (iVar4 == 1) {
          return 0xfffff797;
        }
        uVar8 = *(uint *)(DAT_001179f0 + lVar5 + 0x10);
        if (uVar8 != 0xffffffff) {
          uVar9 = uVar8 & 0x3f;
          if (-1 < (int)-uVar8) {
            uVar9 = -(-uVar8 & 0x3f);
          }
          if ((1L << ((ulong)uVar9 & 0x3f) & local_80.fds_bits[(int)uVar8 / 0x40]) != 0) {
            iVar2 = iVar2 + -1;
            FUN_00104010();
          }
        }
        iVar3 = iVar3 + 1;
        lVar5 = lVar5 + 0x58;
      }
    }
  }
  return 0;
}

