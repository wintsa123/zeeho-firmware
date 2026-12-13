// 功能：功能未能确认；可见对 zip_source_read、strlen 的调用。
// rea decompile_all
// name: FUN_0010f620
// address: 0x10f620
// body: available
// range: 0x10f620-0x10f8df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010f620(undefined8 param_1,undefined8 *param_2,ulong *param_3,ulong param_4,
                 undefined4 param_5)

{
  char cVar1;
  int iVar2;
  long lVar3;
  size_t sVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  char *__s;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [24];
  
  switch(param_5) {
  case 0:
    if (*(short *)(param_2 + 1) == 0x101) {
      lVar6 = 10;
    }
    else {
      lVar6 = 0x12;
      if (*(short *)(param_2 + 1) == 0x102) {
        lVar6 = 0xe;
      }
    }
    lVar3 = zip_source_read(param_1,auStack_18,lVar6);
    if (lVar3 < 0) goto LAB_0010f6a4;
    if (lVar3 == lVar6) {
      __s = (char *)*param_2;
      sVar4 = strlen(__s);
      lVar6 = FUN_0010f368(__s,sVar4,auStack_18,*(undefined2 *)(param_2 + 1),auStack_28,param_2 + 5)
      ;
      param_2[4] = lVar6;
      if (lVar6 == 0) {
        return -1;
      }
      if (*(short *)(param_2 + 1) == 0x101) {
        lVar3 = 8;
      }
      else {
        lVar3 = 0x10;
        if (*(short *)(param_2 + 1) == 0x102) {
          lVar3 = 0xc;
        }
      }
      iVar2 = memcmp(auStack_28,auStack_18 + lVar3,2);
      if (iVar2 == 0) {
        param_2[3] = 0;
        return 0;
      }
      FUN_0010f588(lVar6);
      uVar7 = 0x1b;
      param_2[4] = 0;
    }
    else {
      uVar7 = 0x11;
    }
    break;
  case 1:
    uVar5 = param_2[2] - param_2[3];
    if (param_4 < (ulong)(param_2[2] - param_2[3])) {
      uVar5 = param_4;
    }
    if (uVar5 == 0) {
      lVar6 = zip_source_read(param_1,auStack_28,10);
      if (lVar6 < 10) goto LAB_0010f6a4;
      cVar1 = FUN_0010f580(param_2[4],auStack_18);
      if (cVar1 != '\0') {
        FUN_0010f588(param_2[4]);
        param_2[4] = 0;
        iVar2 = memcmp(auStack_28,auStack_18,10);
        if (iVar2 == 0) {
          return 0;
        }
        uVar7 = 7;
        break;
      }
    }
    else {
      lVar6 = zip_source_read(param_1,param_3);
      if (lVar6 < 0) {
LAB_0010f6a4:
        FUN_00106be0(param_2 + 5,param_1);
        return -1;
      }
      param_2[3] = param_2[3] + lVar6;
      cVar1 = FUN_0010f524(param_2[4],param_3,lVar6);
      if (cVar1 != '\0') {
        return lVar6;
      }
    }
    uVar7 = 0x14;
    break;
  case 2:
    return 0;
  case 3:
    uVar5 = *param_3;
    *(undefined2 *)((long)param_3 + 0x36) = 0;
    *param_3 = uVar5 | 0x80;
    if (((uint)uVar5 >> 3 & 1) == 0) {
      return 0;
    }
    if (*(short *)(param_2 + 1) == 0x101) {
      lVar6 = 0x14;
    }
    else {
      lVar6 = 0x1c;
      if (*(short *)(param_2 + 1) == 0x102) {
        lVar6 = 0x18;
      }
    }
    param_3[4] = param_3[4] - lVar6;
    return 0;
  case 4:
    lVar6 = zip_error_to_data(param_2 + 5,param_3);
    return lVar6;
  case 5:
    FUN_0010f5c0(param_2);
    return 0;
  default:
    uVar7 = 0x12;
    break;
  case 0xe:
    lVar6 = zip_source_make_command_bitmap(0,1,2,3,4,5,0xffffffff);
    return lVar6;
  }
  zip_error_set(param_2 + 5,uVar7,0);
  return -1;
}

