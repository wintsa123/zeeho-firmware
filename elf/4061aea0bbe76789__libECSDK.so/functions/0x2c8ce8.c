// 功能：功能未能确认；可见对 memcpy、select 的调用。
// rea decompile_all
// name: FUN_002c8ce8
// address: 0x2c8ce8
// body: available
// range: 0x2c8ce8-0x2c8fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c8ce8(void)

{
  long *plVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ushort uVar9;
  ushort uVar8;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  fd_set local_180;
  fd_set local_100;
  fd_set local_80;
  
  memcpy(&local_180,&DAT_00540748,0x80);
  memcpy(&local_100,&DAT_005407c8,0x80);
  memcpy(&local_80,&DAT_00540848,0x80);
  iVar3 = select(DAT_005408c8,&local_180,&local_100,&local_80,(timeval *)0x0);
  piVar5 = __errno_location();
  if (iVar3 < 0) {
    if (*piVar5 != 9) {
      return;
    }
    lVar12 = 0;
    do {
      local_100.fds_bits[lVar12] = 0;
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0x10);
    lVar12 = 0;
    do {
      local_80.fds_bits[lVar12] = 0;
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0x10);
    lVar12 = 0;
    do {
      local_180.fds_bits[lVar12] = 0;
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0x10);
  }
  else if (iVar3 != 0) goto LAB_002c8d78;
  if (DAT_005408c8 < 1) {
    return;
  }
  iVar3 = 0;
  uVar11 = 0;
  lVar12 = 0;
  do {
    plVar1 = (long *)(DAT_005408d0 + lVar12);
    lVar12 = lVar12 + 8;
    if ((*plVar1 != 0) && (iVar4 = fcntl(uVar11,3,0), iVar4 < 0)) {
      iVar3 = iVar3 + 1;
      local_180.fds_bits[(int)uVar11 >> 6] =
           1L << (uVar11 & 0x3f) | local_180.fds_bits[(int)uVar11 >> 6];
    }
    uVar11 = uVar11 + 1;
  } while ((int)uVar11 < DAT_005408c8);
LAB_002c8d78:
  if (0 < iVar3 && 0 < DAT_005408c8) {
    uVar11 = 0;
    lVar12 = 0;
    do {
      while( true ) {
        iVar4 = (int)uVar11 >> 6;
        uVar7 = 1L << (uVar11 & 0x3f);
        bVar2 = (uVar7 & local_180.fds_bits[iVar4]) != 0;
        if (bVar2) {
          iVar3 = iVar3 + -1;
        }
        uVar8 = (ushort)bVar2;
        uVar9 = (ushort)bVar2;
        uVar10 = uVar7 & local_80.fds_bits[iVar4];
        if ((uVar7 & local_100.fds_bits[iVar4]) == 0) break;
        uVar9 = uVar8 | 2;
        iVar3 = iVar3 + -1;
        uVar8 = uVar9;
        if (uVar10 != 0) {
LAB_002c8dbc:
          uVar9 = uVar8 | 4;
          iVar3 = iVar3 + -1;
        }
LAB_002c8dc4:
        puVar6 = *(undefined8 **)(DAT_005408d0 + lVar12);
        if (puVar6 == (undefined8 *)0x0) {
          iVar4 = *piVar5;
          pthread_mutex_lock((pthread_mutex_t *)D_lock);
          *piVar5 = iVar4;
          ecLog(2,4,"FATAL","missing fde for fd %d",uVar11);
          pthread_mutex_unlock((pthread_mutex_t *)D_lock);
          *piVar5 = iVar4;
        }
        else {
          *(ushort *)((long)puVar6 + 0x1a) = uVar9 | *(ushort *)((long)puVar6 + 0x1a);
          if ((*(ushort *)(puVar6 + 3) >> 9 & 1) == 0) {
            *puVar6 = &DAT_005408d8;
            puVar6[1] = DAT_005408e0;
            *(ushort *)(puVar6 + 3) = *(ushort *)(puVar6 + 3) | 0x200;
            *DAT_005408e0 = puVar6;
            DAT_005408e0 = puVar6;
          }
        }
        uVar11 = uVar11 + 1;
        lVar12 = lVar12 + 8;
        if (iVar3 < 1 || DAT_005408c8 <= (int)uVar11) {
          return;
        }
      }
      if (uVar10 != 0) goto LAB_002c8dbc;
      if (uVar8 != 0) goto LAB_002c8dc4;
      uVar11 = uVar11 + 1;
      lVar12 = lVar12 + 8;
    } while (0 < iVar3 && (int)uVar11 < DAT_005408c8);
  }
  return;
}

