// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_00127274
// address: 0x127274
// body: available
// range: 0x127274-0x12739f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00127274(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  int local_8;
  int local_4;
  
  if (param_1 == 0) {
    return 0x23;
  }
  lVar6 = *(long *)(param_1 + 0xb0);
  if (lVar6 == 0) {
    return 6;
  }
  uVar1 = *(undefined8 *)(lVar6 + 0x10);
  puVar3 = (undefined8 *)
           FUN_0012624c(uVar1,*(undefined8 *)(*(long *)(lVar6 + 0x18) + 0x58),&local_8);
  if (local_8 != 0) {
    if (param_2 == (undefined8 *)0x0) {
      return local_8;
    }
    *param_2 = 0;
    return local_8;
  }
  puVar7 = *(undefined8 **)(param_1 + 0xb0);
  uVar2 = puVar7[2];
  local_4 = 0;
  lVar6 = puVar7[3];
  *puVar3 = puVar7[1];
  puVar3[1] = param_1;
  uVar4 = FUN_0012624c(uVar2,0x48);
  if (local_4 == 0) {
    uVar5 = *(undefined8 *)*puVar7;
    puVar3[0x25] = uVar4;
    if (((uint)uVar5 >> 9 & 1) == 0) {
      local_4 = FUN_001262a4(uVar2,uVar4);
    }
    if (local_4 == 0) {
      if (*(code **)(lVar6 + 0x80) == (code *)0x0) {
        local_8 = 0;
      }
      else {
        local_8 = (**(code **)(lVar6 + 0x80))(puVar3);
        local_4 = local_8;
        if (local_8 != 0) goto LAB_0012732c;
      }
      puVar3[2] = *(undefined8 *)(param_1 + 0x98);
      *(undefined8 **)(param_1 + 0x98) = puVar3;
      if (param_2 == (undefined8 *)0x0) {
        return local_8;
      }
      *param_2 = puVar3;
      return local_8;
    }
  }
LAB_0012732c:
  local_8 = local_4;
  FUN_001271f8(puVar3);
  FUN_0012660c(uVar1,puVar3);
  return local_8;
}

