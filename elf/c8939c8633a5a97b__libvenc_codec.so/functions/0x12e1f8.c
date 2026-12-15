// 功能：功能未能确认；可见对 flm_flag_double_p、flm_flag_normal_p 的调用。
// rea decompile_all
// name: h264_config_registers
// address: 0x12e1f8
// body: available
// range: 0x12e1f8-0x12ea4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void h264_config_registers(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  char local_c;
  char local_8;
  uint local_4;
  
  lVar5 = *(long *)(param_1 + 4);
  *(undefined4 *)(lVar5 + 0x14) = 0xf;
  *(uint *)(lVar5 + 0x1c) = *(uint *)(lVar5 + 0x1c) | 7;
  if (param_1[0x7ce] == 3) {
    flm_flag_double_p(param_1);
  }
  else if (param_1[0x3e3] == 0) {
    flm_flag_normal_p(param_1);
  }
  else {
    flm_flag_smart_p(param_1);
  }
  init_hp_filter(param_1);
  if (param_1[0x5a6] == 0) {
    *(byte *)((long)param_1 + 0xfda) = *(byte *)((long)param_1 + 0xfda) & 0xbf;
  }
  else {
    init_3d_filter_ver2(param_1,lVar5);
  }
  if (param_1[0x18a] != 0) {
    init_classify_engine_ver2(param_1,lVar5);
  }
  if (param_1[0x5a2] != 0) {
    init_temporalfilter_ver2(param_1,lVar5);
  }
  if (param_1[0x330] != 0) {
    init_dynamicMe_ver2(param_1,lVar5);
  }
  if ((char)param_1[0x6b0] == '\0') {
    *(byte *)((long)param_1 + 0xffb) = *(byte *)((long)param_1 + 0xffb) & 0xfd;
  }
  else {
    init_qp_map_mode_ctrl(param_1);
  }
  if (((char)param_1[0x6b4] != '\0') && (*(long *)(param_1 + 0x6be) != 0)) {
    init_mb_all_info(param_1);
  }
  *(uint *)(*(long *)(param_1 + 4) + 0x40) = param_1[0x3fe];
  *(byte *)((long)param_1 + 0xfeb) =
       *(byte *)((long)param_1 + 0xfeb) & 0xfc |
       *(byte *)((long)param_1 + 0xfeb) & 1 | (*(byte *)((long)param_1 + 0x1a19) & 1) << 1;
  *(uint *)(*(long *)(param_1 + 4) + 0x2c) = param_1[0x3fa];
  *(int *)(lVar5 + 0x88) = param_2 << 3;
  *(int *)(lVar5 + 0x80) = (int)*(undefined8 *)(param_1 + 0x4d4);
  *(int *)(lVar5 + 0x84) = (int)*(undefined8 *)(param_1 + 0x4d6);
  local_4 = (param_2 + param_3) * 8;
  if ((0xfff0000 < local_4) && (*param_1 < 0x21110)) {
    local_4 = 0xfff0000;
  }
  *(uint *)(lVar5 + 0x8c) = local_4;
  if (param_1[0x3e3] == 0) {
    *(int *)(lVar5 + 0xa0) = (int)*(undefined8 *)(param_1 + ((ulong)param_1[0x49e] + 0x240) * 2);
    *(int *)(lVar5 + 0xa4) = (int)*(undefined8 *)(param_1 + ((ulong)param_1[0x49e] + 0x244) * 2 + 2)
    ;
    *(int *)(lVar5 + 0xb0) = (int)*(undefined8 *)(param_1 + ((ulong)param_1[0x49f] + 0x240) * 2);
    *(int *)(lVar5 + 0xb4) = (int)*(undefined8 *)(param_1 + ((ulong)param_1[0x49f] + 0x244) * 2 + 2)
    ;
    *(int *)(lVar5 + 0xb8) = (int)*(undefined8 *)(param_1 + ((ulong)param_1[0x4bf] + 600) * 2);
    *(int *)(lVar5 + 0xbc) = (int)*(undefined8 *)(param_1 + ((ulong)param_1[0x4c0] + 600) * 2);
    goto LAB_0012e7fc;
  }
  if (param_1[0x63e] == 0) {
LAB_0012e578:
    *(int *)(lVar5 + 0xa0) = (int)*(undefined8 *)(param_1 + ((ulong)param_1[0x4a2] + 0x240) * 2);
    *(int *)(lVar5 + 0xa4) = (int)*(undefined8 *)(param_1 + ((ulong)param_1[0x4a2] + 0x244) * 2 + 2)
    ;
    *(int *)(lVar5 + 0xb8) = (int)*(undefined8 *)(param_1 + ((ulong)param_1[0x4c3] + 600) * 2);
  }
  else {
    uVar1 = param_1[0x63e];
    iVar3 = 0;
    if (uVar1 != 0) {
      iVar3 = (int)param_1[0xf7] / (int)uVar1;
    }
    if (param_1[0xf7] != iVar3 * uVar1) goto LAB_0012e578;
    *(int *)(lVar5 + 0xa0) = (int)*(undefined8 *)(param_1 + ((ulong)param_1[0x4a1] + 0x240) * 2);
    *(int *)(lVar5 + 0xa4) = (int)*(undefined8 *)(param_1 + ((ulong)param_1[0x4a1] + 0x244) * 2 + 2)
    ;
    *(int *)(lVar5 + 0xb8) = (int)*(undefined8 *)(param_1 + ((ulong)param_1[0x4c2] + 600) * 2);
  }
  *(int *)(lVar5 + 0xb0) = (int)*(undefined8 *)(param_1 + ((ulong)param_1[0x4a3] + 0x240) * 2);
  *(int *)(lVar5 + 0xb4) = (int)*(undefined8 *)(param_1 + ((ulong)param_1[0x4a3] + 0x244) * 2 + 2);
  *(int *)(lVar5 + 0xbc) = (int)*(undefined8 *)(param_1 + ((ulong)param_1[0x4c4] + 600) * 2);
  *(int *)(lVar5 + 0x78) = (int)*(undefined8 *)(param_1 + ((ulong)param_1[0x4a1] + 0x240) * 2);
  *(int *)(lVar5 + 0x7c) = (int)*(undefined8 *)(param_1 + ((ulong)param_1[0x4a1] + 0x244) * 2 + 2);
  *(int *)(lVar5 + 200) = (int)*(undefined8 *)(param_1 + ((ulong)param_1[0x4a1] + 600) * 2);
LAB_0012e7fc:
  *(int *)(lVar5 + 0xc0) = (int)*(undefined8 *)(param_1 + 0x4cc);
  *(int *)(lVar5 + 0xc4) = (int)*(undefined8 *)(param_1 + 0x4d0);
  if (param_1[0x624] != 0) {
    _InitPrefixNAL(param_1,lVar5);
  }
  if (param_1[0x32c] == 0) {
    *(undefined4 *)(lVar5 + 0x28) = 0;
  }
  else {
    uVar1 = 0;
    if (param_1[0x32d] != 0) {
      uVar1 = param_1[0x3ce] / param_1[0x32d];
    }
    uVar2 = param_1[0x32d];
    uVar4 = 0;
    if (uVar2 != 0) {
      uVar4 = param_1[0x3ce] / uVar2;
    }
    uVar2 = param_1[0x3ce] - uVar4 * uVar2;
    if (uVar1 == 0) {
      param_1[0x32c] = 0;
    }
    else {
      local_c = (char)uVar1;
      if (uVar2 == 0) {
        local_8 = (char)param_1[0x32f] * local_c;
        local_c = local_8 + local_c;
      }
      else if ((int)param_1[0x32f] < (int)uVar2) {
        local_8 = (local_c + '\x01') * (char)param_1[0x32f];
        local_c = local_c + local_8 + '\x01';
      }
      else if (param_1[0x32f] == uVar2) {
        local_8 = (local_c + '\x01') * (char)param_1[0x32f];
        local_c = local_8 + local_c;
      }
      else {
        local_8 = (char)param_1[0x32f] * local_c + (char)uVar2;
        local_c = local_8 + local_c;
      }
      *(byte *)((long)param_1 + 0x101b) = *(byte *)((long)param_1 + 0x101b) | 0x80;
      *(char *)((long)param_1 + 0x101a) = local_8;
      *(char *)(param_1 + 0x406) = local_c + -1;
      *(uint *)(lVar5 + 0x28) = param_1[0x406];
      param_1[0x32f] = param_1[0x32f] + 1;
      if ((int)param_1[0x32d] <= (int)param_1[0x32f]) {
        param_1[0x32f] = 0;
      }
    }
  }
  return;
}

