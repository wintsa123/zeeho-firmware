// 功能：功能未能确认；函数体调用了 FUN_00129158、FUN_0012d5f8。
// rea decompile_all
// name: thunk_FUN_0012f944
// address: 0x12fa68
// body: available
// range: 0x12fa68-0x12fa6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int thunk_FUN_0012f944(undefined8 param_1,undefined8 param_2,uint *param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  int iStack_8;
  int iStack_4;
  
  plVar3 = (long *)FUN_00129158(param_1,param_3);
  iStack_8 = 0;
  if (*plVar3 == 0) {
    puVar4 = (undefined8 *)FUN_0012d5f8(param_4,0x10,&iStack_8);
    if (iStack_8 == 0) {
      uVar1 = param_3[2];
      *plVar3 = (long)puVar4;
      *puVar4 = param_1;
      puVar4[1] = param_2;
      if (*param_3 <= uVar1) {
        uVar1 = param_3[1];
        uVar2 = uVar1 << 1;
        lVar7 = *(long *)(param_3 + 8);
        iStack_4 = 0;
        *param_3 = uVar2 / 3;
        param_3[1] = uVar2;
        uVar5 = FUN_0012f138(param_4,8,0,uVar2,0);
        *(undefined8 *)(param_3 + 8) = uVar5;
        if (iStack_4 == 0) {
          for (lVar6 = 0; (uint)lVar6 < uVar1; lVar6 = lVar6 + 1) {
            puVar4 = *(undefined8 **)(lVar7 + lVar6 * 8);
            if (puVar4 != (undefined8 *)0x0) {
              puVar4 = (undefined8 *)FUN_00129158(*puVar4,param_3);
              *puVar4 = *(undefined8 *)(lVar7 + lVar6 * 8);
            }
          }
          FUN_0012d9b8(param_4,lVar7);
        }
        iStack_8 = iStack_4;
        if (iStack_4 != 0) {
          return iStack_4;
        }
      }
      param_3[2] = param_3[2] + 1;
    }
  }
  else {
    *(undefined8 *)(*plVar3 + 8) = param_2;
  }
  return iStack_8;
}

