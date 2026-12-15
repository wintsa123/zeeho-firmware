// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_004195c8
// address: 0x4195c8
// body: available
// range: 0x4195c8-0x4196c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004195c8(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *local_18;
  long local_10;
  undefined8 local_8;
  
  if (param_1 != 0) {
    lVar3 = FUN_0043aac0(param_1,"plural=");
    lVar4 = FUN_0043aac0(param_1,"nplurals=");
    if (lVar3 != 0 && lVar4 != 0) {
      bVar1 = *(byte *)(lVar4 + 9);
      pbVar8 = (byte *)(lVar4 + 9);
      if (bVar1 != 0) {
        lVar4 = tpidr_el0;
        uVar5 = (ulong)(uint)bVar1;
        uVar7 = (ulong)bVar1;
        do {
          if ((*(ushort *)(*(long *)((undefined *)0x60 + lVar4) + uVar5 * 2) >> 0xd & 1) == 0) {
            if ((((int)uVar7 - 0x30U & 0xff) < 10) &&
               (uVar6 = FUN_0041bab8(pbVar8,&local_18,10), local_18 != pbVar8)) {
              local_10 = lVar3 + 7;
              *param_3 = uVar6;
              iVar2 = FUN_00418f40(&local_10);
              if (iVar2 == 0) {
                *param_2 = local_8;
                return;
              }
            }
            break;
          }
          pbVar8 = pbVar8 + 1;
          uVar5 = (ulong)*pbVar8;
          uVar7 = uVar5;
        } while (*pbVar8 != 0);
      }
    }
  }
  *param_2 = &DAT_004eccc8;
  *param_3 = 2;
  return;
}

