// 功能：功能未能确认；可见对 memcpy、_IO_default_xsputn 的调用。
// rea decompile_all
// name: _IO_file_xsputn
// address: 0x16be00
// body: available
// range: 0x16be00-0x16c033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * _IO_file_xsputn(uint *param_1,char *param_2,char *param_3)

{
  char cVar1;
  ulong uVar2;
  int iVar3;
  void *pvVar4;
  ulong uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  long lVar9;
  char *pcVar10;
  
  if (param_3 == (char *)0x0) {
    return (char *)0x0;
  }
  pvVar4 = *(void **)(param_1 + 10);
  pcVar10 = param_3;
  if ((*param_1 & 0xa00) == 0xa00) {
    pcVar8 = (char *)(*(long *)(param_1 + 0x10) - (long)pvVar4);
    if (pcVar8 < param_3) goto LAB_0016bf2c;
    pcVar6 = param_2 + (long)param_3;
    if (pcVar6 <= param_2) {
LAB_0016bf1c:
      lVar9 = 0;
      goto LAB_0016bf34;
    }
    pcVar7 = pcVar6 + -1;
    cVar1 = pcVar6[-1];
    while (cVar1 != '\n') {
      if (param_2 == pcVar7) goto LAB_0016bf1c;
      pcVar7 = pcVar7 + -1;
      cVar1 = *pcVar7;
    }
    pcVar8 = pcVar7 + (1 - (long)param_2);
    if (pcVar8 != (char *)0x0) {
      lVar9 = 1;
      goto LAB_0016bf34;
    }
    lVar9 = 1;
  }
  else {
    if (*(void **)(param_1 + 0xc) <= pvVar4) goto LAB_0016be58;
    pcVar8 = (char *)((long)*(void **)(param_1 + 0xc) - (long)pvVar4);
LAB_0016bf2c:
    if (pcVar8 == (char *)0x0) goto LAB_0016be58;
    lVar9 = 0;
LAB_0016bf34:
    if (pcVar8 < param_3) {
      pcVar10 = pcVar8;
    }
    pvVar4 = memcpy(pvVar4,param_2,(size_t)pcVar10);
    *(char **)(param_1 + 10) = (char *)((long)pvVar4 + (long)pcVar10);
    param_2 = param_2 + (long)pcVar10;
    pcVar10 = param_3 + -(long)pcVar10;
  }
  if (pcVar10 + lVar9 == (char *)0x0) {
    return param_3 + -(long)pcVar10;
  }
LAB_0016be58:
  lVar9 = *(long *)(param_1 + 0x36);
  if (0xbcf < lVar9 - 0x243db0U) {
    FUN_0016a2d8();
  }
  iVar3 = (**(code **)(lVar9 + 0x18))(param_1,0xffffffff);
  if (iVar3 == -1) {
    param_3 = param_3 + -(long)pcVar10;
    if (pcVar10 == (char *)0x0) {
      param_3 = (char *)0xffffffffffffffff;
    }
  }
  else {
    uVar5 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xe);
    pcVar8 = pcVar10;
    if (0x7f < uVar5) {
      uVar2 = 0;
      if (uVar5 != 0) {
        uVar2 = (ulong)pcVar10 / uVar5;
      }
      pcVar8 = (char *)(uVar2 * uVar5);
    }
    if (pcVar8 != (char *)0x0) {
      pcVar6 = (char *)FUN_0016ab00(param_1,param_2,pcVar8);
      pcVar10 = pcVar10 + -(long)pcVar6;
      if (pcVar6 < pcVar8) {
        return param_3 + -(long)pcVar10;
      }
    }
    if (pcVar10 != (char *)0x0) {
      lVar9 = _IO_default_xsputn(param_1,param_2 + (long)pcVar8,pcVar10);
      param_3 = param_3 + -((long)pcVar10 - lVar9);
    }
  }
  return param_3;
}

