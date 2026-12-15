// 功能：功能未能确认；可见对 snd1_pcm_hw_param_refine_multiple、snd1_pcm_hw_param_refine_near 的调用。
// rea decompile_all
// name: FUN_00176b6c
// address: 0x176b6c
// body: available
// range: 0x176b6c-0x17701f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00176b6c(long param_1,uint *param_2,undefined8 param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined1 auStack_50 [16];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulong local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar11 = *(long *)(param_1 + 0x1b0);
  uVar12 = *(undefined8 *)(lVar11 + 0x10);
  if (((*(int *)(lVar11 + 0x20) == -2) || ((*(uint *)(param_1 + 0x18) >> 0x10 & 1) != 0)) ||
     ((*param_2 & 1) != 0)) {
    uVar5 = 0x1800;
  }
  else {
    uVar6 = snd1_pcm_hw_param_refine_multiple(uVar12,param_3,0xb,param_2);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    uVar5 = 0x1000;
  }
  uVar10 = uVar5 | 0x80000;
  if ((*(int *)(lVar11 + 0x1c) == -2) || ((*(uint *)(param_1 + 0x18) >> 0x11 & 1) != 0)) {
    uVar10 = uVar5 | 0x80400;
  }
  else {
    uVar6 = snd1_pcm_hw_param_refine_near(uVar12,param_3,10,param_2);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
  }
  if ((*(int *)(lVar11 + 0x18) == -2) || ((*(uint *)(param_1 + 0x18) >> 0x12 & 1) != 0)) {
    uVar10 = uVar10 | 2;
LAB_00176c08:
    iVar2 = snd1_pcm_hw_param_never_eq(param_2,0,param_3);
    if (iVar2 != 0) {
      puVar7 = (undefined8 *)snd1_pcm_hw_param_get_mask(param_3,0);
      iVar2 = snd_pcm_access_mask_test(puVar7,0);
      if (((iVar2 == 0) && (iVar2 = snd_pcm_access_mask_test(puVar7,1), iVar2 == 0)) &&
         (iVar2 = snd_pcm_access_mask_test(puVar7,2), iVar2 == 0)) {
        iVar2 = snd_pcm_access_mask_test(puVar7,3);
        if ((iVar2 == 0) && (iVar2 = snd_pcm_access_mask_test(puVar7,4), iVar2 == 0)) {
          (*(code *)snd_lib_error)
                    ("pcm_plug.c",0x35a,"snd_pcm_plug_hw_refine_schange",0,
                     "Unable to find an usable access for \'%s\'",*(undefined8 *)(param_1 + 8));
          goto LAB_00176e7c;
        }
        uVar12 = snd1_pcm_hw_param_get_mask(param_2,0);
        local_20 = 0;
        local_18 = 0;
        local_10 = 0;
        uStack_8 = 0;
        iVar2 = snd_pcm_access_mask_test(uVar12,3);
        if (((iVar2 != 0) || (iVar2 = snd_pcm_access_mask_test(uVar12,0), iVar2 != 0)) &&
           (iVar2 = snd_pcm_access_mask_test(puVar7,3), iVar2 != 0)) {
          snd_pcm_access_mask_set(&local_20,3);
        }
        iVar2 = snd_pcm_access_mask_test(uVar12,4);
        if (((iVar2 != 0) || (iVar2 = snd_pcm_access_mask_test(uVar12,1), iVar2 != 0)) &&
           (iVar2 = snd_pcm_access_mask_test(puVar7,4), iVar2 != 0)) {
          snd_pcm_access_mask_set(&local_20,4);
        }
        iVar2 = FUN_00175a24(&local_20);
        if (iVar2 == 0) {
          *puVar7 = local_20;
          puVar7[1] = local_18;
          puVar7[2] = local_10;
          puVar7[3] = uStack_8;
        }
      }
    }
    if (((uVar10 >> 0xb & 1) == 0) &&
       (iVar2 = snd1_pcm_hw_param_always_eq(param_2,0xb,param_3), iVar2 == 0)) {
      puVar7 = (undefined8 *)snd1_pcm_hw_param_get_interval(param_2,0x11);
      uVar12 = *puVar7;
      uVar5 = *(uint *)(puVar7 + 1);
      local_18 = CONCAT44(local_18._4_4_,uVar5);
      if ((((uVar5 >> 3 & 1) == 0) &&
          (local_20._4_4_ = (int)((ulong)uVar12 >> 0x20), local_20._4_4_ != -1)) &&
         ((uVar5 >> 1 & 1) == 0)) {
        local_20 = CONCAT44(local_20._4_4_ + 1,(int)uVar12);
        local_18 = CONCAT71(local_18._1_7_,(char)uVar5) & 0xfffffffffffffffb | 2;
        uVar12 = local_20;
      }
      local_20 = uVar12;
      uVar12 = snd1_pcm_hw_param_get_interval(param_2,0xb);
      uVar9 = snd1_pcm_hw_param_get_interval(param_3,0xb);
      snd1_interval_muldiv(&local_20,uVar9,uVar12,auStack_50);
      uVar6 = _snd_pcm_hw_param_set_interval(param_3,0x11,auStack_50);
      if ((int)uVar6 < 0) {
        return uVar6;
      }
    }
    else {
      uVar10 = uVar10 | 0x22000;
    }
    uVar5 = _snd_pcm_hw_params_refine(param_3,uVar10,param_2);
    if (0 < (int)uVar5) {
      uVar5 = 0;
    }
    uVar6 = (ulong)uVar5;
  }
  else {
    uVar9 = snd1_pcm_hw_param_get_mask(param_2,1);
    uVar8 = snd1_pcm_hw_param_get_mask(param_3,1);
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    iVar2 = 0;
    do {
      iVar3 = snd_pcm_format_mask_test(uVar9,iVar2);
      if ((iVar3 != 0) &&
         ((iVar4 = snd_pcm_format_mask_test(uVar8,iVar2), iVar3 = iVar2, iVar4 != 0 ||
          (iVar3 = FUN_0017654c(iVar2,uVar8), iVar3 != -1)))) {
        snd_pcm_format_mask_set(&local_40,iVar3);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x35);
    iVar2 = snd_pcm_format_mask_empty(&local_40);
    if (iVar2 == 0) {
      iVar2 = snd1_pcm_hw_param_set_mask(uVar12,param_3,0,1,&local_40);
      if (-1 < iVar2) goto LAB_00176c08;
    }
    else {
      iVar2 = 0;
      (*(code *)snd_lib_error)
                ("pcm_plug.c",0x343,"snd_pcm_plug_hw_refine_schange",0,
                 "Unable to find an usable slave format for \'%s\'",*(undefined8 *)(param_1 + 8));
      do {
        iVar3 = snd_pcm_format_mask_test(uVar9,iVar2);
        puVar1 = snd_lib_error;
        if (iVar3 != 0) {
          uVar12 = snd_pcm_format_name(iVar2);
          (*(code *)puVar1)("pcm_plug.c",0x347,"snd_pcm_plug_hw_refine_schange",0,"Format: %s",
                            uVar12);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x35);
      iVar2 = 0;
      do {
        iVar3 = snd_pcm_format_mask_test(uVar8,iVar2);
        puVar1 = snd_lib_error;
        if (iVar3 != 0) {
          uVar12 = snd_pcm_format_name(iVar2);
          (*(code *)puVar1)("pcm_plug.c",0x34c,"snd_pcm_plug_hw_refine_schange",0,"Slave format: %s"
                            ,uVar12);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x35);
    }
LAB_00176e7c:
    uVar6 = 0xffffffea;
  }
  return uVar6;
}

