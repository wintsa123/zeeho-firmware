// 功能：功能未能确认；函数体调用了 FUN_004161dc、FUN_0041b158。
// rea decompile_all
// name: FUN_00488158
// address: 0x488158
// body: available
// range: 0x488158-0x4882ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00488158(long param_1,ulong param_2)

{
  int iVar1;
  ulong uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 local_68 [2];
  uint local_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  uint local_48;
  undefined4 local_40 [16];
  
  FUN_004161dc(1,"Get randomness: len=%u entropy=%u",param_2 & 0xffffffff,DAT_0051d3c4);
  uVar3 = FUN_0041b158(param_1,param_2);
  FUN_004162d4(0,"random from os_get_random",param_1,param_2);
  lVar7 = param_1;
  for (uVar6 = param_2; uVar6 != 0; uVar6 = uVar6 - uVar2) {
    FUN_004871e4(&DAT_0051d3cc,0x14,&DAT_0051d340,0x80,&local_58);
    FUN_00487f30(&local_58,0x14);
    lVar5 = 0;
    do {
      local_40[lVar5] =
           *(undefined4 *)(&DAT_0051d340 + ((ulong)(uint)(DAT_0051d33c - (int)lVar5) & 0x1f) * 4);
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x10);
    FUN_004871e4(&DAT_0051d3cc,0x14,local_40,0x40,&local_58);
    local_58 = local_58 ^ local_48;
    local_68[0] = CONCAT44(uStack_54,local_58);
    local_68[1] = uStack_50;
    FUN_004162d4(0,"random from internal pool",local_68,0x10);
    uVar4 = 0;
    uVar2 = uVar6;
    if (0x10 < uVar6) {
      uVar2 = 0x10;
    }
    do {
      *(byte *)(lVar7 + uVar4) = *(byte *)(lVar7 + uVar4) ^ *(byte *)((long)local_68 + uVar4);
      uVar4 = uVar4 + 1;
    } while (uVar2 != uVar4);
    lVar7 = lVar7 + uVar2;
  }
  FUN_004162d4(0,"mixed random",param_1,param_2);
  iVar1 = 0;
  if (param_2 <= DAT_0051d3c4) {
    iVar1 = DAT_0051d3c4 - (int)param_2;
  }
  DAT_0051d3c4 = iVar1;
  return uVar3;
}

