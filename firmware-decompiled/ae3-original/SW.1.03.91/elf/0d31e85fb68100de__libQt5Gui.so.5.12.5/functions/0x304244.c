// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00304244
// address: 0x304244
// body: available
// range: 0x304244-0x3042c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00304244(undefined8 *param_1,undefined8 *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar4 = *param_1;
  uVar5 = param_1[1];
  if (param_4 != 0) {
    uVar6 = *param_2;
    uVar7 = param_2[1];
    uVar2 = -(param_4 & 0xffff) & 0xffff;
    uVar3 = -(param_4 & 0xffff) & 0xffff;
    uVar1 = param_4 & 0xffff;
    param_4 = param_4 & 0xffff;
    uVar4 = CONCAT26((short)((ushort)((ulong)uVar4 >> 0x30) * uVar2 +
                             (ushort)((ulong)uVar6 >> 0x30) * uVar1 >> 0x10),
                     CONCAT24((short)((ushort)((ulong)uVar4 >> 0x20) * uVar2 +
                                      (ushort)((ulong)uVar6 >> 0x20) * uVar1 >> 0x10),
                              CONCAT22((short)((ushort)((ulong)uVar4 >> 0x10) * uVar2 +
                                               (ushort)((ulong)uVar6 >> 0x10) * uVar1 >> 0x10),
                                       (short)((ushort)uVar4 * uVar2 + (ushort)uVar6 * uVar1 >> 0x10
                                              ))));
    uVar5 = CONCAT26((short)((ushort)((ulong)uVar5 >> 0x30) * uVar3 +
                             (ushort)((ulong)uVar7 >> 0x30) * param_4 >> 0x10),
                     CONCAT24((short)((ushort)((ulong)uVar5 >> 0x20) * uVar3 +
                                      (ushort)((ulong)uVar7 >> 0x20) * param_4 >> 0x10),
                              CONCAT22((short)((ushort)((ulong)uVar5 >> 0x10) * uVar3 +
                                               (ushort)((ulong)uVar7 >> 0x10) * param_4 >> 0x10),
                                       (short)((ushort)uVar5 * uVar3 + (ushort)uVar7 * param_4 >>
                                              0x10))));
  }
  if (param_3 != 0) {
    uVar1 = -(param_3 & 0xffff) & 0xffff;
    param_3 = param_3 & 0xffff;
    uVar4 = CONCAT26((short)((ushort)((ulong)uVar4 >> 0x30) * uVar1 +
                             (ushort)((ulong)uVar5 >> 0x30) * param_3 >> 0x10),
                     CONCAT24((short)((ushort)((ulong)uVar4 >> 0x20) * uVar1 +
                                      (ushort)((ulong)uVar5 >> 0x20) * param_3 >> 0x10),
                              CONCAT22((short)((ushort)((ulong)uVar4 >> 0x10) * uVar1 +
                                               (ushort)((ulong)uVar5 >> 0x10) * param_3 >> 0x10),
                                       (short)((ushort)uVar4 * uVar1 + (ushort)uVar5 * param_3 >>
                                              0x10))));
  }
  return uVar4;
}

