// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1a0 处的操作。
// rea decompile_all
// name: makecontext
// address: 0x13ff80
// body: available
// range: 0x13ff80-0x1400e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void makecontext(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined1 uStack0000000000000000;
  int local_38;
  
  uVar4 = *(long *)(param_1 + 0x10) + *(long *)(param_1 + 0x20);
  if (param_3 < 8) {
    uVar4 = uVar4 & 0xfffffffffffffff0;
    *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(undefined1 **)(param_1 + 0x1a8) = &LAB_0013ff70;
    *(ulong *)(param_1 + 0x1b0) = uVar4;
    *(undefined8 *)(param_1 + 0x1b8) = param_2;
    if (param_3 < 1) {
      return;
    }
  }
  else {
    uVar4 = uVar4 + (long)(param_3 + -8) * -8 & 0xfffffffffffffff0;
    *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(undefined1 **)(param_1 + 0x1a8) = &LAB_0013ff70;
    *(ulong *)(param_1 + 0x1b0) = uVar4;
    *(undefined8 *)(param_1 + 0x1b8) = param_2;
  }
  local_38 = -0x28;
  puVar2 = (undefined8 *)(uVar4 - 0x40);
  iVar1 = 0;
  puVar6 = (undefined8 *)register0x00000008;
  do {
    if (iVar1 < 8) {
      puVar3 = puVar6;
      if (local_38 < 0) {
        iVar5 = local_38 + 8;
        if (iVar5 < 1) {
          puVar3 = (undefined8 *)(&uStack0000000000000000 + local_38);
        }
        else {
          puVar6 = puVar6 + 1;
        }
      }
      else {
        puVar6 = puVar6 + 1;
        iVar5 = local_38;
      }
      *(undefined8 *)((long)puVar2 + (param_1 - uVar4) + 0xf8) = *puVar3;
      local_38 = iVar5;
    }
    else {
      puVar3 = puVar6;
      if (local_38 < 0) {
        iVar5 = local_38 + 8;
        if (iVar5 < 1) {
          puVar3 = (undefined8 *)(&uStack0000000000000000 + local_38);
        }
        else {
          puVar6 = puVar6 + 1;
        }
      }
      else {
        puVar6 = puVar6 + 1;
        iVar5 = local_38;
      }
      *puVar2 = *puVar3;
      local_38 = iVar5;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (param_3 != iVar1);
  return;
}

