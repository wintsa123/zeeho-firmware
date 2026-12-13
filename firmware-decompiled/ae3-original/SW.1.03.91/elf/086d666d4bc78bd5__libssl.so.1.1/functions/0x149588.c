// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00149588
// address: 0x149588
// body: available
// range: 0x149588-0x1496c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00149588(int *param_1,int param_2)

{
  long lVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 extraout_var;
  undefined1 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 local_8;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    return 0;
  }
  puVar4 = (undefined1 *)FUN_00148acc(*(undefined8 *)(param_1 + 0x26),0);
  if (puVar4 != (undefined1 *)0x0) {
    memcpy(*(void **)(puVar4 + 0x58),*(void **)(*(long *)(param_1 + 0x22) + 8),
           *(size_t *)(param_1 + 0x26));
    lVar6 = *(long *)(param_1 + 0x2c);
    if (param_2 == 0) {
      uVar5 = *(long *)(lVar6 + 0x140) + 0xc;
    }
    else {
      lVar1 = 3;
      if (*param_1 != 0x100) {
        lVar1 = 1;
      }
      uVar5 = *(long *)(lVar6 + 0x140) + lVar1;
    }
    if (uVar5 == (*(ulong *)(param_1 + 0x26) & 0xffffffff)) {
      uVar7 = *(undefined8 *)(lVar6 + 0x140);
      uVar2 = *(undefined2 *)(lVar6 + 0x148);
      *(undefined8 *)(puVar4 + 8) = uVar7;
      *(undefined2 *)(puVar4 + 0x10) = uVar2;
      *puVar4 = *(undefined1 *)(lVar6 + 0x138);
      *(undefined8 *)(puVar4 + 0x30) = *(undefined8 *)(param_1 + 0x11a);
      *(undefined8 *)(puVar4 + 0x38) = *(undefined8 *)(param_1 + 0x120);
      *(undefined8 *)(puVar4 + 0x40) = *(undefined8 *)(param_1 + 0x116);
      *(undefined8 *)(puVar4 + 0x48) = *(undefined8 *)(param_1 + 0x144);
      lVar6 = *(long *)(param_1 + 0x5f2);
      *(undefined8 *)(puVar4 + 0x18) = 0;
      *(undefined8 *)(puVar4 + 0x20) = uVar7;
      *(int *)(puVar4 + 0x28) = param_2;
      *(undefined2 *)(puVar4 + 0x50) = *(undefined2 *)(lVar6 + 2);
      local_8 = 0;
      FUN_0014957c(uVar2,param_2);
      local_8._0_7_ = CONCAT16(extraout_var,(undefined6)local_8);
      uVar3 = FUN_0014957c(*(undefined2 *)(puVar4 + 0x10),*(undefined4 *)(puVar4 + 0x28));
      local_8 = CONCAT17(uVar3,(undefined7)local_8);
      lVar6 = FUN_00120d44(&local_8,puVar4);
      if (lVar6 != 0) {
        FUN_00120e2c(*(undefined8 *)(*(long *)(param_1 + 0x2c) + 0x120),lVar6);
        return 1;
      }
      FUN_00148cf0(puVar4);
    }
  }
  return 0;
}

