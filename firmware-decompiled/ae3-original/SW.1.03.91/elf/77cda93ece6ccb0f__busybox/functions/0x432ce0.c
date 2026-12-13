// 功能：功能未能确认；通过 param_1 + 0x38 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00432ce0
// address: 0x432ce0
// body: available
// range: 0x432ce0-0x432cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00432ce0(uint *param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined1 *puVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar2 = *param_1;
  if ((uVar2 >> 3 & 1) != 0) {
    return -(uint)(param_2 != -1);
  }
  if ((uVar2 & 0xc00) == 0x400) {
    puVar4 = *(undefined1 **)(param_1 + 2);
    *param_1 = uVar2 | 0x800;
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 4);
    *(undefined1 **)(param_1 + 10) = puVar4;
  }
  else {
    puVar4 = *(undefined1 **)(param_1 + 10);
  }
  lVar1 = *(long *)(param_1 + 0xe);
  uVar5 = *(long *)(param_1 + 0x10) - lVar1;
  uVar6 = uVar5;
  if (param_2 == -1) {
    uVar6 = uVar5 + 1;
  }
  if (uVar6 <= (ulong)((long)puVar4 - *(long *)(param_1 + 8))) {
    if ((((*param_1 & 1) != 0) || (uVar6 = (uVar5 + 0x32) * 2, uVar6 < uVar5)) ||
       (lVar3 = (**(code **)(param_1 + 0x38))(uVar6), lVar3 == 0)) {
      return -1;
    }
    if (lVar1 != 0) {
      FUN_00401d00(lVar3,lVar1,uVar5);
      (**(code **)(param_1 + 0x3a))(lVar1);
      param_1[0xe] = 0;
      param_1[0xf] = 0;
    }
    FUN_00401980(lVar3 + uVar5,0,uVar6 - uVar5);
    FUN_004319c8(param_1,lVar3,lVar3 + uVar6,1);
    puVar4 = (undefined1 *)(lVar3 + (*(long *)(param_1 + 10) - lVar1));
    *(long *)(param_1 + 2) = lVar3 + (*(long *)(param_1 + 2) - lVar1);
    *(long *)(param_1 + 4) = lVar3 + (*(long *)(param_1 + 4) - lVar1);
    *(long *)(param_1 + 6) = lVar3 + (*(long *)(param_1 + 6) - lVar1);
    *(long *)(param_1 + 8) = lVar3;
    *(undefined1 **)(param_1 + 10) = puVar4;
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 0x10);
  }
  if (param_2 != -1) {
    *(undefined1 **)(param_1 + 10) = puVar4 + 1;
    *puVar4 = (char)param_2;
    puVar4 = *(undefined1 **)(param_1 + 10);
  }
  if (*(undefined1 **)(param_1 + 4) < puVar4) {
    *(undefined1 **)(param_1 + 4) = puVar4;
  }
  return param_2;
}

