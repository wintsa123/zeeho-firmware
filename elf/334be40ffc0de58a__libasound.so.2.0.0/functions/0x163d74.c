// 功能：功能未能确认；可见对 snd_pcm_hw_refine、snd1_pcm_hw_param_set_first 的调用。
// rea decompile_all
// name: _snd_pcm_hw_params_internal
// address: 0x163d74
// body: available
// range: 0x163d74-0x164177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1640c4 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _snd_pcm_hw_params_internal(long param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  bool bVar6;
  uint *puVar7;
  uint local_90;
  uint local_8c [5];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_48;
  undefined4 local_40;
  undefined4 local_3c;
  
  uVar3 = snd_pcm_hw_refine();
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  iVar1 = snd1_pcm_hw_param_set_first(param_1,param_2,0,0,0);
  if ((((-1 < iVar1) && (iVar1 = snd1_pcm_hw_param_set_first(param_1,param_2,1,0,0), -1 < iVar1)) &&
      (iVar1 = snd1_pcm_hw_param_set_first(param_1,param_2,2,0,0), -1 < iVar1)) &&
     ((iVar1 = snd1_pcm_hw_param_set_first(param_1,param_2,10,0,0), -1 < iVar1 &&
      (iVar1 = snd1_pcm_hw_param_set_first(param_1,param_2,0xb,0,0), -1 < iVar1)))) {
    if (0 < *(long *)(param_1 + 0x20)) {
      puVar7 = local_8c + 1;
      local_8c[1] = 1;
      iVar1 = snd1_pcm_hw_param_get_min(param_2,0xc,&local_90,puVar7);
      if (((-1 < iVar1) &&
          (iVar1 = snd1_pcm_hw_param_get_max(param_2,0xc,local_8c,puVar7), -1 < iVar1)) &&
         ((lVar4 = *(long *)(param_1 + 0x20), (long)(ulong)local_90 < lVar4 &&
          (lVar4 < (long)(ulong)local_8c[0])))) {
        local_90 = (uint)lVar4;
        local_8c[1] = 1;
        snd1_pcm_hw_param_set_min(param_1,param_2,0,0xc,&local_90,puVar7);
      }
    }
    if ((*(byte *)(param_1 + 0x32) >> 1 & 1) == 0) {
      iVar1 = snd1_pcm_hw_param_set_last(param_1,param_2,0x11,0,0);
      if ((iVar1 < 0) || (iVar1 = snd1_pcm_hw_param_set_first(param_1,param_2,0xd,0,0), iVar1 < 0))
      goto LAB_00163f24;
      iVar1 = snd1_pcm_hw_param_set_first(param_1,param_2,0xc,0,0);
    }
    else {
      iVar1 = snd1_pcm_hw_param_set_first(param_1,param_2,0xc);
      if ((iVar1 < 0) || (iVar1 = snd1_pcm_hw_param_set_first(param_1,param_2,0xd,0,0), iVar1 < 0))
      goto LAB_00163f24;
      iVar1 = snd1_pcm_hw_param_set_last(param_1,param_2,0x11,0,0);
    }
    if (-1 < iVar1) {
      snd1_pcm_hw_param_set_first(param_1,param_2,0x13,0,0);
    }
  }
LAB_00163f24:
  if ((((*(byte *)(param_1 + 0x32) & 1) == 0) || (uVar3 = snd_pcm_hw_free(param_1), -1 < (int)uVar3)
      ) && (uVar3 = (**(code **)(*(long *)(param_1 + 400) + 0x28))
                              (*(undefined8 *)(param_1 + 0x1a0),param_2), -1 < (int)uVar3)) {
    *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 1;
    snd_pcm_hw_params_get_access(param_2,param_1 + 0x34);
    snd_pcm_hw_params_get_format(param_2,param_1 + 0x38);
    snd_pcm_hw_params_get_subformat(param_2,param_1 + 0x3c);
    snd_pcm_hw_params_get_channels(param_2,param_1 + 0x40);
    snd_pcm_hw_params_get_rate(param_2,param_1 + 0x44,0);
    snd_pcm_hw_params_get_period_time(param_2,param_1 + 0x50,0);
    snd_pcm_hw_params_get_period_size(param_2,param_1 + 0x48,0);
    snd_pcm_hw_params_get_buffer_size(param_2,param_1 + 200);
    iVar1 = snd_pcm_format_physical_width(*(undefined4 *)(param_1 + 0x38));
    *(int *)(param_1 + 0xdc) = iVar1;
    uVar2 = iVar1 * *(int *)(param_1 + 0x40);
    iVar1 = 1;
    *(uint *)(param_1 + 0xe0) = uVar2;
    for (; (uVar2 & 7) != 0; uVar2 = uVar2 << 1) {
      iVar1 = iVar1 << 1;
    }
    *(undefined4 *)(param_1 + 0xb8) = *param_2;
    *(undefined4 *)(param_1 + 0xa8) = param_2[0x82];
    *(undefined4 *)(param_1 + 0xac) = param_2[0x83];
    *(undefined4 *)(param_1 + 0xb0) = param_2[0x84];
    *(undefined4 *)(param_1 + 0xb4) = param_2[0x85];
    *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_2 + 0x86);
    *(long *)(param_1 + 0x168) = (long)iVar1;
    pvVar5 = memset(local_8c + 1,0,0x88);
    if ((*(byte *)(param_1 + 0x32) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("pcm->setup","pcm_params.c",0x915,"snd_pcm_sw_params_default");
    }
    local_40 = 0x2000e;
    local_3c = *(undefined4 *)(param_1 + 100);
    bVar6 = false;
    local_8c[2] = 1;
    local_78 = *(undefined8 *)(param_1 + 0x48);
    local_70 = 1;
    uStack_68 = 1;
    local_60 = *(ulong *)(param_1 + 200);
    uVar3 = local_60;
    while (uVar3 * 2 <= 0x7fffffffffffffff - local_60) {
      bVar6 = true;
      uVar3 = uVar3 * 2;
    }
    local_48 = local_60;
    if (bVar6) {
      local_48 = uVar3;
    }
    uVar3 = snd_pcm_sw_params(param_1,pvVar5);
    if (-1 < (int)uVar3) {
      if (((*(byte *)(param_1 + 0x170) & 1) == 0) && (2 < *(uint *)(param_1 + 0x34))) {
        uVar3 = 0;
      }
      else {
        uVar2 = snd_pcm_mmap(param_1);
        if (0 < (int)uVar2) {
          uVar2 = 0;
        }
        uVar3 = (ulong)uVar2;
      }
    }
  }
  return uVar3;
}

