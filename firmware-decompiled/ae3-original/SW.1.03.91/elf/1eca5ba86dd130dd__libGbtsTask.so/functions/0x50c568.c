// 功能：功能未能确认；可见对 CsrMblkGetLength、CsrMblkMap 的调用。
// rea decompile_all
// name: CsrBccmdHciVendorSpecificEventIndHandler
// address: 0x50c568
// body: available
// range: 0x50c568-0x50c6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBccmdHciVendorSpecificEventIndHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  long lVar4;
  undefined2 *puVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0xc);
  uVar2 = CsrMblkGetLength(*(undefined8 *)(lVar6 + 8));
  lVar4 = CsrMblkMap(*(undefined8 *)(lVar6 + 8),0,uVar2);
  if (*(char *)((long)param_1 + 3) == '\x01') {
    CsrBccmdCfmSend(*param_1,lVar4,uVar2);
    goto LAB_0050c60c;
  }
  if ((*(char *)((long)param_1 + 3) != '\0') ||
     ((*(char **)(param_1 + 4) != (char *)0x0 && (**(char **)(param_1 + 4) != '\0'))))
  goto LAB_0050c60c;
  if ((uVar2 < 0x12) || (lVar4 == 0)) {
    uVar3 = 8;
LAB_0050c600:
    FUN_0050c1e4(param_1,uVar3);
  }
  else {
    uVar3 = *(undefined2 *)(lVar4 + 8);
    if (*(short *)(lVar4 + 6) == 0x2819) {
      uVar1 = *param_1;
      puVar5 = (undefined2 *)CsrPmemAlloc(6);
      *puVar5 = 0x8004;
      puVar5[1] = uVar3;
      uVar3 = CsrBccmdGetBuildId(lVar4);
    }
    else {
      if (*(short *)(lVar4 + 6) != 0x2836) goto LAB_0050c600;
      uVar1 = *param_1;
      puVar5 = (undefined2 *)CsrPmemAlloc(6);
      *puVar5 = 0x8007;
      puVar5[1] = uVar3;
      uVar3 = CsrBccmdGetChipVer(lVar4);
    }
    puVar5[2] = uVar3;
    CsrSchedMessagePut(uVar1,0x601,puVar5);
  }
LAB_0050c60c:
  CsrMblkUnmap(*(undefined8 *)(lVar6 + 8),lVar4);
  CsrMblkDestroy(*(undefined8 *)(lVar6 + 8));
  return 1;
}

