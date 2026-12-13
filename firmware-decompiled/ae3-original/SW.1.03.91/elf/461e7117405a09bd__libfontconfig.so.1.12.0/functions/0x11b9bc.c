// 功能：功能未能确认；可见对 fputc 的调用。
// rea decompile_all
// name: FUN_0011b9bc
// address: 0x11b9bc
// body: available
// range: 0x11b9bc-0x11badf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0011b9bc(long param_1,undefined4 param_2,undefined8 ***param_3,int param_4)

{
  FILE *param0;
  int iVar1;
  long lVar2;
  undefined8 **ppuVar3;
  char *param2;
  undefined8 **ppuVar4;
  undefined8 ***pppuVar5;
  undefined8 ***pppuVar6;
  undefined8 ***local_8;
  
  if (*(int *)(param_1 + 0x10) != -1) {
    pppuVar6 = param_3;
    local_8 = param_3;
    while (pppuVar6 != (undefined8 ***)0x0) {
      iVar1 = FUN_00119f64(param_2,*(undefined4 *)(pppuVar6 + 1));
      param0 = _stderr;
      if (iVar1 == 0) {
        param2 = (char *)FUN_0011a058(param_2);
        fprintf(param0,"Fontconfig warning: FcPattern object %s does not accept value",param2);
        FUN_0010f8b4(_stderr,pppuVar6[1],pppuVar6[2]);
        fputc(10,_stderr);
        return 0;
      }
      pppuVar5 = (undefined8 ***)*pppuVar6;
      if (((ulong)pppuVar5 & 1) != 0) {
        pppuVar5 = (undefined8 ***)((long)pppuVar6 + ((ulong)pppuVar5 & 0xfffffffffffffffe));
      }
      pppuVar6 = pppuVar5;
    }
    lVar2 = FUN_0011b610(param_1,param_2);
    if (lVar2 != 0) {
      if (param_4 == 0) {
        pppuVar6 = &local_8;
        for (; param_3 != (undefined8 ***)0x0; param_3 = (undefined8 ***)*param_3) {
          pppuVar6 = param_3;
        }
        *pppuVar6 = *(undefined8 ***)(lVar2 + 8);
        *(undefined8 ****)(lVar2 + 8) = local_8;
      }
      else {
        ppuVar3 = (undefined8 **)(lVar2 + 8);
        for (ppuVar4 = *(undefined8 ***)(lVar2 + 8); ppuVar4 != (undefined8 **)0x0;
            ppuVar4 = (undefined8 **)*ppuVar4) {
          ppuVar3 = ppuVar4;
        }
        *ppuVar3 = param_3;
      }
      return 1;
    }
  }
  return 0;
}

