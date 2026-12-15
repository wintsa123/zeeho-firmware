// 功能：功能未能确认；函数体调用了 FUN_00401d00、FUN_00419e68。
// rea decompile_all
// name: FUN_0049f930
// address: 0x49f930
// body: available
// range: 0x49f930-0x49f94f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049f930(void)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 in_x3;
  ulong uVar8;
  long lVar9;
  byte *pbVar10;
  byte *unaff_x19;
  long unaff_x21;
  long unaff_x22;
  byte *unaff_x23;
  undefined4 unaff_w24;
  long unaff_x25;
  
  uVar6 = FUN_00401d00(in_x3);
  *(undefined8 *)(unaff_x21 + 0x620) = uVar6;
  while ((unaff_x19 < unaff_x23 &&
         (*(ulong *)(unaff_x21 + 0x648) <
          (ulong)(*(long *)(unaff_x22 + 0x318) - (*(long *)(unaff_x22 + 0x340) >> 0x3f))))) {
    bVar3 = *unaff_x19;
    unaff_x19 = unaff_x19 + 1;
    uVar1 = bVar3 & 0xc0;
    if (uVar1 == 0x40) {
      *(ulong *)(unaff_x21 + 0x648) =
           *(ulong *)(unaff_x21 + 0x648) + ((ulong)bVar3 & 0x3f) * *(long *)(unaff_x21 + 0x660);
    }
    else if (uVar1 == 0x80) {
      uVar8 = 0;
      uVar7 = 0;
      pbVar10 = unaff_x19;
      do {
        unaff_x19 = pbVar10 + 1;
        bVar2 = *pbVar10;
        uVar4 = uVar7 & 0x3f;
        uVar7 = (ulong)((int)uVar7 + 7);
        uVar8 = uVar8 | ((ulong)bVar2 & 0x7f) << uVar4;
        pbVar10 = unaff_x19;
      } while ((char)bVar2 < '\0');
      lVar9 = *(long *)(unaff_x21 + 0x658);
      lVar5 = (ulong)(bVar3 & 0x3f) * 0x10;
      *(undefined4 *)(unaff_x21 + lVar5 + 8) = unaff_w24;
      *(ulong *)(unaff_x21 + lVar5) = uVar8 * lVar9;
    }
    else {
      if (uVar1 != 0xc0) {
        if (0x2f < bVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_00419e68();
        }
                    /* WARNING: Could not recover jumptable at 0x0049f76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)((long)*(short *)(unaff_x25 + (ulong)(uint)bVar3 * 2) * 4 + 0x49f770))();
        return;
      }
      *(undefined4 *)(unaff_x21 + ((ulong)bVar3 & 0x3f) * 0x10 + 8) = 0;
    }
  }
  return;
}

