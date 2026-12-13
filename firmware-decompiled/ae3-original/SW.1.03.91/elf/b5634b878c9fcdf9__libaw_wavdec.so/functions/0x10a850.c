// 功能：功能未能确认；检查 uVar3 与掩码 0xf0f0f0f0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0010a850
// address: 0x10a850
// body: available
// range: 0x10a850-0x10a923 inclusive
// range: 0x10a928-0x10a943 inclusive
// range: 0x10a948-0x10a957 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0010a850(ushort param_1,ushort param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  
  uVar2 = (uint)(short)param_1;
  if (((int)uVar2 < 1) && (uVar2 = -uVar2 & 0x1fff, uVar2 == 0)) {
    iVar4 = 0x20;
    sVar5 = -6;
    goto LAB_0010a8b0;
  }
  uVar1 = uVar2 & 0xff00ff00;
  uVar3 = uVar2;
  if (uVar1 != 0) {
    uVar3 = uVar1;
  }
  sVar5 = 0;
  if (uVar1 != 0) {
    sVar5 = 8;
  }
  if ((uVar3 & 0xf0f0f0f0) != 0) {
    sVar5 = sVar5 + 4;
    uVar3 = uVar3 & 0xf0f0f0f0;
  }
  if ((uVar3 & 0xcccccccc) == 0) {
    if ((uVar3 & 0xaaaaaaaa) != 0) goto LAB_0010a89c;
LAB_0010a8f8:
    sVar5 = sVar5 + -5;
  }
  else {
    sVar5 = sVar5 + 2;
    if ((uVar3 & 0x88888888) == 0) goto LAB_0010a8f8;
LAB_0010a89c:
    sVar5 = sVar5 + -4;
  }
  uVar1 = (uint)sVar5;
  if ((int)uVar1 < 0) {
    iVar4 = (int)(short)(uVar2 << (ulong)(-uVar1 & 0x1f));
  }
  else {
    iVar4 = (int)uVar2 >> (uVar1 & 0x1f);
  }
LAB_0010a8b0:
  uVar2 = (uint)(short)(sVar5 + (((ushort)((uint)(int)(short)param_2 >> 6) & 0xf) - 0xd));
  iVar4 = (int)(short)(((ulong)(((int)(short)param_2 & 0x3fU) * iVar4 + 0x30) << 0x2c) >> 0x30);
  if ((int)uVar2 < 0) {
    uVar2 = (uint)(short)(iVar4 >> (-uVar2 & 0x1f));
  }
  else {
    uVar2 = iVar4 << (ulong)(uVar2 & 0x1f) & 0x7fff;
  }
  if ((short)(param_1 ^ param_2) < 0) {
    return (int)(short)-(short)uVar2;
  }
  return uVar2;
}

