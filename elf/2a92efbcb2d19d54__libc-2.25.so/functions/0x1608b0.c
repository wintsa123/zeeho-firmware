// 功能：向文件流写入数据。
// rea decompile_all
// name: fwrite
// address: 0x1608b0
// body: available
// range: 0x1608b0-0x160a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  int *piVar6;
  ulong uVar7;
  long lVar8;
  
  uVar7 = __size * __n;
  if (uVar7 == 0) {
    return 0;
  }
  if (((uint)__s->_flags >> 0xf & 1) == 0) {
    piVar6 = __s->_lock;
    lVar8 = tpidr_el0;
    if (*(long *)(piVar6 + 2) != lVar8 + -0x6f0) {
      do {
        iVar1 = *piVar6;
        if (iVar1 != 0) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar4) {
          *piVar6 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 != 0) {
        FUN_001d5870(piVar6);
      }
      piVar6 = __s->_lock;
      *(long *)(piVar6 + 2) = lVar8 + -0x6f0;
    }
    piVar6[1] = piVar6[1] + 1;
  }
  if (__s->_mode == 0) {
    __s->_mode = -1;
LAB_0016094c:
    lVar8 = *(long *)(__s + 1);
    if (0xbcf < lVar8 - 0x243db0U) {
      FUN_0016a2d8();
    }
                    /* try { // try from 00160980 to 00160a77 has its CatchHandler @ 00160a84 */
    uVar5 = (**(code **)(lVar8 + 0x38))(__s,__ptr,uVar7);
    bVar4 = uVar5 == 0xffffffffffffffff;
    if (((uint)__s->_flags >> 0xf & 1) != 0) goto LAB_001609cc;
  }
  else {
    if (__s->_mode == -1) goto LAB_0016094c;
    if (((uint)__s->_flags >> 0xf & 1) != 0) {
      return 0;
    }
    bVar4 = false;
    uVar5 = 0;
  }
  piVar6 = __s->_lock;
  iVar1 = piVar6[1];
  piVar6[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    piVar6[2] = 0;
    piVar6[3] = 0;
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (1 < iVar1) {
      CallSupervisor(0);
    }
  }
LAB_001609cc:
  if (bVar4 || uVar7 == uVar5) {
    return __n;
  }
  uVar7 = 0;
  if (__size != 0) {
    uVar7 = uVar5 / __size;
  }
  return uVar7;
}

