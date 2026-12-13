// 功能：查询文件流当前位置。
// rea decompile_all
// name: ftell
// address: 0x160628
// body: available
// range: 0x160628-0x1607cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ftell(FILE *__stream)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  int *piVar6;
  long lVar7;
  
  if (((uint)__stream->_flags >> 0xf & 1) == 0) {
    piVar6 = __stream->_lock;
    lVar7 = tpidr_el0;
    if (*(long *)(piVar6 + 2) != lVar7 + -0x6f0) {
      do {
        iVar2 = *piVar6;
        if (iVar2 != 0) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar4) {
          *piVar6 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 != 0) {
        FUN_001d5870();
      }
      piVar6 = __stream->_lock;
      *(long *)(piVar6 + 2) = lVar7 + -0x6f0;
    }
    piVar6[1] = piVar6[1] + 1;
  }
                    /* try { // try from 00160698 to 001607cb has its CatchHandler @ 001607d0 */
  lVar7 = FUN_00161ba8(__stream,0,1,0);
  uVar1 = __stream->_flags & 0x8000;
  if (((uint)__stream->_flags >> 8 & 1) == 0) {
LAB_001606e8:
    if (uVar1 == 0) {
      piVar6 = __stream->_lock;
      iVar2 = piVar6[1];
      piVar6[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) goto LAB_00160794;
    }
  }
  else {
    if (lVar7 == -1) {
      if (uVar1 == 0) {
        piVar6 = __stream->_lock;
        iVar2 = piVar6[1];
        piVar6[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          piVar6[2] = 0;
          piVar6[3] = 0;
          do {
            iVar2 = *piVar6;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar4) {
              *piVar6 = 0;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (1 < iVar2) {
            CallSupervisor(0);
          }
        }
      }
      goto LAB_00160708;
    }
    if (__stream->_mode < 1) {
      lVar7 = lVar7 - ((long)__stream->_IO_save_end - (long)__stream->_IO_save_base);
      goto LAB_001606e8;
    }
    if (uVar1 != 0) {
      return lVar7;
    }
    piVar6 = __stream->_lock;
    iVar2 = piVar6[1];
    piVar6[1] = iVar2 + -1;
    if (iVar2 + -1 != 0) {
      return lVar7;
    }
LAB_00160794:
    piVar6[2] = 0;
    piVar6[3] = 0;
    do {
      iVar2 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (1 < iVar2) {
      CallSupervisor(0);
    }
  }
  if (lVar7 != -1) {
    return lVar7;
  }
LAB_00160708:
  puVar5 = PTR_00246e40;
  lVar7 = tpidr_el0;
  if (*(int *)(puVar5 + lVar7) == 0) {
    *(undefined4 *)(puVar5 + lVar7) = 5;
    return -1;
  }
  return -1;
}

