// 功能：功能未能确认；可见对 FT_List_Add 的调用。
// rea decompile_all
// name: FT_New_Size
// address: 0x130064
// body: available
// range: 0x130064-0x130187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FT_New_Size(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  long lVar7;
  int local_4;
  
  if (param_1 == 0) {
    return 0x23;
  }
  if (param_2 == (undefined8 *)0x0) {
    return 6;
  }
  if (*(long *)(param_1 + 0xb0) == 0) {
    return 0x22;
  }
  uVar6 = *(undefined8 *)(param_1 + 0xb8);
  lVar7 = *(long *)(*(long *)(param_1 + 0xb0) + 0x18);
  uVar4 = *(undefined8 *)(lVar7 + 0x50);
  *param_2 = 0;
  plVar1 = (long *)FUN_0012d5f8(uVar6,uVar4,&local_4);
  if (local_4 == 0) {
    lVar2 = FUN_0012d5f8(uVar6,0x18,&local_4);
    if (local_4 == 0) {
      *plVar1 = param_1;
      lVar3 = FUN_0012d5f8(uVar6,0x48,&local_4);
      if (local_4 == 0) {
        pcVar5 = *(code **)(lVar7 + 0x70);
        plVar1[10] = lVar3;
        if (pcVar5 != (code *)0x0) {
          local_4 = (*pcVar5)(plVar1);
        }
        if (local_4 == 0) {
          *param_2 = plVar1;
          *(long **)(lVar2 + 0x10) = plVar1;
          FT_List_Add(param_1 + 200,lVar2);
        }
      }
    }
  }
  else {
    lVar2 = 0;
  }
  if (local_4 != 0) {
    FUN_0012d9b8(uVar6,lVar2);
    FUN_0012d9b8(uVar6,plVar1);
  }
  return local_4;
}

