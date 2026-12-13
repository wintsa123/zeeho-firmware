// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00244d24
// address: 0x244d24
// body: available
// range: 0x244d24-0x244f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00244d24(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  int aiStack_260 [128];
  long *local_18;
  long local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  plVar4 = (long *)FUN_00247434(param_2);
  plVar7 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar7 + 1;
  if (plVar4 == (long *)0x0) {
    lVar5 = 0;
  }
  else {
    lVar5 = *plVar4;
  }
  *plVar7 = lVar5;
  if (param_4 == 0) {
    local_18 = (long *)0x0;
  }
  else {
    local_18 = (long *)*param_3;
  }
  puVar8 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar8 + 1;
  cVar2 = FUN_001c05cc(&local_18);
  if (cVar2 == '\0') {
    plVar4 = (long *)0x0;
  }
  else {
    plVar4 = local_18;
    if (*(char *)(*(long *)(*local_18 + 0x10) + 0xd) == '\0') {
      plVar4 = (long *)0x0;
    }
  }
  *puVar8 = plVar4;
  FUN_00214b30(&local_18,puVar8);
  iVar3 = FUN_0024732c(plVar7);
  if ((-1 < iVar3) && (iVar3 <= *(int *)((long)local_18 + 4))) {
    lVar6 = *(long *)(*plVar7 + 0x18);
    uVar1 = *(int *)(lVar6 + 0x28) + 1;
    lVar5 = -((-(ulong)((uVar1 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 | (ulong)(uVar1 * 2) << 2
              ) + 0x1e & 0xfffffffffffffff0);
    plVar4 = *(long **)(local_10 + 8);
    *(long **)(local_10 + 8) = plVar4 + 1;
    *plVar4 = lVar6;
    iVar3 = FUN_0024d5a8(plVar4,&local_18,iVar3,(long)aiStack_260 + lVar5 + 0x200);
    lVar6 = *(long *)(local_10 + 0x408);
    FUN_002440ac(*(undefined8 *)(lVar6 + 400));
    if (iVar3 != -1) {
      if ((*(int *)(*(long *)(*plVar7 + 0x18) + 0x28) == -1) ||
         (iVar3 = *(int *)((long)aiStack_260 + lVar5 + 0x200), iVar3 == -1)) {
        uVar9 = 0;
      }
      else {
        uVar9 = FUN_0024738c(*(undefined8 *)(local_10 + 0x18),*puVar8,iVar3,
                             *(int *)((long)aiStack_260 + lVar5 + 0x204) - iVar3);
      }
      lVar6 = *(long *)(lVar6 + 400);
      *(undefined8 *)(lVar6 + 0x48) = *puVar8;
      *(undefined4 *)(lVar6 + 0x50) = *(undefined4 *)((long)aiStack_260 + lVar5 + 0x200);
      *(undefined4 *)(lVar6 + 0x54) = *(undefined4 *)((long)aiStack_260 + lVar5 + 0x204);
      FUN_00247358(plVar7,*(undefined4 *)((long)aiStack_260 + lVar5 + 0x204));
      goto LAB_00244e00;
    }
  }
  uVar9 = 0x2800000000000;
  FUN_00247358(plVar7,0);
LAB_00244e00:
  FUN_001be5ec(&local_18);
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar9;
}

