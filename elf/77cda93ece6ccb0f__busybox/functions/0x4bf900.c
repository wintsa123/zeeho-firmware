// 功能：功能未能确认；函数体调用了 FUN_0045eb20、FUN_004bfba4。
// rea decompile_all
// name: FUN_004bf900
// address: 0x4bf900
// body: available
// range: 0x4bf900-0x4bf9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004bf900(undefined8 param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long unaff_x21;
  long unaff_x22;
  undefined8 local_8;
  
  iVar2 = FUN_0045eb20(param_1,0);
  if (-1 < iVar2) {
    lVar3 = FUN_004bfba4();
    iVar2 = FUN_00402610(iVar2,0x80081272,&local_8);
    if (iVar2 != 0) {
      local_8 = 0;
    }
    bVar1 = true;
    iVar2 = FUN_004bfb74(lVar3,local_8);
    if ((iVar2 == 0) && ((*(char *)(lVar3 + 0x30) != '\0' || (*(char *)(lVar3 + 0x71) != '\0')))) {
      bVar1 = false;
      unaff_x22 = FUN_004a59d8(lVar3 + 0x30,0x41);
      unaff_x21 = FUN_004a59d8(lVar3 + 0x71,0x25);
    }
    FUN_004bfbc0(lVar3);
    if (!bVar1) {
      lVar3 = FUN_004a59b4(param_1);
      plVar5 = DAT_00526ec0;
      if (DAT_00526ec0 == (long *)0x0) {
        plVar4 = (long *)FUN_004a5984(0x20);
        DAT_00526ec0 = plVar4;
      }
      else {
        while ((long *)*plVar5 != (long *)0x0) {
          plVar5 = (long *)*plVar5;
        }
        plVar4 = (long *)FUN_004a5984(0x20);
        *plVar5 = (long)plVar4;
      }
      plVar4[1] = lVar3;
      plVar4[2] = unaff_x22;
      plVar4[3] = unaff_x21;
      return 1;
    }
  }
  return 0;
}

