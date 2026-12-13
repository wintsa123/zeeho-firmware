// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001bc1cc
// address: 0x1bc1cc
// body: available
// range: 0x1bc1cc-0x1bc3af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bc1cc(undefined4 param_1,undefined4 param_2,long param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,undefined4 param_7,undefined8 param_8,long param_9,
                 undefined8 param_10,undefined8 param_11,undefined8 param_12,void *param_13)

{
  int iVar1;
  ulong uVar2;
  undefined1 auStack_910 [520];
  float local_708 [64];
  undefined1 auStack_608 [256];
  float local_508 [64];
  undefined1 auStack_408 [256];
  undefined1 auStack_308 [256];
  undefined1 auStack_208 [520];
  
  memset(auStack_208,0,0x208);
  if ((*(int *)(param_3 + 0xdc34) == 0) && (*(int *)(param_3 + 0xdc3c) != 0)) {
    memset((void *)(param_3 + 0x4d60),0,0x4100);
    *(undefined4 *)(param_3 + 0xdc3c) = 0;
  }
  (*WebRtcAec_FilterFar)(param_4,param_5,param_8,param_11,auStack_208);
  FUN_001bbee8(auStack_208,auStack_608);
  for (iVar1 = 0; iVar1 < 0x40; iVar1 = iVar1 + 1) {
    local_508[iVar1] = local_508[iVar1] + local_508[iVar1];
  }
  uVar2 = 0;
  while (iVar1 = (int)uVar2, iVar1 < 0x40) {
    uVar2 = -(uVar2 >> 0x1f) & 0xfffffffc00000000 | uVar2 << 2;
    *(float *)((long)local_708 + uVar2) =
         *(float *)(param_9 + (long)iVar1 * 4) - *(float *)((long)local_508 + uVar2);
    uVar2 = (ulong)(iVar1 + 1);
  }
  memset(auStack_408,0,0x100);
  memcpy(auStack_308,local_708,0x100);
  FUN_001bc15c(auStack_408,auStack_910);
  if (param_6 == 1) {
    FUN_001bb8c8(param_12,auStack_910);
  }
  (*WebRtcAec_ScaleErrorSignal)(param_1,param_2,param_7,param_10,auStack_910);
  (*WebRtcAec_FilterAdaptation)(param_4,param_5,param_8,auStack_910,param_11);
  memcpy(param_13,local_708,0x100);
  return;
}

