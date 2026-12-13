// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: setvbuf
// address: 0x1621a0
// body: available
// range: 0x1621a0-0x16239b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int setvbuf(FILE *__stream,char *__buf,int __modes,size_t __n)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  long lVar7;
  
  uVar6 = __stream->_flags;
  if ((uVar6 >> 0xf & 1) == 0) {
    piVar5 = __stream->_lock;
    lVar7 = tpidr_el0;
    if (*(long *)(piVar5 + 2) != lVar7 + -0x6f0) {
      do {
        iVar4 = *piVar5;
        if (iVar4 != 0) break;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 != 0) {
        FUN_001d5870();
      }
      piVar5 = __stream->_lock;
      uVar6 = __stream->_flags;
      *(long *)(piVar5 + 2) = lVar7 + -0x6f0;
    }
    piVar5[1] = piVar5[1] + 1;
    if (__modes == 1) {
LAB_001622d0:
      uVar6 = uVar6 & 0xfffffffd | 0x200;
      __stream->_flags = uVar6;
      if (__buf == (char *)0x0) {
        iVar4 = 0;
        goto LAB_00162230;
      }
    }
    else {
      if (__modes != 2) {
        if (__modes == 0) goto LAB_00162278;
LAB_0016222c:
        iVar4 = -1;
        goto LAB_00162230;
      }
LAB_001622e8:
      __n = 0;
      __buf = (char *)0x0;
      __stream->_flags = uVar6 & 0xfffffdff | 2;
    }
  }
  else {
    if (__modes == 1) goto LAB_001622d0;
    if (__modes == 2) goto LAB_001622e8;
    if (__modes != 0) {
      return -1;
    }
LAB_00162278:
    uVar6 = uVar6 & 0xfffffdfd;
    __stream->_flags = uVar6;
    if (__buf == (char *)0x0) {
      iVar4 = 0;
      if (__stream->_IO_buf_base != (char *)0x0) goto LAB_00162230;
      lVar7 = *(long *)(__stream + 1);
      if (0xbcf < lVar7 - 0x243db0U) {
        FUN_0016a2d8();
      }
      iVar4 = (**(code **)(lVar7 + 0x68))(__stream);
      uVar6 = __stream->_flags;
      if (-1 < iVar4) {
        uVar6 = uVar6 & 0xfffffdff;
        iVar4 = 0;
        __stream->_flags = uVar6;
        goto LAB_00162230;
      }
      goto LAB_0016222c;
    }
  }
  lVar7 = *(long *)(__stream + 1);
  if (0xbcf < lVar7 - 0x243db0U) {
    FUN_0016a2d8();
  }
                    /* try { // try from 001622bc to 00162397 has its CatchHandler @ 0016239c */
  lVar7 = (**(code **)(lVar7 + 0x58))(__stream,__buf,__n);
  uVar6 = __stream->_flags;
  iVar4 = -(uint)(lVar7 == 0);
LAB_00162230:
  if ((uVar6 >> 0xf & 1) == 0) {
    piVar5 = __stream->_lock;
    iVar1 = piVar5[1];
    piVar5[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar5[2] = 0;
      piVar5[3] = 0;
      do {
        iVar1 = *piVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
      }
    }
  }
  return iVar4;
}

