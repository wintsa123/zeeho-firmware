// 功能：功能未能确认；可见对 DAT_00529d08 执行掩码为 0xfffffff9 的按位与操作。
// rea decompile_all
// name: FUN_00467d18
// address: 0x467d18
// body: available
// range: 0x467d18-0x467d6b inclusive
// range: 0x467d70-0x467deb inclusive
// range: 0x467df0-0x467e4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00467d18(byte *param_1)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  
  uVar5 = DAT_00529d08;
  bVar1 = *param_1;
  pbVar4 = param_1;
  if (bVar1 != 0) {
    lVar2 = tpidr_el0;
    if ((bVar1 != 0x23 && bVar1 != 0x2c) &&
        (*(ushort *)(*(long *)((undefined *)0x60 + lVar2) + (ulong)bVar1 * 2) & 0x2000) == 0) {
      do {
        pbVar4 = pbVar4 + 1;
        bVar1 = *pbVar4;
        if (bVar1 == 0) break;
      } while ((bVar1 != 0x23 && bVar1 != 0x2c) &&
               (*(ushort *)(*(long *)((undefined *)0x60 + lVar2) + (ulong)bVar1 * 2) & 0x2000) == 0)
      ;
      if ((long)pbVar4 - (long)param_1 == 3) {
        iVar3 = FUN_0043b0e8(param_1,&DAT_004f5d00);
        if (iVar3 == 0) {
          DAT_00529d08 = DAT_00529d08 & 0xfffffff9;
          return pbVar4;
        }
        uVar5 = DAT_00529d08;
      }
      else {
        DAT_00529d08 = DAT_00529d08 | 6;
        if ((long)pbVar4 - (long)param_1 == 4) {
          iVar3 = FUN_0043b0e8(param_1,&LAB_004f5d08);
          if (iVar3 == 0) {
            return pbVar4;
          }
        }
      }
    }
  }
  DAT_00529d08 = uVar5 & 0xfffffffb | 2;
  return pbVar4;
}

