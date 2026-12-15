// 功能：功能未能确认；根据 uVar3 & 0xffff 分派处理分支。
// rea decompile_all
// name: FUN_001100c8
// address: 0x1100c8
// body: available
// range: 0x1100c8-0x1104b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001100c8(long param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  char *pcVar7;
  uint local_c;
  uint local_8;
  float local_4;
  
  if ((*(int *)(param_1 + 0x121c) != 0x10) &&
     ((*(int *)(param_1 + 0x121c) != 0x30 || (*(long *)(param_1 + 0x3018) < 1)))) goto LAB_0011039c;
  FUN_0012c820(param_1,"epmf44",0,&local_c,&local_4,param_1 + 0x2fc4,&local_8);
  if (((local_c & 0xff00ffff) != 0xa364) && ((local_c & 0xffff00ff) != 0x64a30000)) {
    FUN_0012b2d0(param_1,"marker: 0x%X\n");
    return 0x79;
  }
  *(undefined4 *)(param_1 + 0x2f8c) = 0x10000000;
  if (0x400 < *(int *)(param_1 + 0x2fc4)) {
    FUN_0012c820(param_1,"Epmf44",0,&local_c,&local_4,param_1 + 0x2fc4,&local_8);
    if (0x400 < *(int *)(param_1 + 0x2fc4)) {
      FUN_0012b2d0(param_1,"marker: 0x%X\n",local_c);
      return 0x7a;
    }
    *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
  }
  FUN_0012b2d0(param_1,"marker: 0x%X\n",local_c);
  *(int *)(param_1 + 0x2fc0) = (int)local_4;
  if (local_8 == 0x10001) {
    pcVar7 = "A law";
  }
  else if (local_8 < 0x10002) {
    if (local_8 == 2) {
      pcVar7 = "16 bit PCM";
    }
    else if (local_8 == 4) {
      pcVar7 = "32 bit float";
    }
    else {
LAB_0011022c:
      pcVar7 = "Unknown encoding";
    }
  }
  else if (local_8 == 0x20001) {
    pcVar7 = "u law";
  }
  else {
    if (local_8 != 0x40004) goto LAB_0011022c;
    pcVar7 = "32 bit PCM";
  }
  FUN_0012b2d0(param_1,"  Sample Rate : %d\n  Channels    : %d\n  Encoding    : %X => %s\n",
               (int)local_4,*(undefined4 *)(param_1 + 0x2fc4),local_8,pcVar7);
  if (local_8 == 0x10001) {
    *(undefined4 *)(param_1 + 0x304c) = 1;
    *(undefined4 *)(param_1 + 0x3048) = *(undefined4 *)(param_1 + 0x2fc4);
    uVar3 = 0x11;
LAB_00110314:
    *(uint *)(param_1 + 0x2fc8) = uVar3 | 0xa0000;
    uVar4 = 0;
  }
  else {
    if (0x10001 < local_8) {
      if (local_8 == 0x20001) {
        *(undefined4 *)(param_1 + 0x304c) = 1;
        *(undefined4 *)(param_1 + 0x3048) = *(undefined4 *)(param_1 + 0x2fc4);
        uVar3 = 0x10;
      }
      else {
        if (local_8 != 0x40004) goto LAB_0011029c;
        *(undefined4 *)(param_1 + 0x304c) = 4;
        *(int *)(param_1 + 0x3048) = *(int *)(param_1 + 0x2fc4) << 2;
        uVar3 = 4;
      }
      goto LAB_00110314;
    }
    if (local_8 == 2) {
      *(undefined4 *)(param_1 + 0x304c) = 2;
      *(int *)(param_1 + 0x3048) = *(int *)(param_1 + 0x2fc4) << 1;
      uVar3 = 2;
      goto LAB_00110314;
    }
    if (local_8 == 4) {
      *(undefined4 *)(param_1 + 0x304c) = 4;
      *(int *)(param_1 + 0x3048) = *(int *)(param_1 + 0x2fc4) << 2;
      uVar3 = 6;
      goto LAB_00110314;
    }
LAB_0011029c:
    uVar4 = 0x7b;
  }
  uVar3 = *(uint *)(param_1 + 0x2fc8) | 0x20000000;
  if (*(int *)(param_1 + 0x2f8c) != 0x20000000) {
    uVar3 = *(uint *)(param_1 + 0x2fc8) | 0x10000000;
  }
  *(uint *)(param_1 + 0x2fc8) = uVar3;
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  *(undefined8 *)(param_1 + 0x3030) = 0x400;
  lVar5 = *(long *)(param_1 + 0x3018) + -0x400;
  *(long *)(param_1 + 0x3038) = lVar5;
  if ((*(long *)(param_1 + 0x2fb8) == 0) && (iVar1 = *(int *)(param_1 + 0x3048), iVar1 != 0)) {
    lVar2 = 0;
    if ((long)iVar1 != 0) {
      lVar2 = lVar5 / (long)iVar1;
    }
    *(long *)(param_1 + 0x2fb8) = lVar2;
  }
  FUN_0012b2d0(param_1,"  Samples     : %d\n",*(undefined8 *)(param_1 + 0x2fb8));
  FUN_0012c820(param_1,&DAT_001427ff,0x400);
LAB_0011039c:
  uVar3 = *(uint *)(param_1 + 0x2fc8);
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
    if ((uVar3 & 0xfff0000) != 0xa0000) {
      return 1;
    }
    uVar6 = uVar3 & 0x30000000;
    if (uVar6 == 0 || uVar6 == 0x30000000) {
      uVar6 = 0x10000000;
    }
    *(uint *)(param_1 + 0x2f8c) = uVar6;
    *(undefined8 *)(param_1 + 0x3030) = 0x400;
    uVar4 = FUN_0010ff5c(param_1,0);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    *(code **)(param_1 + 0x3110) = FUN_0010ff5c;
  }
  *(code **)(param_1 + 0x3130) = FUN_0010ff3c;
  switch(uVar3 & 0xffff) {
  case 2:
  case 4:
    uVar4 = FUN_00133680(param_1);
    break;
  default:
    uVar4 = 0;
    break;
  case 6:
    uVar4 = FUN_00135804(param_1);
    break;
  case 0x10:
    uVar4 = FUN_001343b4(param_1);
    break;
  case 0x11:
    uVar4 = FUN_00134cbc(param_1);
  }
  return uVar4;
}

