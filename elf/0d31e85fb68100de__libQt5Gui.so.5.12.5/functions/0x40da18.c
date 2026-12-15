// 功能：功能未能确认；通过 puVar1 + 2 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0040da18
// address: 0x40da18
// body: available
// range: 0x40da18-0x40db8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040da18(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  uint *puVar1;
  long lVar2;
  ushort uVar3;
  char cVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auStack_d0 [152];
  code *local_38;
  undefined4 local_1c;
  uint local_14;
  byte local_4;
  byte local_3;
  
  FUN_00404f44(auStack_d0,0,param_4,param_5);
  local_38 = FUN_0040a5d8;
  uVar7 = 0;
  for (uVar6 = 0; (uint)uVar6 < *(uint *)(param_1 + 0x360); uVar6 = (ulong)((uint)uVar6 + 1)) {
    puVar1 = (uint *)(*(long *)(param_1 + 0x368) + uVar6 * 0x10);
    for (; (uint)uVar7 < *puVar1; uVar7 = (ulong)((uint)uVar7 + 1)) {
      uVar3 = *(ushort *)(*(long *)(param_1 + 0x148) + uVar7 * 8);
      cVar4 = FUN_003fffe4(param_5,param_4,"start lookup %d",(ulong)uVar3);
      if (cVar4 != '\0') {
        local_14 = (uint)uVar3;
        lVar2 = *(long *)(param_1 + 0x148) + uVar7 * 8;
        local_1c = *(undefined4 *)(lVar2 + 4);
        local_4 = *(byte *)(lVar2 + 2);
        local_3 = local_4 >> 1 & 1;
        local_4 = local_4 & 1;
        uVar5 = FUN_00400cf8(*param_2,local_14);
        FUN_003ff94c(auStack_d0,uVar5,param_2[1] + (ulong)uVar3 * 0x18);
        FUN_003fffe4(param_5,param_4,"end lookup %d",uVar3);
      }
    }
    if (*(long *)(puVar1 + 2) != 0) {
      FUN_003f4880(param_5);
      (**(code **)(puVar1 + 2))(param_3,param_4,param_5);
    }
  }
  return;
}

