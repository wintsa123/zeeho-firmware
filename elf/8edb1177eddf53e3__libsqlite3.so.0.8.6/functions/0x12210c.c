// 功能：功能未能确认；函数体调用了 FUN_0012210c、FUN_001220cc。
// rea decompile_all
// name: FUN_0012210c
// address: 0x12210c
// body: available
// range: 0x12210c-0x12221f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0012210c(undefined8 *param_1,char *param_2)

{
  long lVar1;
  char *pcVar2;
  undefined8 uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined8 local_38;
  long local_30;
  undefined8 *local_20;
  
  if (*param_2 == '\x7f') {
    local_30 = (*(long **)(param_2 + 0x20))[5];
    uVar3 = *(undefined8 *)(**(long **)(param_2 + 0x20) + 8);
LAB_00122174:
    local_38 = *param_1;
    local_20 = param_1;
    pcVar2 = (char *)FUN_0012210c(&local_38,uVar3);
  }
  else {
    if (*param_2 == -0x62) {
      uVar4 = (ulong)*(short *)(param_2 + 0x30);
      puVar7 = (undefined8 *)0x0;
      lVar6 = 0;
LAB_0012213c:
      if (param_1 != (undefined8 *)0x0 && lVar6 == 0) {
        piVar8 = (int *)param_1[1];
        lVar6 = 0;
        do {
          iVar5 = (int)lVar6;
          if (*piVar8 <= iVar5) {
            lVar6 = 0;
            param_1 = (undefined8 *)param_1[3];
            goto LAB_0012213c;
          }
          lVar1 = lVar6 * 0x1c;
          lVar6 = lVar6 + 1;
        } while (piVar8[lVar1 + 0x12] != *(int *)(param_2 + 0x2c));
        lVar6 = *(long *)(piVar8 + (long)iVar5 * 0x1c + 10);
        puVar7 = *(undefined8 **)(piVar8 + (long)iVar5 * 0x1c + 0xc);
        goto LAB_0012213c;
      }
      if (lVar6 != 0) {
        iVar5 = (int)*(short *)(param_2 + 0x30);
        if (puVar7 == (undefined8 *)0x0) {
          if (iVar5 < 0) {
            return "INTEGER";
          }
          pcVar2 = (char *)FUN_001220cc(*(long *)(lVar6 + 8) +
                                        (-(uVar4 >> 0x1f & 1) & 0xffffffe000000000 |
                                        (uVar4 & 0xffffffff) << 5),0);
          return pcVar2;
        }
        if ((-1 < iVar5) && (iVar5 < *(int *)*puVar7)) {
          uVar3 = *(undefined8 *)
                   ((long)*puVar7 +
                   (-(uVar4 >> 0x1f & 1) & 0xffffffe000000000 | (uVar4 & 0xffffffff) << 5) + 8);
          local_30 = puVar7[5];
          goto LAB_00122174;
        }
      }
    }
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}

