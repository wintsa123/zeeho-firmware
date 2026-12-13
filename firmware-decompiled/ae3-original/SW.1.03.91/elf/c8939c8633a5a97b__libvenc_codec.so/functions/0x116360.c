// 功能：功能未能确认；可见对 PutBits、PutVlcUE 的调用。
// rea decompile_all
// name: adaptive_ref_pic_marking_mode
// address: 0x116360
// body: available
// range: 0x116360-0x1168bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong adaptive_ref_pic_marking_mode(long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  int local_4;
  
  if (*(int *)(param_1 + 0xf8c) == 0) {
    if (*(char *)(param_1 + 0x1f44) == '\0') {
      if ((*(int *)(param_1 + 0x18f8) == 0) || (*(int *)(param_1 + 0x3dc) < 2)) {
        uVar6 = PutBits(0,1,param_2);
        return uVar6;
      }
      PutBits(1,1,param_2);
      PutVlcUE(1,param_2);
      iVar2 = *(int *)(param_1 + 0x18f8);
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = *(int *)(param_1 + 0x3dc) / iVar2;
      }
      PutVlcUE(*(int *)(param_1 + 0x3dc) == iVar3 * iVar2,param_2);
      uVar6 = PutVlcUE(0,param_2);
      return uVar6;
    }
    if ((*(int *)(param_1 + 0x3dc) == 1) ||
       ((*(int *)(param_1 + 0x3dc) == 2 && (*(int *)(param_1 + 0x1f4c) == 1)))) {
      uVar6 = PutBits(0,1,param_2);
      return uVar6;
    }
    PutBits(1,1,param_2);
    PutVlcUE(1,param_2);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: PutVlcUE MARKING_ST_REF_TO_LT:%d\n\n",_BitStreamReset,"cedarc",
             "adaptive_ref_pic_marking_mode",0x36f,1);
    }
    if (*(int *)(param_1 + 0x1f4c) == 1) {
      local_4 = 1;
    }
    else if (*(char *)(param_1 + 0x1f6c) == '\0') {
      local_4 = 0;
    }
    else {
      local_4 = 1;
    }
    PutVlcUE(local_4,param_2);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: PutVlcUE difference_of_pic_num_minus1:%d\n\n",_BitStreamReset,"cedarc"
             ,"adaptive_ref_pic_marking_mode",0x37e,local_4);
    }
    PutVlcUE(0,param_2);
    if (_GLOBAL_LOG_LEVEL < 3) {
      uVar5 = printf("%s: %s <%s:%u>: PutVlcUE ADAPTIVE_MARKING_MODE_TYPE_EOF:%d\n\n",
                     _BitStreamReset,"cedarc","adaptive_ref_pic_marking_mode",900,0);
      return (ulong)uVar5;
    }
    return (ulong)_GLOBAL_LOG_LEVEL;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: pEnc->frameCount:%d,pEnc->virtual_period:%d\n\n",_BitStreamReset,
           "cedarc","adaptive_ref_pic_marking_mode",0x301,*(int *)(param_1 + 0x3dc),
           *(int *)(param_1 + 0x18f8));
  }
  if (*(int *)(param_1 + 0x3dc) < *(int *)(param_1 + 0x3a8) + 2) {
    PutBits(0,1,param_2);
    if (_GLOBAL_LOG_LEVEL < 3) {
      uVar5 = printf("%s: %s <%s:%u>: PutBits adaptive_ref_pic_marking_mode_flag:%d\n\n",
                     _BitStreamReset,"cedarc","adaptive_ref_pic_marking_mode",0x356,0);
      return (ulong)uVar5;
    }
    return (ulong)_GLOBAL_LOG_LEVEL;
  }
  PutBits(1,1,param_2);
  PutVlcUE(1,param_2);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: PutVlcUE MARKING_ST_REF_TO_LT:%d\n\n",_BitStreamReset,"cedarc",
           "adaptive_ref_pic_marking_mode",0x331,1);
  }
  if (*(int *)(param_1 + 0x1f38) == 3) {
    if (*(char *)(param_1 + 0x1f54) == '\0') {
      if (*(int *)(param_1 + 8000) != 0) {
        uVar5 = *(int *)(param_1 + 0x3dc) + 1;
        uVar1 = *(uint *)(param_1 + 8000);
        uVar4 = 0;
        if (uVar1 != 0) {
          uVar4 = uVar5 / uVar1;
        }
        if (uVar5 == uVar4 * uVar1) {
          local_4 = 0;
          goto LAB_0011653c;
        }
      }
      local_4 = 1;
    }
    else {
      local_4 = *(int *)(param_1 + 8000) + -1;
    }
  }
  else {
    if (*(int *)(param_1 + 0x18f8) != 0) {
      iVar2 = *(int *)(param_1 + 0x18f8);
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = *(int *)(param_1 + 0x3dc) / iVar2;
      }
      if (*(int *)(param_1 + 0x3dc) == iVar3 * iVar2) {
        local_4 = 1;
        goto LAB_0011653c;
      }
    }
    local_4 = 0;
  }
LAB_0011653c:
  PutVlcUE(local_4,param_2);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: PutVlcUE difference_of_pic_num_minus1:%d\n\n",_BitStreamReset,"cedarc",
           "adaptive_ref_pic_marking_mode",0x348,local_4);
  }
  PutVlcUE(0,param_2);
  uVar5 = _GLOBAL_LOG_LEVEL;
  if (_GLOBAL_LOG_LEVEL < 3) {
    uVar5 = printf("%s: %s <%s:%u>: PutVlcUE ADAPTIVE_MARKING_MODE_TYPE_EOF:%d\n\n",_BitStreamReset,
                   "cedarc","adaptive_ref_pic_marking_mode",0x34e,0);
  }
  return (ulong)uVar5;
}

