// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: fgetws
// address: 0x162ba8
// body: available
// range: 0x162ba8-0x162d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


wchar_t * fgetws(wchar_t *__ws,int __n,__FILE *__stream)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined *puVar6;
  int *piVar7;
  long lVar8;
  uint uVar9;
  
  if (__n < 1) {
    return (wchar_t *)0x0;
  }
  if (__n == 1) {
    *__ws = L'\0';
    return __ws;
  }
  uVar9 = __stream->_flags;
  if ((uVar9 >> 0xf & 1) == 0) {
    piVar7 = __stream->_lock;
    lVar8 = tpidr_el0;
    if (*(long *)(piVar7 + 2) != lVar8 + -0x6f0) {
      do {
        iVar1 = *piVar7;
        if (iVar1 != 0) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 != 0) {
        FUN_001d5870();
      }
      piVar7 = __stream->_lock;
      uVar9 = __stream->_flags;
      *(long *)(piVar7 + 2) = lVar8 + -0x6f0;
    }
    piVar7[1] = piVar7[1] + 1;
  }
  __stream->_flags = uVar9 & 0xffffffdf;
                    /* try { // try from 00162c4c to 00162d13 has its CatchHandler @ 00162d18 */
  lVar8 = FUN_00163298(__stream,__ws,(long)(__n + -1),10,1);
  uVar2 = __stream->_flags;
  if (lVar8 == 0) {
LAB_00162c78:
    __stream->_flags = uVar9 & 0x20 | uVar2;
    __ws = (wchar_t *)0x0;
  }
  else {
    if ((uVar2 >> 5 & 1) != 0) {
      puVar6 = PTR_00246e40;
      lVar5 = tpidr_el0;
      if (*(int *)(puVar6 + lVar5) != 0xb) goto LAB_00162c78;
    }
    __ws[lVar8] = L'\0';
    uVar2 = __stream->_flags;
    __stream->_flags = uVar9 & 0x20 | uVar2;
  }
  if ((uVar2 >> 0xf & 1) == 0) {
    piVar7 = __stream->_lock;
    iVar1 = piVar7[1];
    piVar7[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar7[2] = 0;
      piVar7[3] = 0;
      do {
        iVar1 = *piVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
      }
    }
  }
  return __ws;
}

