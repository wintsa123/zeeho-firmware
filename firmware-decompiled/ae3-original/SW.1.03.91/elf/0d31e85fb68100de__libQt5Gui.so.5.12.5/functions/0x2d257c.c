// 功能：功能未能确认。
// rea decompile_all
// name: QFontEngineQPF2::verifyHeader
// address: 0x2d257c
// body: available
// range: 0x2d257c-0x2d267b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngineQPF2::verifyHeader(unsigned char const*, int) */

bool QFontEngineQPF2::verifyHeader(uchar *param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  ushort *puVar6;
  
  if ((((((ulong)param_1 & 3) == 0) && (0xb < param_2)) && (*(int *)param_1 == 0x32465051)) &&
     ((param_1[8] < 3 &&
      (uVar3 = (uint)(byte)(*(ushort *)(param_1 + 10) >> 8) |
               (*(ushort *)(param_1 + 10) & 0xff) << 8, (int)(uVar3 + 0xb) < param_2)))) {
    puVar6 = (ushort *)(param_1 + 0xc);
    puVar1 = (ushort *)((long)puVar6 + (ulong)(ushort)uVar3);
    do {
      if ((ushort *)((long)puVar1 - 3U) <= puVar6) {
        return puVar6 <= puVar1;
      }
      if (puVar1 < puVar6 + 1) {
        return false;
      }
      uVar3 = (uint)(byte)(*puVar6 >> 8) | (*puVar6 & 0xff) << 8;
      if (puVar1 < puVar6 + 2) {
        return false;
      }
      if (uVar3 == 0x13) {
        puVar6 = puVar1;
      }
      else {
        uVar2 = puVar6[1] >> 8 | puVar6[1] << 8;
        if (uVar3 < 0x15) {
          iVar4 = *(int *)(&DAT_00431b28 + (long)(int)uVar3 * 4);
          if (iVar4 == 2) {
            bVar5 = uVar2 == 1;
          }
          else {
            if ((iVar4 != 3) && (iVar4 != 1)) goto LAB_002d2650;
            bVar5 = uVar2 == 4;
          }
          if (!bVar5) {
            return false;
          }
        }
LAB_002d2650:
        puVar6 = (ushort *)((long)(puVar6 + 2) + (ulong)uVar2);
      }
    } while (puVar6 != (ushort *)0x0);
  }
  return false;
}

