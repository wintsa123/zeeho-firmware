// 功能：功能未能确认；检查条件 param_3[1] != 0。
// rea decompile_all
// name: FUN_0049ea0c
// address: 0x49ea0c
// body: available
// range: 0x49ea0c-0x49ea0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049ea0c(undefined8 param_1,undefined8 param_2,byte *param_3,undefined8 param_4)

{
  long lVar1;
  byte bVar2;
  byte *pbVar3;
  ulong uVar4;
  byte *pbStack_18;
  uint uStack_10;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  uStack_10 = 0;
  bVar2 = *param_3;
  uStack_c = 1;
  if ((ulong)bVar2 != 0) {
    uStack_10 = (uint)bVar2;
    if (param_3[1] != 0) {
      lVar1 = (ulong)param_3[1] + (ulong)bVar2 * 0x10;
      uStack_10 = (uint)lVar1;
      if (param_3[2] != 0) {
        lVar1 = (ulong)param_3[2] + lVar1 * 0x10;
        uStack_10 = (uint)lVar1;
        if (param_3[3] != 0) {
          lVar1 = (ulong)param_3[3] + lVar1 * 0x10;
          uStack_10 = (uint)lVar1;
          if (param_3[4] != 0) {
            pbVar3 = param_3 + 5;
            uVar4 = (ulong)param_3[4] + lVar1 * 0x10;
            uStack_10 = (uint)uVar4;
            bVar2 = param_3[5];
            while (bVar2 != 0) {
              pbVar3 = pbVar3 + 1;
              uVar4 = (ulong)bVar2 + uVar4 * 0x10;
              uVar4 = uVar4 ^ (uVar4 & 0xf0000000) >> 0x18;
              uStack_10 = (uint)uVar4;
              bVar2 = *pbVar3;
            }
            uStack_10 = uStack_10 & 0xfffffff;
          }
        }
      }
    }
  }
  uStack_8 = 0;
  pbStack_18 = param_3;
  FUN_0049e760(param_1,param_2,param_4,&pbStack_18,0);
  return;
}

