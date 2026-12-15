// 功能：功能未能确认；可见对 snd1_pcm_hw_param_get_min、_snd_pcm_hw_param_set_min 的调用。
// rea decompile_all
// name: FUN_001767e4
// address: 0x1767e4
// body: available
// range: 0x1767e4-0x176b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001767e4(long param_1,uint *param_2,undefined8 param_3)

{
  undefined *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  int local_3c;
  int iStack_38;
  int local_34;
  int iStack_30;
  int local_2c;
  byte local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar9 = *(long *)(param_1 + 0x1b0);
  if (*(int *)(lVar9 + 0x1c) == -2) {
    uVar8 = 0x81400;
  }
  else {
    uVar8 = 0x81400;
    if ((*(uint *)(param_1 + 0x18) & 0x20000) == 0) {
      uVar8 = 0x81000;
    }
  }
  if ((*(int *)(lVar9 + 0x18) == -2) || ((*(uint *)(param_1 + 0x18) >> 0x12 & 1) != 0)) {
    uVar8 = uVar8 | 2;
LAB_00176850:
    if (((*(int *)(lVar9 + 0x20) == -2) || ((*(uint *)(param_1 + 0x18) >> 0x10 & 1) != 0)) ||
       ((*param_2 & 1) != 0)) {
      uVar8 = uVar8 | 0x800;
    }
    else {
      uVar5 = snd1_pcm_hw_param_get_min(param_2,0xb,&local_3c,&local_34);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      uVar5 = snd1_pcm_hw_param_get_min(param_3,0xb,&iStack_38,&iStack_30);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      if (((local_3c == iStack_38) && (local_34 < iStack_30)) &&
         (uVar5 = _snd_pcm_hw_param_set_min(param_2,0xb), (int)uVar5 < 0)) {
        return uVar5;
      }
    }
    if (((uVar8 >> 0xb & 1) == 0) &&
       (iVar4 = snd1_pcm_hw_param_always_eq(param_2,0xb,param_3), iVar4 == 0)) {
      uVar5 = snd1_pcm_hw_param_get_interval(param_3,0x11);
      uVar6 = snd1_pcm_hw_param_get_interval(param_2,0xb);
      uVar7 = snd1_pcm_hw_param_get_interval(param_3,0xb);
      snd1_interval_muldiv(uVar5,uVar6,uVar7,&iStack_30);
      if (((local_28 >> 2 & 1) == 0) && ((local_28 >> 3 & 1) == 0)) {
        bVar2 = local_28 & 0xfe;
        if ((local_28 >> 1 & 1) != 0) {
          local_2c = local_2c + -1;
          bVar2 = local_28 & 0xfc;
        }
        local_28 = bVar2;
        local_28 = local_28 | 4;
      }
      if ((local_28 >> 3 & 1) != 0) goto LAB_00176a10;
      uVar5 = _snd_pcm_hw_param_set_interval(param_2,0x11,&iStack_30);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
    }
    else {
      uVar8 = uVar8 | 0x22000;
    }
    uVar5 = _snd_pcm_hw_params_refine(param_2,uVar8,param_3);
    if (-1 < (int)uVar5) {
      param_2[0x82] = param_2[0x82] & 0xfffffffc;
      uVar5 = 0;
    }
  }
  else {
    uVar5 = snd1_pcm_hw_param_get_mask(param_2,1);
    uVar6 = snd1_pcm_hw_param_get_mask(param_3,1);
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    iVar4 = 0;
    do {
      iVar3 = snd_pcm_format_mask_test(uVar5,iVar4);
      if ((iVar3 != 0) &&
         ((iVar3 = snd_pcm_format_mask_test(uVar6,iVar4), iVar3 != 0 ||
          (iVar3 = FUN_0017654c(iVar4,uVar6), iVar3 != -1)))) {
        snd_pcm_format_mask_set(&local_20,iVar4);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x35);
    iVar4 = snd_pcm_format_mask_empty(&local_20);
    if (iVar4 == 0) {
      uVar5 = _snd_pcm_hw_param_set_mask(param_2,1,&local_20);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      goto LAB_00176850;
    }
    iVar4 = 0;
    (*(code *)snd_lib_error)
              ("pcm_plug.c",0x39c,"snd_pcm_plug_hw_refine_cchange",0,
               "Unable to find an usable client format");
    do {
      iVar3 = snd_pcm_format_mask_test(uVar5,iVar4);
      puVar1 = snd_lib_error;
      if (iVar3 != 0) {
        uVar7 = snd_pcm_format_name(iVar4);
        (*(code *)puVar1)("pcm_plug.c",0x3a0,"snd_pcm_plug_hw_refine_cchange",0,"Format: %s",uVar7);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x35);
    iVar4 = 0;
    do {
      iVar3 = snd_pcm_format_mask_test(uVar6,iVar4);
      puVar1 = snd_lib_error;
      if (iVar3 != 0) {
        uVar5 = snd_pcm_format_name(iVar4);
        (*(code *)puVar1)("pcm_plug.c",0x3a5,"snd_pcm_plug_hw_refine_cchange",0,"Slave format: %s",
                          uVar5);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x35);
LAB_00176a10:
    uVar5 = 0xffffffea;
  }
  return uVar5;
}

