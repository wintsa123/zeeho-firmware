// 功能：功能未能确认；可见对 __snprintf_chk、lrint 的调用。
// rea decompile_all
// name: FUN_00110530
// address: 0x110530
// body: available
// range: 0x110530-0x110a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00110530(long param_1)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  uint local_15c;
  uint local_158;
  int local_154;
  int local_150;
  int local_14c;
  double local_148;
  undefined1 auStack_140 [64];
  undefined1 auStack_100 [256];
  
  FUN_0012c820(param_1,&DAT_0014311c,0,&local_15c);
  if (local_15c == 0xe8030000) {
    pcVar5 = "big endian double";
    *(undefined4 *)(param_1 + 0x2d58) = 0x20000000;
    *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
  }
  else {
    if (local_15c != 0) {
      return 0x12;
    }
    pcVar5 = "little endian double";
    *(undefined4 *)(param_1 + 0x2d58) = 0x10000000;
    *(undefined4 *)(param_1 + 0x2f8c) = 0x10000000;
  }
  FUN_0012b2d0(param_1,"GNU Octave 2.0 / MATLAB v4.2 format\nMarker : %s\n",pcVar5);
  FUN_0012c820(param_1,&DAT_00144336,&local_154,&local_150,&local_14c);
  pcVar5 = "False";
  if (local_14c != 0) {
    pcVar5 = "True";
  }
  FUN_0012b2d0(param_1," Rows  : %d\n Cols  : %d\n Imag  : %s\n",local_154,local_150,pcVar5);
  FUN_0012c820(param_1,"4",&local_158);
  if (0x3f < local_158) {
    return 0x83;
  }
  FUN_0012c820(param_1,&DAT_00147184,auStack_140);
  auStack_140[local_158] = 0;
  FUN_0012b2d0(param_1," Name  : %s\n",auStack_140);
  FUN_0012c820(param_1,"d",&local_148);
  __snprintf_chk(local_148,auStack_100,0x100,1,0x100," Value : %f\n");
  FUN_0012b2d0(param_1,auStack_100);
  if ((local_154 != 1) || (local_150 != 1)) {
    return 0x84;
  }
  lVar2 = lrint(local_148);
  *(int *)(param_1 + 0x2fc0) = (int)lVar2;
  FUN_0012c820(param_1,&DAT_00147347,&local_15c);
  if (local_15c == 0) {
    pcVar5 = "little endian double";
  }
  else if ((int)local_15c < 1) {
    if (local_15c == 0xf2030000) {
LAB_0011089c:
      pcVar5 = "big endian float";
    }
    else if (local_15c == 0xfc030000) {
      pcVar5 = "big endian 32 bit PCM";
    }
    else {
      if (local_15c != 0xe8030000) goto LAB_0011076c;
      pcVar5 = "big endian double";
    }
  }
  else if (local_15c == 0x14) {
    pcVar5 = "little endian 32 bit PCM";
  }
  else if ((int)local_15c < 0x15) {
    if (local_15c == 10) goto LAB_0011089c;
LAB_0011076c:
    DAT_00161ad7 = 0;
    __snprintf_chk(&DAT_00161ab8,0x1f,1,0x20,&DAT_00143c4f);
    pcVar5 = &DAT_00161ab8;
  }
  else if (local_15c == 0x1e) {
    pcVar5 = "little endian 16 bit PCM";
  }
  else {
    if (local_15c != 0x6040000) goto LAB_0011076c;
    pcVar5 = "big endian 16 bit PCM";
  }
  FUN_0012b2d0(param_1,"Marker : %s\n",pcVar5);
  FUN_0012c820(param_1,&DAT_00144336,&local_154,&local_150,&local_14c);
  pcVar5 = "False";
  if (local_14c != 0) {
    pcVar5 = "True";
  }
  FUN_0012b2d0(param_1," Rows  : %d\n Cols  : %d\n Imag  : %s\n",local_154,local_150,pcVar5);
  FUN_0012c820(param_1,"4",&local_158);
  if (0x3f < local_158) {
    return 0x83;
  }
  FUN_0012c820(param_1,&DAT_00147184,auStack_140);
  auStack_140[local_158] = 0;
  FUN_0012b2d0(param_1," Name  : %s\n",auStack_140);
  lVar2 = FUN_0012ea78(param_1);
  *(long *)(param_1 + 0x3030) = lVar2;
  if (local_154 == 0) {
    FUN_0012b2d0(param_1,"*** Error : zero channel count.\n");
    return 0x21;
  }
  if (0x400 < local_154) {
    FUN_0012b2d0(param_1,"*** Error : channel count %d > SF_MAX_CHANNELS.\n",local_154);
    return 0x22;
  }
  *(int *)(param_1 + 0x2fc4) = local_154;
  *(long *)(param_1 + 0x2fb8) = (long)local_150;
  uVar1 = *(uint *)(param_1 + 0x2f8c);
  *(uint *)(param_1 + 0x2fc8) = uVar1 | 0xc0000;
  if (local_15c == 0x1e) {
LAB_00110a00:
    *(uint *)(param_1 + 0x2fc8) = uVar1 | 0xc0002;
    uVar3 = 2;
    goto LAB_00110938;
  }
  if (local_15c < 0x1f) {
    if (local_15c == 10) goto LAB_001109e8;
    if (local_15c != 0x14) {
      if (local_15c != 0) goto LAB_001109b0;
      goto LAB_00110924;
    }
LAB_001109e0:
    uVar4 = 4;
  }
  else {
    if (local_15c == 0xe8030000) {
LAB_00110924:
      *(uint *)(param_1 + 0x2fc8) = uVar1 | 0xc0007;
      uVar3 = 8;
      goto LAB_00110938;
    }
    if (local_15c < 0xe8030001) {
      if (local_15c != 0x6040000) {
LAB_001109b0:
        FUN_0012b2d0(param_1,"*** Error : Bad marker %08X\n");
        return 0x12;
      }
      goto LAB_00110a00;
    }
    if (local_15c != 0xf2030000) {
      if (local_15c != 0xfc030000) goto LAB_001109b0;
      goto LAB_001109e0;
    }
LAB_001109e8:
    uVar4 = 6;
  }
  *(uint *)(param_1 + 0x2fc8) = uVar1 | uVar4 | 0xc0000;
  uVar3 = 4;
LAB_00110938:
  *(undefined4 *)(param_1 + 0x304c) = uVar3;
  lVar6 = *(long *)(param_1 + 0x3018) - lVar2;
  lVar7 = (long)local_150 * (long)local_154 * (long)*(int *)(param_1 + 0x304c);
  if (lVar6 < lVar7) {
    FUN_0012b2d0(param_1,"*** File seems to be truncated. %D <--> %D\n");
  }
  else if (lVar7 < lVar6) {
    *(long *)(param_1 + 0x3040) = lVar2 + local_154 * local_150 * *(int *)(param_1 + 0x304c);
  }
  *(long *)(param_1 + 0x3038) =
       (*(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3030)) - *(long *)(param_1 + 0x3040);
  *(undefined4 *)(param_1 + 0x2fcc) = 1;
  return 0;
}

