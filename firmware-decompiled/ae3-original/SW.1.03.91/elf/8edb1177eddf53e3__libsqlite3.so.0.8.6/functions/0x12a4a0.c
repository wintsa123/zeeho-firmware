// 功能：功能未能确认；函数体调用了 FUN_00112d6c、FUN_00125068。
// rea decompile_all
// name: FUN_0012a4a0
// address: 0x12a4a0
// body: available
// range: 0x12a4a0-0x12a5d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0012a4a0(undefined8 param_1,int *param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  long *plVar6;
  int *piVar7;
  undefined8 uVar8;
  char *pcVar9;
  
  if (param_2 != (int *)0x0) {
    iVar3 = FUN_00112d6c();
    piVar4 = (int *)FUN_00125068(param_1,(long)iVar3);
    if (piVar4 != (int *)0x0) {
      uVar8 = 0;
      *piVar4 = *param_2;
      plVar6 = (long *)(piVar4 + 2);
      piVar7 = param_2 + 2;
      for (iVar3 = 0; iVar3 < *param_2; iVar3 = iVar3 + 1) {
        pcVar9 = *(char **)piVar7;
        lVar5 = FUN_0012a48c(param_1,pcVar9,param_3);
        *plVar6 = lVar5;
        if (((pcVar9 != (char *)0x0) && (*pcVar9 == -0x5a)) && (lVar5 != 0)) {
          if (*(short *)(lVar5 + 0x30) == 0) {
            uVar8 = *(undefined8 *)(lVar5 + 0x18);
          }
          *(undefined8 *)(lVar5 + 0x10) = uVar8;
        }
        lVar5 = FUN_00125e54(param_1,*(undefined8 *)(piVar7 + 2));
        plVar6[1] = lVar5;
        lVar5 = FUN_00125e54(param_1,*(undefined8 *)(piVar7 + 4));
        plVar6[2] = lVar5;
        bVar2 = *(byte *)((long)plVar6 + 0x19);
        *(char *)(plVar6 + 3) = (char)piVar7[6];
        *(byte *)((long)plVar6 + 0x19) = bVar2 & 0xfe;
        bVar1 = (*(byte *)((long)piVar7 + 0x19) >> 1 & 1) << 1;
        *(byte *)((long)plVar6 + 0x19) = bVar2 & 0xfc | bVar1;
        *(byte *)((long)plVar6 + 0x19) =
             bVar2 & 0xf0 | bVar2 & 4 | bVar1 | (*(byte *)((long)piVar7 + 0x19) >> 3 & 1) << 3;
        *(int *)((long)plVar6 + 0x1c) = piVar7[7];
        plVar6 = plVar6 + 4;
        piVar7 = piVar7 + 8;
      }
      return piVar4;
    }
  }
  return (int *)0x0;
}

