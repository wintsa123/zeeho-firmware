// 功能：功能未能确认；可见对 __overflow、CallSupervisor 的调用。
// rea decompile_all
// name: putsgent
// address: 0x1cf2f0
// body: available
// range: 0x1cf2f0-0x1cf5af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int putsgent(long *param_1,FILE *param_2)

{
  bool bVar1;
  long lVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 *puVar10;
  
  if (*param_1 == 0) {
    puVar3 = PTR_00246e40;
    lVar2 = tpidr_el0;
    *(undefined4 *)(puVar3 + lVar2) = 0x16;
    return -1;
  }
  cVar4 = FUN_001e9b20(*param_1);
  if ((((cVar4 == '\0') || (cVar4 = FUN_001e9b20(param_1[1]), cVar4 == '\0')) ||
      (cVar4 = FUN_001e9b50(param_1[2]), cVar4 == '\0')) ||
     (cVar4 = FUN_001e9b50(param_1[3]), cVar4 == '\0')) {
    puVar3 = PTR_00246e40;
    lVar2 = tpidr_el0;
    *(undefined4 *)(puVar3 + lVar2) = 0x16;
    return -1;
  }
  if (((uint)param_2->_flags >> 0xf & 1) == 0) {
    piVar7 = param_2->_lock;
    lVar2 = tpidr_el0;
    if (*(long *)(piVar7 + 2) != lVar2 + -0x6f0) {
      do {
        iVar5 = *piVar7;
        if (iVar5 != 0) break;
        cVar4 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar1) {
          *piVar7 = 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar5 != 0) {
        FUN_001d5870();
      }
      piVar7 = param_2->_lock;
      *(long *)(piVar7 + 2) = lVar2 + -0x6f0;
    }
    piVar7[1] = piVar7[1] + 1;
  }
  pcVar9 = "";
  if ((char *)param_1[1] != (char *)0x0) {
    pcVar9 = (char *)param_1[1];
  }
  iVar5 = fprintf(param_2,"%s:%s:",(char *)*param_1,pcVar9);
  puVar10 = (undefined8 *)param_1[2];
  iVar5 = -(iVar5 >> 0x1f);
  if (puVar10 != (undefined8 *)0x0) {
    pcVar8 = "";
    pcVar9 = (char *)*puVar10;
    while (pcVar9 != (char *)0x0) {
      puVar10 = puVar10 + 1;
      iVar6 = fprintf(param_2,"%s%s",pcVar8,pcVar9);
      if (iVar6 < 0) {
        iVar5 = iVar5 + 1;
        break;
      }
      pcVar8 = ",";
      pcVar9 = (char *)*puVar10;
    }
  }
  pcVar9 = param_2->_IO_write_ptr;
  if (pcVar9 < param_2->_IO_write_end) {
    param_2->_IO_write_ptr = pcVar9 + 1;
    *pcVar9 = ':';
  }
  else {
    iVar6 = __overflow(param_2,0x3a);
    if (iVar6 == -1) {
      iVar5 = iVar5 + 1;
    }
  }
  puVar10 = (undefined8 *)param_1[3];
  if (puVar10 != (undefined8 *)0x0) {
    pcVar8 = "";
    pcVar9 = (char *)*puVar10;
    while (pcVar9 != (char *)0x0) {
      puVar10 = puVar10 + 1;
      iVar6 = fprintf(param_2,"%s%s",pcVar8,pcVar9);
      if (iVar6 < 0) {
        iVar5 = iVar5 + 1;
        break;
      }
      pcVar8 = ",";
      pcVar9 = (char *)*puVar10;
    }
  }
  pcVar9 = param_2->_IO_write_ptr;
  if (pcVar9 < param_2->_IO_write_end) {
    param_2->_IO_write_ptr = pcVar9 + 1;
    *pcVar9 = '\n';
LAB_001cf4ac:
    if (((uint)param_2->_flags >> 0xf & 1) != 0) goto LAB_001cf4b4;
  }
  else {
    iVar6 = __overflow(param_2,10);
    if (iVar6 != -1) goto LAB_001cf4ac;
    iVar5 = iVar5 + 1;
    if (((uint)param_2->_flags >> 0xf & 1) != 0) {
      return -1;
    }
  }
  piVar7 = param_2->_lock;
  iVar6 = piVar7[1];
  piVar7[1] = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    piVar7[2] = 0;
    piVar7[3] = 0;
    do {
      iVar6 = *piVar7;
      cVar4 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar1) {
        *piVar7 = 0;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (1 < iVar6) {
      CallSupervisor(0);
    }
  }
LAB_001cf4b4:
  return -(uint)(iVar5 != 0);
}

