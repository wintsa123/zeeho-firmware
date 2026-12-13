// 功能：功能未能确认；函数体调用了 FUN_0036ede4、FUN_0036e86c。
// rea decompile_all
// name: FUN_0036fd08
// address: 0x36fd08
// body: available
// range: 0x36fd08-0x36fe63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036fd08(long *param_1)

{
  long lVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *local_10;
  undefined8 local_8;
  
  pbVar2 = (byte *)*param_1;
  local_8 = *(undefined8 *)(pbVar2 + 0xb8);
  *pbVar2 = *pbVar2 & 0xe0;
  pbVar2[4] = 0;
  pbVar2[5] = 0;
  pbVar2[6] = 0;
  pbVar2[7] = 0;
  pbVar2[8] = 0;
  pbVar2[9] = 0;
  pbVar2[10] = 0;
  pbVar2[0xb] = 0;
  pbVar2[0xc] = 0;
  pbVar2[0xd] = 0;
  pbVar2[0xe] = 0;
  pbVar2[0xf] = 0;
  pbVar2[0x68] = 0;
  pbVar2[0x69] = 0;
  pbVar2[0x6a] = 0;
  pbVar2[0x6b] = 0;
  pbVar2[0x6c] = 0;
  pbVar2[0x6d] = 0;
  pbVar2[0x6e] = 0;
  pbVar2[0x6f] = 0;
  pbVar2[0x70] = 0;
  pbVar2[0x71] = 0;
  pbVar2[0x72] = 0;
  pbVar2[0x73] = 0;
  pbVar2[0x74] = 0;
  pbVar2[0x75] = 0;
  pbVar2[0x76] = 0;
  pbVar2[0x77] = 0;
  pbVar2[0x78] = 0;
  pbVar2[0x79] = 0;
  pbVar2[0x7a] = 0;
  pbVar2[0x7b] = 0;
  pbVar2[0x7c] = 0;
  pbVar2[0x7d] = 0;
  pbVar2[0x7e] = 0;
  pbVar2[0x7f] = 0;
  pbVar2[0x80] = 0;
  pbVar2[0x81] = 0;
  pbVar2[0x82] = 0;
  pbVar2[0x83] = 0;
  pbVar2[0x84] = 0;
  pbVar2[0x85] = 0;
  pbVar2[0x86] = 0;
  pbVar2[0x87] = 0;
  pbVar2[0x88] = 0;
  pbVar2[0x89] = 0;
  pbVar2[0x8a] = 0;
  pbVar2[0x8b] = 0;
  pbVar2[0x8c] = 0;
  pbVar2[0x8d] = 0;
  pbVar2[0x8e] = 0;
  pbVar2[0x8f] = 0;
  pbVar2[0x90] = 0;
  pbVar2[0x91] = 0;
  pbVar2[0x92] = 0;
  pbVar2[0x93] = 0;
  pbVar2[0x94] = 0;
  pbVar2[0x95] = 0;
  pbVar2[0x96] = 0;
  pbVar2[0x97] = 0;
  pbVar2[0x98] = 0;
  pbVar2[0x99] = 0;
  pbVar2[0x9a] = 0;
  pbVar2[0x9b] = 0;
  pbVar2[0x9c] = 0;
  pbVar2[0x9d] = 0;
  pbVar2[0x9e] = 0;
  pbVar2[0x9f] = 0;
  pbVar2[0xa0] = 0;
  pbVar2[0xa1] = 0;
  pbVar2[0xa2] = 0;
  pbVar2[0xa3] = 0;
  pbVar2[0xa4] = 0;
  pbVar2[0xa5] = 0;
  pbVar2[0xa6] = 0;
  pbVar2[0xa7] = 0;
  pbVar2[0xa8] = 0;
  pbVar2[0xa9] = 0;
  pbVar2[0xaa] = 0;
  pbVar2[0xab] = 0;
  pbVar2[0xac] = 0;
  pbVar2[0xad] = 0;
  pbVar2[0xae] = 0;
  pbVar2[0xaf] = 0;
  pbVar2[0xb0] = 0;
  pbVar2[0xb1] = 0;
  pbVar2[0xb2] = 0;
  pbVar2[0xb3] = 0;
  pbVar2[0xb4] = 0;
  pbVar2[0xb5] = 0;
  pbVar2[0xb6] = 0;
  pbVar2[0xb7] = 0;
  *(undefined8 **)(pbVar2 + 0xb8) = &QHashData::shared_null;
  local_10 = &QHashData::shared_null;
  FUN_0036ede4(&local_8);
  FUN_0036ede4(&local_10);
  lVar5 = *(long *)(pbVar2 + 0x20);
  lVar3 = *(long *)(pbVar2 + 0x18);
  for (lVar4 = lVar3; lVar5 != lVar4; lVar4 = lVar4 + 8) {
    FUN_0036e86c(lVar4);
  }
  *(long *)(pbVar2 + 0x20) = lVar3;
  lVar5 = *(long *)(pbVar2 + 0x38);
  lVar3 = *(long *)(pbVar2 + 0x30);
  for (lVar4 = lVar3; lVar5 != lVar4; lVar4 = lVar4 + 8) {
    FUN_00358eb0(lVar4);
  }
  lVar5 = *(long *)(pbVar2 + 0x50);
  *(long *)(pbVar2 + 0x38) = lVar3;
  lVar4 = *(long *)(pbVar2 + 0x48);
  if (lVar4 != lVar5) {
    lVar3 = lVar4;
    do {
      lVar1 = lVar3 + 8;
      FUN_001be5ec(lVar3);
      lVar3 = lVar1;
    } while (lVar5 != lVar1);
    *(long *)(pbVar2 + 0x50) = lVar4;
  }
  param_1[4] = param_1[3];
  param_1[7] = param_1[6];
  param_1[10] = param_1[9];
  param_1[0xd] = param_1[0xc];
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xf9;
  FUN_0036e834(&local_8);
  *(undefined8 *)(*param_1 + 0x10) = local_8;
  lVar4 = FUN_0036f4dc();
  param_1[1] = lVar4;
  FUN_0036fcd4(*param_1 + 0x18,&local_8);
  FUN_0036e86c(&local_8);
  return;
}

