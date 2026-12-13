// 功能：功能未能确认。
// rea decompile_all
// name: FUN_003041dc
// address: 0x3041dc
// body: available
// range: 0x3041dc-0x304243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003041dc(undefined8 *param_1,undefined8 *param_2,short param_3,short param_4)

{
  uint3 uVar1;
  uint3 uVar2;
  short sVar3;
  short sVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *param_1;
  uVar6 = *param_2;
  sVar4 = 0x100 - param_4;
  uVar1 = CONCAT12((char)((ulong)uVar6 >> 8),(short)uVar6) & 0xff00ff;
  sVar3 = 0x100 - param_3;
  uVar2 = CONCAT12((char)((ulong)uVar5 >> 8),(short)uVar5) & 0xff00ff;
  return CONCAT13((char)((ushort)(((ushort)((ushort)(byte)((ulong)uVar5 >> 0x18) * sVar4 +
                                           (ushort)(byte)((ulong)uVar6 >> 0x18) * param_4) >> 8) *
                                  sVar3 + ((ushort)((ushort)(byte)((ulong)uVar5 >> 0x38) * sVar4 +
                                                   (ushort)(byte)((ulong)uVar6 >> 0x38) * param_4)
                                          >> 8) * param_3) >> 8),
                  CONCAT12((char)((ushort)(((ushort)((ushort)(byte)((ulong)uVar5 >> 0x10) * sVar4 +
                                                    (ushort)(byte)((ulong)uVar6 >> 0x10) * param_4)
                                           >> 8) * sVar3 +
                                          ((ushort)((ushort)(byte)((ulong)uVar5 >> 0x30) * sVar4 +
                                                   (ushort)(byte)((ulong)uVar6 >> 0x30) * param_4)
                                          >> 8) * param_3) >> 8),
                           CONCAT11((char)((ushort)(((ushort)((ushort)(byte)(uVar2 >> 0x10) * sVar4
                                                             + (ushort)(byte)(uVar1 >> 0x10) *
                                                               param_4) >> 8) * sVar3 +
                                                   ((ushort)((ushort)(byte)((ulong)uVar5 >> 0x28) *
                                                             sVar4 + (ushort)(byte)((ulong)uVar6 >>
                                                                                   0x28) * param_4)
                                                   >> 8) * param_3) >> 8),
                                    (char)((ushort)(((ushort)((short)uVar2 * sVar4 +
                                                             (short)uVar1 * param_4) >> 8) * sVar3 +
                                                   ((ushort)((ushort)(byte)((ulong)uVar5 >> 0x20) *
                                                             sVar4 + (ushort)(byte)((ulong)uVar6 >>
                                                                                   0x20) * param_4)
                                                   >> 8) * param_3) >> 8))));
}

