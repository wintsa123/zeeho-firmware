// 功能：功能未能确认；可见对 _snd_pcm_hw_param_set_mask、snd_pcm_format_linear 的调用。
// rea decompile_all
// name: FUN_0018300c
// address: 0x18300c
// body: available
// range: 0x18300c-0x1830d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0018300c(long param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 local_60;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined8 local_4c;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_1c;
  undefined8 uStack_14;
  undefined8 local_c;
  undefined4 local_4;
  
  lVar4 = *(long *)(param_1 + 0x1b0);
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  local_5c = 0;
  uStack_54 = 0;
  local_60 = 0x1b;
  local_40 = 0xfff1e003fff;
  local_4c = 0;
  local_44 = 0;
  local_1c = 0;
  uStack_14 = 0;
  local_20 = 0x3c000;
  local_c = 0;
  local_4 = 0;
  uVar3 = _snd_pcm_hw_param_set_mask(param_2,0,&local_60);
  if (-1 < (int)uVar3) {
    iVar2 = snd_pcm_format_linear(*(undefined4 *)(lVar4 + 0x50));
    puVar1 = (undefined8 *)&local_20;
    if (iVar2 == 0) {
      puVar1 = &local_40;
    }
    uVar3 = _snd_pcm_hw_param_set_mask(param_2,1,puVar1);
    if ((-1 < (int)uVar3) && (uVar3 = _snd_pcm_hw_param_set(param_2,2,0,0), -1 < (int)uVar3)) {
      *(uint *)(param_2 + 0x208) = *(uint *)(param_2 + 0x208) & 0xfffffffc;
      uVar3 = 0;
    }
  }
  return uVar3;
}

