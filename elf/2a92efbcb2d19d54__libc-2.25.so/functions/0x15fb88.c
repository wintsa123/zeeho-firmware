// 功能：从文件流读取一行或指定长度的文本。
// rea decompile_all
// name: fgets
// address: 0x15fb88
// body: available
// range: 0x15fb88-0x15fcf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * fgets(char *__s,int __n,FILE *__stream)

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
    return (char *)0x0;
  }
  if (__n == 1) {
    *__s = '\0';
    return __s;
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
                    /* try { // try from 0015fc2c to 0015fcf3 has its CatchHandler @ 0015fcf8 */
  lVar8 = _IO_getline(__stream,__s,(long)(__n + -1),10,1);
  uVar2 = __stream->_flags;
  if (lVar8 == 0) {
LAB_0015fc58:
    __stream->_flags = uVar9 & 0x20 | uVar2;
    __s = (char *)0x0;
  }
  else {
    if ((uVar2 >> 5 & 1) != 0) {
      puVar6 = PTR_00246e40;
      lVar5 = tpidr_el0;
      if (*(int *)(puVar6 + lVar5) != 0xb) goto LAB_0015fc58;
    }
    __s[lVar8] = '\0';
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
  return __s;
}

