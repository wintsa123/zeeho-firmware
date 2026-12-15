// 功能：功能未能确认；可见对 sprintf、CdcVeSetProcInfo 的调用。
// rea decompile_all
// name: jpegUpdatProcInfo
// address: 0x10c700
// body: available
// range: 0x10c700-0x10c8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void jpegUpdatProcInfo(long param_1)

{
  char *param0;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint local_4;
  
  param0 = (char *)(param_1 + 0x9a8);
  uVar1 = sprintf(param0,
                  "***************begin venc channel[%u]: jpeg enc info**********************\n",
                  *(uint *)(param_1 + 0x9a4));
  iVar2 = sprintf(param0 + uVar1,"quality:%d, rotage:%d\n",*(int *)(param_1 + 200),
                  *(int *)(param_1 + 0x67c));
  iVar3 = sprintf(param0 + (uVar1 + iVar2),"inputWxH:%ux%u, outputWxH:%ux%u\n",
                  *(uint *)(param_1 + 0x44),*(uint *)(param_1 + 0x48),*(uint *)(param_1 + 0x4c),
                  *(uint *)(param_1 + 0x50));
  local_4 = uVar1 + iVar2 + iVar3;
  if ((*(int *)(param_1 + 0x668) != 0) && (*(int *)(param_1 + 0x66c) != 0)) {
    iVar2 = sprintf(param0 + local_4,"thumb_size:%dx%d\n",*(int *)(param_1 + 0x668),
                    *(int *)(param_1 + 0x66c));
    local_4 = local_4 + iVar2;
  }
  CdcVeSetProcInfo(*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x70),param_1 + 0x9a8,
                   local_4,(char)*(undefined4 *)(param_1 + 0x9a4));
  return;
}

