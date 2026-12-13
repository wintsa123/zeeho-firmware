// 功能：功能未能确认；可见对 AudioFLACbitreader_read_from_client_ 的调用。
// rea decompile_all
// name: AudioFLAC_bitreader_read_raw_uint32
// address: 0x1085f8
// body: available
// range: 0x1085f8-0x10861b inclusive
// range: 0x108620-0x1087cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioFLAC_bitreader_read_raw_uint32(long *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  int extraout_w8;
  
  if (param_3 == 0) {
    *param_2 = 0;
    return 1;
  }
  while( true ) {
    uVar3 = *(uint *)((long)param_1 + 0x14);
    uVar1 = *(uint *)(param_1 + 3);
    if ((int)param_3 <=
        (int)(((int)param_1[2] + (*(uint *)((long)param_1 + 0xc) - uVar3) * 4) * 8 - uVar1)) break;
    uVar2 = AudioFLACbitreader_read_from_client_(param_1);
    if ((int)uVar2 == 0) {
      return uVar2;
    }
  }
  if (*(uint *)((long)param_1 + 0xc) <= uVar3) {
    if (uVar1 == 0) {
      uVar5 = 0x20 - param_3;
      uVar3 = *(uint *)(*param_1 + (ulong)uVar3 * 4);
    }
    else {
      uVar5 = (0x20 - uVar1) - param_3;
      uVar3 = 0xffffffffU >> (ulong)(uVar1 & 0x1f) & *(uint *)(*param_1 + (ulong)uVar3 * 4);
    }
    *param_2 = uVar3 >> (ulong)(uVar5 & 0x1f);
    *(uint *)(param_1 + 3) = (int)param_1[3] + param_3;
    return 1;
  }
  if (uVar1 == 0) {
    uVar3 = *(uint *)(*param_1 + (ulong)uVar3 * 4);
    if (param_3 < 0x20) {
      *param_2 = uVar3 >> (ulong)(0x20 - param_3 & 0x1f);
      *(uint *)(param_1 + 3) = param_3;
      return 1;
    }
    *param_2 = uVar3;
    FUN_00108018((long)param_1 + 0x1c,param_1 + 4,uVar3);
    *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1;
    return 1;
  }
  uVar5 = 0x20 - uVar1;
  uVar3 = *(uint *)(*param_1 + (ulong)uVar3 * 4);
  if (param_3 < uVar5) {
    *param_2 = (0xffffffffU >> (ulong)(uVar1 & 0x1f) & uVar3) >> (ulong)(uVar5 - param_3 & 0x1f);
    *(uint *)(param_1 + 3) = (int)param_1[3] + param_3;
    return 1;
  }
  *param_2 = 0xffffffffU >> (ulong)(uVar1 & 0x1f) & uVar3;
  param_3 = param_3 - uVar5;
  FUN_00108018((long)param_1 + 0x1c,param_1 + 4,uVar3);
  *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1;
  *(undefined4 *)(param_1 + 3) = 0;
  if (param_3 == 0) {
    return 1;
  }
  lVar4 = *param_1;
  uVar3 = *param_2 << (ulong)(param_3 & 0x1f);
  *param_2 = uVar3;
  *param_2 = *(uint *)(lVar4 + (ulong)*(uint *)((long)param_1 + 0x14) * 4) >>
             (ulong)(extraout_w8 - param_3 & 0x1f) | uVar3;
  *(uint *)(param_1 + 3) = param_3;
  return 1;
}

