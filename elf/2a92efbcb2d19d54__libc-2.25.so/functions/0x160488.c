// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: fsetpos
// address: 0x160488
// body: available
// range: 0x160488-0x1605cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int fsetpos(FILE *__stream,fpos_t *__pos)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  long lVar7;
  
  if (((uint)__stream->_flags >> 0xf & 1) == 0) {
    piVar6 = __stream->_lock;
    lVar7 = tpidr_el0;
    if (*(long *)(piVar6 + 2) != lVar7 + -0x6f0) {
      do {
        iVar5 = *piVar6;
        if (iVar5 != 0) break;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 != 0) {
        FUN_001d5870();
      }
      piVar6 = __stream->_lock;
      *(long *)(piVar6 + 2) = lVar7 + -0x6f0;
    }
    piVar6[1] = piVar6[1] + 1;
  }
                    /* try { // try from 001604fc to 001605c7 has its CatchHandler @ 001605cc */
  lVar7 = FUN_00161e20(__stream,__pos->__pos,3);
  if (lVar7 == -1) {
    puVar4 = PTR_00246e40;
    lVar7 = tpidr_el0;
    iVar5 = -1;
    if (*(int *)(puVar4 + lVar7) == 0) {
      *(undefined4 *)(puVar4 + lVar7) = 5;
    }
  }
  else if ((__stream->_mode < 1) ||
          (iVar5 = (**(code **)((long)__stream->__pad1 + 0x20))(__stream->__pad1), -1 < iVar5)) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    *(__mbstate_t *)((long)__stream->__pad2 + 0x58) = __pos->__state;
  }
  if (((uint)__stream->_flags >> 0xf & 1) == 0) {
    piVar6 = __stream->_lock;
    iVar1 = piVar6[1];
    piVar6[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar6[2] = 0;
      piVar6[3] = 0;
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
      }
    }
  }
  return iVar5;
}

