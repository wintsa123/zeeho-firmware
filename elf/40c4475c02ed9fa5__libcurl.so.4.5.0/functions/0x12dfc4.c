// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0012dfc4
// address: 0x12dfc4
// body: available
// range: 0x12dfc4-0x12e2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012dfc4(long *param_1,char *param_2,ulong param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  size_t __n;
  undefined8 uVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = *param_1;
  lVar7 = *(long *)(lVar8 + 0x1e8);
  __n = strlen((char *)(param_1 + 0xba));
  if (((__n + 1 <= param_3) && (iVar2 = memcmp(param_1 + 0xba,param_2,__n), iVar2 == 0)) &&
     (param_2[__n] == ' ')) {
    uVar6 = (param_3 - 1) - __n;
    if (uVar6 < 2) {
LAB_0012e0b4:
      uVar3 = 2;
    }
    else {
      iVar2 = memcmp(param_2 + __n + 1,&DAT_0014d1c7,2);
      if (iVar2 == 0) {
        *param_4 = 1;
        return 1;
      }
      if ((uVar6 < 7) || (iVar2 = memcmp(param_2 + __n + 1,"PREAUTH",7), iVar2 != 0))
      goto LAB_0012e0b4;
      uVar3 = 3;
    }
    goto LAB_0012e0a8;
  }
  if ((param_3 < 2) || (iVar2 = memcmp(&DAT_0014cf19,param_2,2), iVar2 != 0)) {
    if ((lVar7 != 0) && (*(long *)(lVar7 + 0x40) == 0)) {
      if (param_3 == 3) {
        if (*param_2 != '+') goto LAB_0012e294;
LAB_0012e270:
        if (((int)param_1[0xb4] == 5) || ((int)param_1[0xb4] == 0xb)) {
          uVar3 = 0x2b;
        }
        else {
          FUN_00113d60(lVar8,"Unexpected continuation response");
          uVar3 = 0xffffffff;
        }
        goto LAB_0012e0a8;
      }
      if (1 < param_3) {
LAB_0012e294:
        iVar2 = memcmp(&DAT_0014cf5f,param_2,2);
        if (iVar2 == 0) goto LAB_0012e270;
      }
    }
    goto switchD_0012e100_caseD_3;
  }
  switch((int)param_1[0xb4]) {
  case 2:
    pcVar5 = "CAPABILITY";
    break;
  default:
    goto switchD_0012e100_caseD_3;
  case 7:
    if (((*(long *)(lVar7 + 0x40) != 0) ||
        (cVar1 = FUN_0012def0(param_2,param_3,&DAT_0014aa83), cVar1 != '\0')) &&
       ((((*(long *)(lVar7 + 0x40) == 0 || (cVar1 = FUN_0012def0(param_2,param_3), cVar1 != '\0'))
         || ((((iVar2 = FUN_00121f5c(*(undefined8 *)(lVar7 + 0x40),"STORE"), iVar2 != 0 &&
               (cVar1 = FUN_0012def0(param_2,param_3,"FETCH"), cVar1 != '\0')) ||
              (iVar2 = FUN_00121f5c(*(undefined8 *)(lVar7 + 0x40),"SELECT"), iVar2 != 0)) ||
             ((iVar2 = FUN_00121f5c(*(undefined8 *)(lVar7 + 0x40),"EXAMINE"), iVar2 != 0 ||
              (iVar2 = FUN_00121f5c(*(undefined8 *)(lVar7 + 0x40),"SEARCH"), iVar2 != 0)))))) ||
        ((iVar2 = FUN_00121f5c(*(undefined8 *)(lVar7 + 0x40),"EXPUNGE"), iVar2 != 0 ||
         (((iVar2 = FUN_00121f5c(*(undefined8 *)(lVar7 + 0x40),&DAT_0014cf51), iVar2 != 0 ||
           (iVar2 = FUN_00121f5c(*(undefined8 *)(lVar7 + 0x40),&DAT_0014cf56), iVar2 != 0)) ||
          (iVar2 = FUN_00121f5c(*(undefined8 *)(lVar7 + 0x40),&DAT_0014cf5a), iVar2 != 0))))))))
    goto switchD_0012e100_caseD_8;
    goto switchD_0012e100_caseD_3;
  case 8:
    goto switchD_0012e100_caseD_8;
  case 9:
    pcVar5 = "FETCH";
    break;
  case 0xd:
    pcVar5 = "SEARCH";
  }
  cVar1 = FUN_0012def0(param_2,param_3,pcVar5);
  if (cVar1 == '\0') {
switchD_0012e100_caseD_3:
    uVar4 = 0;
  }
  else {
switchD_0012e100_caseD_8:
    uVar3 = 0x2a;
LAB_0012e0a8:
    *param_4 = uVar3;
    uVar4 = 1;
  }
  return uVar4;
}

