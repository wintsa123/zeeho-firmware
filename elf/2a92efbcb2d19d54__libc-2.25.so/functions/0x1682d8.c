// 功能：从标准输入读取字符。
// rea decompile_all
// name: getchar
// address: 0x1682d8
// body: available
// range: 0x1682d8-0x1683ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getchar(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined *puVar6;
  uint uVar7;
  _IO_FILE *p_Var8;
  int *piVar9;
  byte *pbVar10;
  
  puVar6 = stdin;
  p_Var8 = (_IO_FILE *)stdin;
  if ((*(uint *)stdin >> 0xf & 1) == 0) {
    piVar9 = *(int **)(stdin + 0x88);
    lVar5 = tpidr_el0;
    if (*(long *)(piVar9 + 2) != lVar5 + -0x6f0) {
      do {
        iVar1 = *piVar9;
        if (iVar1 != 0) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar4) {
          *piVar9 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 != 0) {
        FUN_001d5870(piVar9);
      }
      p_Var8 = (_IO_FILE *)stdin;
      piVar9 = *(int **)(puVar6 + 0x88);
      *(long *)(piVar9 + 2) = lVar5 + -0x6f0;
    }
    piVar9[1] = piVar9[1] + 1;
    pbVar10 = (byte *)p_Var8->_IO_read_ptr;
    if (p_Var8->_IO_read_end <= pbVar10) goto LAB_00168350;
  }
  else {
    pbVar10 = *(byte **)(stdin + 8);
    if (*(byte **)(stdin + 0x10) <= pbVar10) {
LAB_00168350:
                    /* try { // try from 00168350 to 001683eb has its CatchHandler @ 001683f0 */
      uVar7 = __uflow(p_Var8);
      uVar2 = *(uint *)puVar6;
      goto joined_r0x00168394;
    }
  }
  p_Var8->_IO_read_ptr = (char *)(pbVar10 + 1);
  uVar2 = *(uint *)puVar6;
  uVar7 = (uint)*pbVar10;
joined_r0x00168394:
  if ((uVar2 >> 0xf & 1) == 0) {
    piVar9 = *(int **)(puVar6 + 0x88);
    iVar1 = piVar9[1];
    piVar9[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar9[2] = 0;
      piVar9[3] = 0;
      do {
        iVar1 = *piVar9;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar4) {
          *piVar9 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (1 < iVar1) {
        CallSupervisor(0);
      }
    }
  }
  return uVar7;
}

