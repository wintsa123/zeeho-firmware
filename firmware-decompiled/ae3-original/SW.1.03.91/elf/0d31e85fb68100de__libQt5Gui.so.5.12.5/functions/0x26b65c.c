// 功能：功能未能确认；可见对 qHash 的调用。
// rea decompile_all
// name: qHash
// address: 0x26b65c
// body: available
// range: 0x26b65c-0x26b753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qHash(QFont const&, unsigned int) */

uint qHash(QFont *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  double dVar11;
  
  lVar10 = *(long *)param_1;
  dVar11 = *(double *)(lVar10 + 0x28) * 10000.0;
  if (dVar11 < 0.0) {
    uVar9 = (long)((dVar11 - (double)(long)(dVar11 - 1.0)) + 0.5) + (long)(dVar11 - 1.0);
  }
  else {
    uVar9 = (ulong)(dVar11 + 0.5);
  }
  bVar1 = *(byte *)(lVar10 + 0x33);
  bVar2 = *(byte *)(lVar10 + 0x34);
  bVar3 = *(byte *)(lVar10 + 0x32);
  uVar5 = *(ushort *)(lVar10 + 0x34);
  bVar4 = *(byte *)(lVar10 + 0x36);
  uVar6 = *(ushort *)(lVar10 + 0x30);
  uVar7 = qHash((QString *)(lVar10 + 8),param_2);
  uVar8 = qHash((QString *)(lVar10 + 0x10),0);
  return (uint)(byte)(bVar1 >> 7 ^ *(byte *)(lVar10 + 0x35) >> 6) ^
         bVar1 & 0x7f ^ bVar2 & 3 ^ uVar5 >> 2 & 0xfff ^ (uint)bVar3 ^ (uint)uVar6 ^ bVar4 & 1 ^
         uVar7 ^ uVar8 ^ (uint)(uVar9 >> 0x1f) ^ (uint)uVar9;
}

