// 功能：向标准输出写入字符串和换行符。
// rea decompile_all
// name: puts
// address: 0x1619a0
// body: available
// range: 0x1619a0-0x161b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int puts(char *__s)

{
  ulong uVar1;
  undefined1 *puVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined *puVar6;
  int iVar7;
  size_t sVar8;
  undefined *puVar9;
  size_t sVar10;
  int *piVar11;
  long lVar12;
  
  sVar8 = strlen(__s);
  puVar6 = stdout;
  puVar9 = stdout;
  if ((*(uint *)stdout >> 0xf & 1) == 0) {
    piVar11 = *(int **)(stdout + 0x88);
    lVar12 = tpidr_el0;
    if (*(long *)(piVar11 + 2) != lVar12 + -0x6f0) {
      do {
        iVar7 = *piVar11;
        if (iVar7 != 0) break;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar5) {
          *piVar11 = 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 != 0) {
        FUN_001d5870(piVar11);
      }
      puVar9 = stdout;
      piVar11 = *(int **)(puVar6 + 0x88);
      *(long *)(piVar11 + 2) = lVar12 + -0x6f0;
    }
    piVar11[1] = piVar11[1] + 1;
    iVar7 = *(int *)(puVar9 + 0xc0);
    if (iVar7 != 0) goto LAB_00161a24;
LAB_00161a40:
    *(undefined4 *)(puVar9 + 0xc0) = 0xffffffff;
LAB_00161a48:
    lVar12 = *(long *)(puVar9 + 0xd8);
    if (0xbcf < lVar12 - 0x243db0U) {
      FUN_0016a2d8();
      puVar9 = stdout;
    }
                    /* try { // try from 00161a78 to 00161b4b has its CatchHandler @ 00161b50 */
    sVar10 = (**(code **)(lVar12 + 0x38))(puVar9,__s,sVar8);
    if (sVar8 == sVar10) {
      puVar2 = *(undefined1 **)(stdout + 0x28);
      if (puVar2 < *(undefined1 **)(stdout + 0x30)) {
        *(undefined1 **)(stdout + 0x28) = puVar2 + 1;
        *puVar2 = 10;
      }
      else {
        iVar7 = __overflow((_IO_FILE *)stdout,10);
        if (iVar7 == -1) {
          iVar7 = -1;
          goto LAB_00161ab4;
        }
      }
      uVar1 = sVar8 + 1;
      if (0x7fffffff < uVar1) {
        uVar1 = 0x7fffffff;
      }
      iVar7 = (int)uVar1;
      goto LAB_00161ab4;
    }
  }
  else {
    iVar7 = *(int *)(stdout + 0xc0);
    if (iVar7 == 0) goto LAB_00161a40;
LAB_00161a24:
    if (iVar7 == -1) goto LAB_00161a48;
  }
  iVar7 = -1;
LAB_00161ab4:
  if ((*(uint *)puVar6 >> 0xf & 1) == 0) {
    piVar11 = *(int **)(puVar6 + 0x88);
    iVar3 = piVar11[1];
    piVar11[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      piVar11[2] = 0;
      piVar11[3] = 0;
      do {
        iVar3 = *piVar11;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar5) {
          *piVar11 = 0;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (1 < iVar3) {
        CallSupervisor(0);
      }
    }
  }
  return iVar7;
}

