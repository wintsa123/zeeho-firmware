// 功能：功能未能确认。
// rea decompile_all
// name: CsrBtGattGetAttUuid
// address: 0x58c500
// body: available
// range: 0x58c500-0x58c5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattGetAttUuid(char *param_1,uint *param_2,undefined2 *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  
  uVar7 = *(ushort *)(param_1 + 1);
  uVar6 = *(ushort *)(param_1 + 1);
  if (*param_1 == '\x02') {
    *param_3 = 1;
    param_2[1] = 0;
    *param_2 = (uint)uVar7;
    param_2[2] = 0;
    param_2[3] = 0;
    return;
  }
  bVar1 = param_1[0xc];
  *param_3 = 2;
  bVar2 = param_1[0xb];
  bVar3 = param_1[4];
  bVar4 = param_1[8];
  *param_2 = (uint)(byte)param_1[0x10] << 0x18 | (uint)(byte)param_1[0xf] << 0x10 |
             (uint)*(ushort *)(param_1 + 0xd);
  bVar5 = param_1[3];
  uVar7 = *(ushort *)(param_1 + 9);
  param_2[2] = (uint)bVar4 << 0x18 | (uint)(byte)param_1[7] << 0x10 | (uint)*(ushort *)(param_1 + 5)
  ;
  param_2[1] = (uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)uVar7;
  param_2[3] = (uint)bVar3 << 0x18 | (uint)bVar5 << 0x10 | (uint)uVar6;
  return;
}

