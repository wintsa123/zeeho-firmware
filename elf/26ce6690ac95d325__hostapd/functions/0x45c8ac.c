// 功能：功能未能确认；函数体调用了 FUN_00427ff0、FUN_00429490。
// rea decompile_all
// name: FUN_0045c8ac
// address: 0x45c8ac
// body: available
// range: 0x45c8ac-0x45ca43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0045c8ac(long param_1,ulong param_2)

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
  
  FUN_00427ff0(1,"Get randomness: len=%u entropy=%u",param_2 & 0xffffffff,DAT_004a21dc);
  uVar3 = FUN_00429490(param_1,param_2);
  FUN_004280bc(0,"random from os_get_random",param_1,param_2);
  lVar7 = param_1;
  for (uVar6 = param_2; uVar6 != 0; uVar6 = uVar6 - uVar2) {
    FUN_0045b370(&DAT_004a21e4,0x14,&DAT_004a2158,0x80,&local_58);
    FUN_0045c684(&local_58,0x14);
    lVar5 = 0;
    do {
      local_40[lVar5] =
           *(undefined4 *)(&DAT_004a2158 + ((ulong)(uint)(DAT_004a2154 - (int)lVar5) & 0x1f) * 4);
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x10);
    FUN_0045b370(&DAT_004a21e4,0x14,local_40,0x40,&local_58);
    local_58 = local_58 ^ local_48;
    local_68[0] = CONCAT44(uStack_54,local_58);
    local_68[1] = uStack_50;
    FUN_004280bc(0,"random from internal pool",local_68,0x10);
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
  FUN_004280bc(0,"mixed random",param_1,param_2);
  iVar1 = 0;
  if (param_2 <= DAT_004a21dc) {
    iVar1 = DAT_004a21dc - (int)param_2;
  }
  DAT_004a21dc = iVar1;
  return uVar3;
}

