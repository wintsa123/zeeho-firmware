// 功能：功能未能确认；可见对 ecLog、select 的调用。
// rea decompile_all
// name: FUN_002b7874
// address: 0x2b7874
// body: available
// range: 0x2b7874-0x2b7c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002b7874(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  int *piVar10;
  char *pcVar11;
  ulong uVar12;
  timeval *__timeout;
  timeval local_190;
  fd_set local_180;
  fd_set local_100;
  fd_set local_80;
  
  iVar7 = 0;
  uVar8 = (**(code **)(param_1 + 0x38))();
  ecLog(1,2,&DAT_003e7610,"[%s]selectLoop: begin",uVar8);
  iVar5 = *(int *)(param_1 + 0x74);
  do {
    while( true ) {
      if ((*(char *)(param_1 + 0x88) == '\0') ||
         (iVar6 = (**(code **)(ecContext + 0x18))(), iVar6 == 0)) goto LAB_002b7b58;
      lVar9 = 0;
      do {
        local_180.fds_bits[lVar9] = 0;
        lVar9 = lVar9 + 1;
      } while (lVar9 != 0x10);
      lVar9 = 0;
      do {
        local_100.fds_bits[lVar9] = 0;
        lVar9 = lVar9 + 1;
      } while (lVar9 != 0x10);
      lVar9 = 0;
      do {
        local_80.fds_bits[lVar9] = 0;
        lVar9 = lVar9 + 1;
      } while (lVar9 != 0x10);
      uVar3 = *(uint *)(param_1 + 0x78);
      uVar4 = *(uint *)(param_1 + 0x7c);
      if ((uVar4 & 1) != 0) {
        uVar2 = uVar3 + 0x3f;
        if (-1 < (int)uVar3) {
          uVar2 = uVar3;
        }
        uVar1 = uVar3 & 0x3f;
        if (-1 < (int)-uVar3) {
          uVar1 = -(-uVar3 & 0x3f);
        }
        local_180.fds_bits[(int)uVar2 >> 6] =
             1L << ((ulong)uVar1 & 0x3f) | local_180.fds_bits[(int)uVar2 >> 6];
      }
      if ((uVar4 >> 1 & 1) != 0) {
        uVar2 = uVar3 + 0x3f;
        if (-1 < (int)uVar3) {
          uVar2 = uVar3;
        }
        uVar1 = uVar3 & 0x3f;
        if (-1 < (int)-uVar3) {
          uVar1 = -(-uVar3 & 0x3f);
        }
        local_100.fds_bits[(int)uVar2 >> 6] =
             1L << ((ulong)uVar1 & 0x3f) | local_100.fds_bits[(int)uVar2 >> 6];
      }
      if ((uVar4 >> 2 & 1) != 0) {
        uVar4 = uVar3 + 0x3f;
        if (-1 < (int)uVar3) {
          uVar4 = uVar3;
        }
        uVar2 = uVar3 & 0x3f;
        if (-1 < (int)-uVar3) {
          uVar2 = -(-uVar3 & 0x3f);
        }
        local_80.fds_bits[(int)uVar4 >> 6] =
             1L << ((ulong)uVar2 & 0x3f) | local_80.fds_bits[(int)uVar4 >> 6];
      }
      local_190.tv_sec = 1;
      local_190.tv_usec = 0;
      __timeout = (timeval *)0x0;
      if (0 < iVar5) {
        __timeout = &local_190;
      }
      iVar6 = select(uVar3 + 1,&local_180,&local_100,&local_80,__timeout);
      if (iVar6 < 1) break;
      uVar4 = *(uint *)(param_1 + 0x78);
      uVar3 = uVar4 + 0x3f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      uVar2 = uVar4 & 0x3f;
      if (-1 < (int)-uVar4) {
        uVar2 = -(-uVar4 & 0x3f);
      }
      lVar9 = (long)((int)uVar3 >> 6);
      uVar12 = 1L << ((ulong)uVar2 & 0x3f);
      if ((uVar12 & local_180.fds_bits[lVar9]) != 0) {
        iVar7 = (*(code *)**(undefined8 **)(param_1 + 0x90))(*(undefined8 **)(param_1 + 0x90));
        if (iVar7 != 0) goto LAB_002b7b58;
        uVar4 = *(uint *)(param_1 + 0x78);
        uVar3 = uVar4 + 0x3f;
        if (-1 < (int)uVar4) {
          uVar3 = uVar4;
        }
        uVar2 = uVar4 & 0x3f;
        if (-1 < (int)-uVar4) {
          uVar2 = -(-uVar4 & 0x3f);
        }
        lVar9 = (long)((int)uVar3 >> 6);
        uVar12 = 1L << ((ulong)uVar2 & 0x3f);
      }
      if ((uVar12 & local_100.fds_bits[lVar9]) != 0) {
        iVar7 = (**(code **)(*(long *)(param_1 + 0x90) + 8))(*(long *)(param_1 + 0x90));
        if (iVar7 != 0) goto LAB_002b7b58;
        uVar4 = *(uint *)(param_1 + 0x78);
        uVar3 = uVar4 + 0x3f;
        if (-1 < (int)uVar4) {
          uVar3 = uVar4;
        }
        uVar2 = uVar4 & 0x3f;
        if (-1 < (int)-uVar4) {
          uVar2 = -(-uVar4 & 0x3f);
        }
        lVar9 = (long)((int)uVar3 >> 6);
        uVar12 = 1L << ((ulong)uVar2 & 0x3f);
      }
      if ((uVar12 & local_80.fds_bits[lVar9]) != 0) {
        (**(code **)(*(long *)(param_1 + 0x90) + 0x10))(*(long *)(param_1 + 0x90));
        goto LAB_002b7b58;
      }
LAB_002b7b00:
      iVar7 = 0;
    }
    if (iVar6 != 0) {
      piVar10 = __errno_location();
      iVar7 = *piVar10;
      if (iVar7 == 4 || iVar7 == 0xb) goto LAB_002b7b00;
      pcVar11 = strerror(iVar7);
      ecLog(1,4,"ERROR","[Socket]selectLoop: select error, n=%d, %s",iVar6,pcVar11);
      (**(code **)(param_1 + 0x30))(param_1,*piVar10);
      goto LAB_002b7b58;
    }
    iVar7 = iVar7 + 1;
    if (iVar5 < iVar7) {
      uVar8 = (**(code **)(param_1 + 0x38))();
      ecLog(1,4,"ERROR","[%s]selectLoop: over tryCount times, tryCount=%d",uVar8,iVar7);
      piVar10 = __errno_location();
      (**(code **)(param_1 + 0x30))(param_1,*piVar10);
LAB_002b7b58:
      uVar8 = (**(code **)(param_1 + 0x38))();
      ecLog(1,2,&DAT_003e7610,"[%s]selectLoop: end",uVar8);
      return 0;
    }
  } while( true );
}

