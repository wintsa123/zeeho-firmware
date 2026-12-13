// 功能：功能未能确认；可见对 FcValueSave、fputc 的调用。
// rea decompile_all
// name: FUN_0011bae0
// address: 0x11bae0
// body: available
// range: 0x11bae0-0x11bc1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0011bae0(long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
            undefined4 param_5,int param_6)

{
  FILE *param0;
  int iVar1;
  undefined8 *__ptr;
  ulong uVar2;
  char *param2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  
  if ((*(int *)(param_1 + 0x10) != -1) &&
     (__ptr = (undefined8 *)FUN_0011b020(), __ptr != (undefined8 *)0x0)) {
    auVar6 = FcValueSave(param_3,param_4);
    uVar2 = auVar6._0_8_;
    if (auVar6._0_4_ != 0) {
      iVar1 = FUN_00119f64(param_2,uVar2 & 0xffffffff);
      param0 = _stderr;
      if (iVar1 == 0) {
        param2 = (char *)FUN_0011a058(param_2);
        fprintf(param0,"Fontconfig warning: FcPattern object %s does not accept value",param2);
        FUN_0010f8b4(_stderr,uVar2,auVar6._8_8_);
        fputc(10,_stderr);
      }
      else {
        *__ptr = 0;
        *(undefined1 (*) [16])(__ptr + 1) = auVar6;
        *(undefined4 *)(__ptr + 3) = param_5;
        lVar3 = FUN_0011b610(param_1,param_2);
        if (lVar3 != 0) {
          if (param_6 == 0) {
            *__ptr = *(undefined8 **)(lVar3 + 8);
            *(undefined8 **)(lVar3 + 8) = __ptr;
          }
          else {
            puVar4 = (undefined8 *)(lVar3 + 8);
            for (puVar5 = *(undefined8 **)(lVar3 + 8); puVar5 != (undefined8 *)0x0;
                puVar5 = (undefined8 *)*puVar5) {
              puVar4 = puVar5;
            }
            *puVar4 = __ptr;
          }
          return 1;
        }
        FcValueDestroy(uVar2,auVar6._8_8_);
      }
    }
    free(__ptr);
  }
  return 0;
}

