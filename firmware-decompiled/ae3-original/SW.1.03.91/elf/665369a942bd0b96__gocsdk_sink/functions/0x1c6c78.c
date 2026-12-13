// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_001c6c78
// address: 0x1c6c78
// body: available
// range: 0x1c6c78-0x1c6ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001c6c78(long param_1,undefined8 param_2)

{
  ushort uVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else if (*(short *)(param_1 + 0x150) == 0x2a) {
    if ((ushort)param_2 < 2) {
      *(ushort *)(*(long *)(param_1 + 0x180) + 0x434e) = (ushort)param_2;
      uVar1 = (ushort)((ulong)param_2 >> 0x10);
      if (uVar1 < 5) {
        *(ushort *)(param_1 + 0x172) = uVar1;
        if (uVar1 == 0) {
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4372) = 0x20;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4374) = 0x20;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4376) = 0x180;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4378) = 0x20;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x437a) = 0xc0;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x437c) = 0xa0;
          uVar2 = 0;
        }
        else if (uVar1 == 1) {
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4372) = 0x40;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4374) = 0x40;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4376) = 0x300;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4378) = 0x40;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x437a) = 0x180;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x437c) = 0x140;
          uVar2 = 0;
        }
        else if (uVar1 == 2) {
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4372) = 0x80;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4374) = 0x80;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4376) = 0x600;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4378) = 0x80;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x437a) = 0x300;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x437c) = 0x280;
          uVar2 = 0;
        }
        else if (uVar1 == 3) {
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4372) = 0x100;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4374) = 0x100;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4376) = 0xc00;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4378) = 0x100;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x437a) = 0x600;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x437c) = 0x500;
          uVar2 = 0;
        }
        else if (uVar1 == 4) {
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4372) = 0x200;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4374) = 0x200;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4376) = 0x1800;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x4378) = 0x200;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x437a) = 0xc00;
          *(undefined2 *)(*(long *)(param_1 + 0x180) + 0x437c) = 0xa00;
          uVar2 = 0;
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0x2ee4;
      }
    }
    else {
      uVar2 = 0x2ee4;
    }
  }
  else {
    uVar2 = 0x2ee2;
  }
  return uVar2;
}

