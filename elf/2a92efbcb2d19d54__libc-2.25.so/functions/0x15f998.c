// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: fgetpos64
// address: 0x15f998
// body: available
// range: 0x15f998-0x15fb2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int fgetpos64(FILE *__stream,fpos64_t *__pos)

{
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  
  if (((uint)__stream->_flags >> 0xf & 1) == 0) {
    piVar5 = __stream->_lock;
    lVar6 = tpidr_el0;
    if (*(long *)(piVar5 + 2) != lVar6 + -0x6f0) {
      do {
        iVar4 = *piVar5;
        if (iVar4 != 0) break;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 != 0) {
        FUN_001d5870();
      }
      piVar5 = __stream->_lock;
      *(long *)(piVar5 + 2) = lVar6 + -0x6f0;
    }
    piVar5[1] = piVar5[1] + 1;
  }
                    /* try { // try from 0015fa10 to 0015fb27 has its CatchHandler @ 0015fb2c */
  lVar6 = FUN_00161ba8(__stream,0,1,0);
  uVar7 = __stream->_flags;
  uVar8 = uVar7 & 0x100;
  if ((uVar7 >> 8 & 1) == 0) {
    if (lVar6 != -1) {
      iVar4 = __stream->_mode;
      __pos->__pos = lVar6;
      if (iVar4 < 1) goto LAB_0015fa70;
LAB_0015fa54:
      iVar4 = (**(code **)((long)__stream->__pad1 + 0x20))(__stream->__pad1);
      uVar8 = 0;
      uVar7 = __stream->_flags;
      if (iVar4 < 0) {
        __pos->__state = *(__mbstate_t *)((long)__stream->__pad2 + 0x58);
      }
      goto LAB_0015fa70;
    }
  }
  else if (lVar6 != -1) {
    if (0 < __stream->_mode) {
      __pos->__pos = lVar6;
      goto LAB_0015fa54;
    }
    lVar6 = lVar6 - ((long)__stream->_IO_save_end - (long)__stream->_IO_save_base);
    if (lVar6 != -1) {
      uVar8 = 0;
      __pos->__pos = lVar6;
      goto LAB_0015fa70;
    }
  }
  puVar3 = PTR_00246e40;
  lVar6 = tpidr_el0;
  uVar8 = 0xffffffff;
  if (*(int *)(puVar3 + lVar6) == 0) {
    *(undefined4 *)(puVar3 + lVar6) = 5;
  }
LAB_0015fa70:
  if ((uVar7 >> 0xf & 1) == 0) {
    piVar5 = __stream->_lock;
    iVar4 = piVar5[1];
    piVar5[1] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      piVar5[2] = 0;
      piVar5[3] = 0;
      do {
        iVar4 = *piVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = 0;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (1 < iVar4) {
        CallSupervisor(0);
      }
    }
  }
  return uVar8;
}

