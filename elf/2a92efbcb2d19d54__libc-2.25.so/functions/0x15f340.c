// 功能：关闭文件流。
// rea decompile_all
// name: fclose
// address: 0x15f340
// body: available
// range: 0x15f340-0x15f567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int fclose(FILE *__stream)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  void *pvVar9;
  
  uVar5 = __stream->_flags;
  uVar6 = (ulong)uVar5;
  if ((uVar5 >> 0xd & 1) == 0) {
    if ((uVar5 >> 0xf & 1) == 0) {
      piVar4 = __stream->_lock;
      lVar8 = tpidr_el0;
      lVar8 = lVar8 + -0x6f0;
      if (*(long *)(piVar4 + 2) != lVar8) {
LAB_0015f380:
        do {
          iVar7 = *piVar4;
          if (iVar7 != 0) break;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar3) {
            *piVar4 = 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar7 != 0) {
                    /* try { // try from 0015f560 to 0015f563 has its CatchHandler @ 0015f568 */
          FUN_001d5870();
        }
        piVar4 = __stream->_lock;
        uVar6 = (ulong)(uint)__stream->_flags;
        *(long *)(piVar4 + 2) = lVar8;
      }
LAB_0015f3a4:
      piVar4[1] = piVar4[1] + 1;
      goto LAB_0015f3b0;
    }
  }
  else {
    _IO_un_link();
    uVar6 = (ulong)(uint)__stream->_flags;
    if (((uint)__stream->_flags >> 0xf & 1) == 0) {
      piVar4 = __stream->_lock;
      lVar8 = tpidr_el0;
      lVar8 = lVar8 + -0x6f0;
      if (*(long *)(piVar4 + 2) != lVar8) goto LAB_0015f380;
      goto LAB_0015f3a4;
    }
LAB_0015f3b0:
    uVar5 = (uint)uVar6;
    if ((uVar5 >> 0xd & 1) != 0) {
                    /* try { // try from 0015f4b8 to 0015f4bb has its CatchHandler @ 0015f568 */
      iVar7 = _IO_file_close_it(__stream);
      uVar5 = __stream->_flags;
      goto LAB_0015f3bc;
    }
  }
  iVar7 = -((uint)(uVar6 >> 5) & 1);
LAB_0015f3bc:
  if ((uVar5 & 0x8000) == 0) {
    piVar4 = __stream->_lock;
    iVar1 = piVar4[1];
    piVar4[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar4[2] = 0;
      piVar4[3] = 0;
      do {
        iVar1 = *piVar4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar3) {
          *piVar4 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
      }
    }
  }
  lVar8 = *(long *)(__stream + 1);
  if (0xbcf < lVar8 - 0x243db0U) {
    FUN_0016a2d8();
  }
  (**(code **)(lVar8 + 0x10))(__stream,0);
  if (__stream->_mode < 1) {
    if (__stream->_IO_save_base != (char *)0x0) {
      _IO_free_backup_area(__stream);
    }
  }
  else {
    pvVar9 = __stream->__pad1;
    do {
      iVar1 = DAT_0024bc88;
      if (DAT_0024bc88 != 0) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x24bc88,0x10);
      if (bVar3) {
        DAT_0024bc88 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 != 0) {
      FUN_001d5870();
    }
    FUN_00120720(*(undefined8 *)((long)pvVar9 + 0x48));
    FUN_00120720(*(undefined8 *)((long)pvVar9 + 0x88));
    do {
      iVar1 = DAT_0024bc88;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0x24bc88,0x10);
      if (bVar3) {
        DAT_0024bc88 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (1 < iVar1) {
      CallSupervisor(0);
    }
  }
  if (((__stream != (FILE *)stdin) && (__stream != (FILE *)stdout)) && (__stream != (FILE *)stderr))
  {
    free(__stream);
  }
  return iVar7;
}

