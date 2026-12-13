// 功能：功能未能确认；可见对 opus_packet_get_bandwidth、opus_packet_get_samples_per_frame 的调用。
// rea decompile_all
// name: opus_decode_native
// address: 0x116728
// body: available
// range: 0x116728-0x116963 inclusive
// range: 0x116968-0x1169d3 inclusive
// range: 0x1169d8-0x116a37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong opus_decode_native(long param_1,byte *param_2,int param_3,long param_4,uint param_5,
                        uint param_6,undefined4 param_7,undefined8 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  short *psVar9;
  short *psVar10;
  undefined1 uStack_65;
  int local_64;
  short local_60 [48];
  
  if (1 < param_6) {
    return 0xffffffff;
  }
  bVar2 = param_3 == 0 || param_2 == (byte *)0x0;
  if (bVar2 || (param_6 & 1) != 0) {
    iVar6 = *(int *)(param_1 + 0xc) / 400;
    iVar8 = 0;
    if (iVar6 != 0) {
      iVar8 = (int)param_5 / iVar6;
    }
    if (param_5 != iVar8 * iVar6) {
      return 0xffffffff;
    }
    if (bVar2) {
      uVar4 = 0;
      do {
        uVar7 = FUN_00115420(param_1,0,0,param_4 + (long)(int)(uVar4 * *(int *)(param_1 + 8)) * 2,
                             param_5 - uVar4,0);
        uVar4 = uVar4 + (int)uVar7;
        if ((int)uVar7 < 0) {
          return uVar7;
        }
      } while ((int)uVar4 < (int)param_5);
      goto LAB_001169ac;
    }
  }
  if (param_3 < 0) {
    return 0xffffffff;
  }
  if ((char)*param_2 < '\0') {
    iVar8 = 0x3ea;
  }
  else {
    iVar8 = ((*param_2 & 0x60) == 0x60) + 1000;
  }
  uVar3 = opus_packet_get_bandwidth(param_2);
  uVar4 = opus_packet_get_samples_per_frame(param_2,*(undefined4 *)(param_1 + 0xc));
  uVar5 = opus_packet_get_nb_channels(param_2);
  uVar7 = opus_packet_parse_impl(param_2,param_3,param_7,&uStack_65,0,local_60,&local_64,param_8);
  iVar6 = (int)uVar7;
  if (iVar6 < 0) {
    return uVar7;
  }
  param_2 = param_2 + local_64;
  if (param_6 != 0) {
    if (((int)param_5 < (int)uVar4 || iVar8 == 0x3ea) || (*(int *)(param_1 + 0x34) == 0x3ea)) {
      uVar7 = opus_decode_native(param_1,0,0,param_4,param_5,0,0,0,param_9);
      return uVar7;
    }
    if (param_5 == uVar4) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_5 - uVar4;
      uVar1 = *(undefined4 *)(param_1 + 0x44);
      uVar7 = opus_decode_native(param_1,0,0,param_4,iVar6,0,0,0,param_9);
      if ((int)uVar7 < 0) {
        *(undefined4 *)(param_1 + 0x44) = uVar1;
        return uVar7;
      }
    }
    *(undefined4 *)(param_1 + 0x2c) = uVar5;
    *(undefined4 *)(param_1 + 0x30) = uVar3;
    *(int *)(param_1 + 0x34) = iVar8;
    *(uint *)(param_1 + 0x3c) = uVar4;
    uVar7 = FUN_00115420(param_1,param_2,(long)local_60[0],
                         param_4 + (long)(iVar6 * *(int *)(param_1 + 8)) * 2,uVar4,1);
    if ((int)uVar7 < 0) {
      return uVar7;
    }
    *(uint *)(param_1 + 0x44) = param_5;
    return (ulong)param_5;
  }
  if ((int)param_5 < (int)(uVar4 * iVar6)) {
    return 0xfffffffe;
  }
  *(int *)(param_1 + 0x34) = iVar8;
  *(undefined4 *)(param_1 + 0x2c) = uVar5;
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  *(uint *)(param_1 + 0x3c) = uVar4;
  if (iVar6 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    psVar10 = local_60;
    do {
      uVar7 = FUN_00115420(param_1,param_2,(long)*psVar10,
                           param_4 + (long)(int)(uVar4 * *(int *)(param_1 + 8)) * 2,param_5 - uVar4,
                           0);
      uVar4 = uVar4 + (int)uVar7;
      if ((int)uVar7 < 0) {
        return uVar7;
      }
      psVar9 = psVar10 + 1;
      param_2 = param_2 + *psVar10;
      psVar10 = psVar9;
    } while (local_60 + (ulong)(iVar6 - 1) + 1 != psVar9);
  }
LAB_001169ac:
  *(uint *)(param_1 + 0x44) = uVar4;
  return (ulong)uVar4;
}

