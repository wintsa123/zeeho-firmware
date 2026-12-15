// 功能：功能未能确认；可见对 hxSiproAdaptBits2parm、hxSiproAdaptDecode 的调用。
// rea decompile_all
// name: sipro_decode_decode
// address: 0x106a50
// body: available
// range: 0x106a50-0x106b93 inclusive
// range: 0x106b98-0x106ba7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
sipro_decode_decode(undefined8 *param_1,undefined8 param_2,undefined8 param_3,uint *param_4,
                   void *param_5,undefined8 param_6,uint *param_7,uint param_8)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 uVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  ushort local_30;
  undefined1 auStack_2e [46];
  
  puVar5 = (ushort *)param_1[1];
  local_30 = puVar5[3];
  *param_4 = 0;
  *param_7 = 0;
  uVar7 = *(uint *)(param_1 + 5);
  if (uVar7 == 0) {
    uVar6 = 0;
    uVar4 = 0;
    uVar7 = 0;
    do {
      uVar4 = hxSiproAdaptBits2parm(param_2,auStack_2e,uVar4,puVar5[2],puVar5 + 4);
      uVar3 = uVar7 & 0x1f;
      uVar7 = uVar7 + 1;
      hxSiproAdaptDecode(&local_30,param_5,param_8 >> (ulong)uVar3 & 1 ^ 1,*param_1);
      puVar5 = (ushort *)param_1[1];
      param_5 = (void *)((long)param_5 + (ulong)puVar5[1] * 2);
      uVar2 = *puVar5;
      *param_7 = *param_7 + (uint)puVar5[1];
      uVar6 = uVar6 + uVar2 & 0xffff;
    } while (uVar7 != 2);
    *param_4 = uVar6 >> 3;
    return 0;
  }
  uVar6 = *(uint *)((long)param_1 + 0x1c);
  if (uVar6 < uVar7) {
    *(uint *)(param_1 + 5) = uVar7 - uVar6;
  }
  else {
    *(undefined4 *)(param_1 + 5) = 0;
    uVar6 = uVar7;
  }
  iVar1 = *(int *)(param_1 + 4);
  *param_7 = uVar6 * iVar1;
  memset(param_5,0,(ulong)(uVar6 * iVar1) << 1);
  return 0;
}

