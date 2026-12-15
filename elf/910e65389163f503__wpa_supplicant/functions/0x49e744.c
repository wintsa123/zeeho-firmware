// 功能：功能未能确认；通过 plVar4[0x46] + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0049e744
// address: 0x49e744
// body: available
// range: 0x49e744-0x49e8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0049e744(long param_1,void *param_2,uint param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  undefined1 auStack_8 [8];
  
  FUN_0041654c(param_1,2,"Determining shared radio frequencies (max len %u)",param_3);
  uVar6 = 0;
  memset(param_2,0,(ulong)param_3 << 3);
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x18);
  do {
    if ((plVar4 == (long *)(*(long *)(param_1 + 8) + 0x18)) ||
       (uVar5 = (uint)uVar6, uVar5 == param_3)) {
      FUN_0049e6c4(param_1,"completed iteration",param_2,uVar6);
      return uVar6;
    }
    lVar3 = plVar4[0x21];
    if ((lVar3 != 0) && (*(int *)((long)plVar4 + 0x124) != 0)) {
      if (*(int *)(lVar3 + 0x338) - 2U < 2 || *(int *)(lVar3 + 0x338) == 5) {
        iVar2 = *(int *)(lVar3 + 0x350);
      }
      else {
        if ((*(code **)(plVar4[0x46] + 0x10) == (code *)0x0) ||
           (iVar2 = (**(code **)(plVar4[0x46] + 0x10))(plVar4[0x2a],auStack_8), iVar2 != 0))
        goto LAB_0049e858;
        iVar2 = *(int *)((long)plVar4 + 0x124);
      }
      lVar3 = 0;
      while ((uint)lVar3 < uVar5) {
        if (*(int *)((long)param_2 + (lVar3 + 1) * 8 + -8) == iVar2) goto LAB_0049e82c;
        lVar3 = lVar3 + 1;
      }
      if (uVar5 == (uint)lVar3) {
        lVar1 = uVar6 * 8;
        uVar6 = (ulong)(uVar5 + 1);
        *(int *)((long)param_2 + lVar1) = iVar2;
      }
LAB_0049e82c:
      if (*(int *)(plVar4[0x21] + 0x338) == 0) {
        *(uint *)((long)param_2 + lVar3 * 8 + 4) =
             *(uint *)((long)param_2 + lVar3 * 8 + 4) | (*(int *)(plVar4[0x21] + 0x3d0) != 0) + 1;
      }
    }
LAB_0049e858:
    plVar4 = (long *)*plVar4;
  } while( true );
}

