// 功能：功能未能确认；可见对 zip_random、strlen 的调用。
// rea decompile_all
// name: FUN_0010fac0
// address: 0x10fac0
// body: available
// range: 0x10fac0-0x10fd87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10fd4c to 0x103640 zip_source_make_command_bitmap (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10fd6c to 0x103bf0 zip_error_to_data (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010fac0(undefined8 param_1,undefined8 *param_2,ulong *param_3,ulong param_4,
                 undefined4 param_5)

{
  short sVar1;
  char cVar2;
  size_t sVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  char *__s;
  
  switch(param_5) {
  case 0:
    *(undefined1 *)(param_2 + 6) = 0;
    if (*(short *)(param_2 + 1) == 0x101) {
      uVar6 = 8;
    }
    else {
      uVar6 = 0x10;
      if (*(short *)(param_2 + 1) == 0x102) {
        uVar6 = 0xc;
      }
    }
    lVar5 = (long)param_2 + 10;
    cVar2 = zip_random(lVar5,uVar6);
    if (cVar2 == '\0') {
      uVar8 = 0x14;
    }
    else {
      __s = (char *)*param_2;
      sVar3 = strlen(__s);
      lVar4 = FUN_0010f368(__s,sVar3,lVar5,*(undefined2 *)(param_2 + 1),lVar5 + (ulong)uVar6,
                           param_2 + 7);
      param_2[5] = lVar4;
      if (lVar4 == 0) {
        return -1;
      }
      lVar5 = FUN_0010409c(lVar5,uVar6 + 2);
      param_2[4] = lVar5;
      if (lVar5 != 0) {
        return 0;
      }
      FUN_0010f588(param_2[5]);
      param_2[5] = 0;
      uVar8 = 0xe;
    }
    break;
  case 1:
    if (param_2[4] == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = FUN_00104330(param_2[4],param_3,param_4);
      param_3 = (ulong *)((long)param_3 + lVar5);
      param_4 = param_4 - lVar5;
      cVar2 = FUN_0010405c(param_2[4]);
      if (cVar2 != '\0') {
        FUN_00104024(param_2[4]);
        param_2[4] = 0;
      }
    }
    if (*(char *)(param_2 + 6) != '\0') {
      return lVar5;
    }
    uVar7 = zip_source_read(param_1,param_3,param_4);
    if ((long)uVar7 < 0) {
      FUN_00106be0(param_2 + 7,param_1);
      return -1;
    }
    cVar2 = FUN_0010f4cc(param_2[5],param_3,uVar7);
    if (cVar2 != '\0') {
      if (param_4 <= uVar7) {
LAB_0010fcd0:
        return uVar7 + lVar5;
      }
      *(undefined1 *)(param_2 + 6) = 1;
      cVar2 = FUN_0010f580(param_2[5],(long)param_2 + 10);
      if (cVar2 != '\0') {
        FUN_0010f588(param_2[5]);
        param_2[5] = 0;
        lVar4 = FUN_0010409c((long)param_2 + 10,10);
        param_2[4] = lVar4;
        if (lVar4 == 0) {
          uVar8 = 0xe;
          break;
        }
        goto LAB_0010fcd0;
      }
    }
    uVar8 = 0x14;
    break;
  case 2:
    return 0;
  case 3:
    sVar1 = *(short *)(param_2 + 1);
    uVar7 = *param_3;
    *(short *)((long)param_3 + 0x36) = sVar1;
    *param_3 = uVar7 | 0x80;
    if (((uint)uVar7 >> 3 & 1) == 0) {
      return 0;
    }
    if (sVar1 == 0x101) {
      lVar5 = 0x14;
    }
    else {
      lVar5 = 0x1c;
      if (sVar1 == 0x102) {
        lVar5 = 0x18;
      }
    }
    param_3[4] = param_3[4] + lVar5;
    return 0;
  case 4:
    lVar5 = zip_error_to_data(param_2 + 7,param_3,param_4);
    return lVar5;
  case 5:
    FUN_0010fa58(param_2);
    return 0;
  default:
    uVar8 = 0x12;
    break;
  case 0xe:
    lVar5 = zip_source_make_command_bitmap(0,1,2,3,4,5,0xffffffff);
    return lVar5;
  }
  zip_error_set(param_2 + 7,uVar8,0);
  return -1;
}

