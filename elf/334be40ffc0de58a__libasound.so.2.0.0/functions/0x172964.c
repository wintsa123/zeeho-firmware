// 功能：功能未能确认；可见对 snd1_pcm_hw_param_get_interval、snd1_interval_muldiv 的调用。
// rea decompile_all
// name: FUN_00172964
// address: 0x172964
// body: available
// range: 0x172964-0x172b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x172a68 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00172964(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint *puVar10;
  uint *puVar11;
  undefined1 auStack_10 [4];
  int local_c;
  byte local_8;
  
  uVar1 = 0x81706;
  if (*(int *)(*(long *)(param_1 + 0x1b0) + 0xc0) != -1) {
    uVar1 = 0x81400;
  }
  uVar6 = snd1_pcm_hw_param_get_interval(param_3,0x11);
  uVar7 = snd1_pcm_hw_param_get_interval(param_2,0xb);
  uVar8 = snd1_pcm_hw_param_get_interval(param_3,0xb);
  snd1_interval_muldiv(uVar6,uVar7,uVar8,auStack_10);
  if (((local_8 >> 2 & 1) == 0) && ((local_8 >> 3 & 1) == 0)) {
    bVar4 = local_8 & 0xfe;
    if ((local_8 >> 1 & 1) != 0) {
      local_c = local_c + -1;
      bVar4 = local_8 & 0xfc;
    }
    local_8 = bVar4;
    local_8 = local_8 | 4;
  }
  uVar9 = _snd_pcm_hw_param_set_interval(param_2,0x11,auStack_10);
  if ((int)uVar9 < 0) {
    return uVar9;
  }
  puVar10 = (uint *)snd1_pcm_hw_param_get_interval(param_2,0x11);
  bVar4 = (byte)puVar10[2];
  if ((bVar4 >> 3 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!snd_interval_empty(i)","interval_inline.h",0x34,"snd_interval_single");
  }
  if (((*puVar10 == puVar10[1]) || ((puVar10[1] == *puVar10 + 1 && ((bVar4 >> 1 & 1) != 0)))) &&
     ((bVar4 >> 2 & 1) != 0)) {
    puVar11 = (uint *)snd1_pcm_hw_param_get_interval(param_2,0xd);
    uVar5 = *puVar11;
    uVar2 = puVar11[1];
    if (uVar5 < uVar2 || uVar5 == uVar2) {
      if (((uVar5 != uVar2) && (((byte)puVar11[2] & 3) == 3)) && (uVar5 + 1 == uVar2)) {
        if (uVar5 != 0) {
          uVar3 = 0;
          if (uVar5 != 0) {
            uVar3 = *puVar10 / uVar5;
          }
          if (*puVar10 == uVar3 * uVar5) {
            puVar11[1] = uVar5;
            *(byte *)(puVar11 + 2) = (byte)puVar11[2] & 0xf0;
            goto LAB_00172ae8;
          }
        }
        uVar5 = 0;
        if (uVar2 != 0) {
          uVar5 = puVar10[1] / uVar2;
        }
        if (puVar10[1] == uVar5 * uVar2) {
          *puVar11 = uVar2;
          *(byte *)(puVar11 + 2) = (byte)puVar11[2] & 0xf0;
        }
      }
    }
  }
LAB_00172ae8:
  uVar5 = _snd_pcm_hw_params_refine(param_2,uVar1,param_3);
  if (0 < (int)uVar5) {
    uVar5 = 0;
  }
  return (ulong)uVar5;
}

