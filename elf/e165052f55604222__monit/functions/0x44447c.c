// 功能：功能未能确认；可见对 Time_milli、freeifaddrs 的调用。
// rea decompile_all
// name: Link_update
// address: 0x44447c
// body: available
// range: 0x44447c-0x444673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4445a0 to 0x4436dc FUN_004436dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x444670 to 0x43f7b4 Exception_throw (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Link_update(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  char *pcVar6;
  undefined8 uVar7;
  
  uVar4 = Time_milli();
  if ((DAT_004a2c18 + 1000 < uVar4) || (uVar4 < DAT_004a2c18 - 1000)) {
    DAT_004a2c18 = uVar4;
    if (DAT_004a2c10 != 0) {
      freeifaddrs();
      DAT_004a2c10 = 0;
    }
    iVar2 = getifaddrs(&DAT_004a2c10);
    if (iVar2 == -1) {
      DAT_004a2c18 = 0;
      piVar5 = __errno_location();
      pcVar6 = System_getError(*piVar5);
      Exception_throw(&AssertException,"_updateCache","src/system/Link.c",0x125,
                      "Cannot get network statistics -- %s",pcVar6,0);
    }
  }
  uVar7 = (*(code *)param_1[1])(*param_1);
  cVar1 = FUN_004438e4(param_1,uVar7);
  if (cVar1 == '\0') {
    Exception_throw(&AssertException,"Link_update","src/system/Link.c",0x15f,
                    "Cannot udate network statistics -- interface %s not found",uVar7,0);
    return;
  }
  if (param_1[2] == 0) {
    FUN_004436dc(param_1 + 0xb2,param_1[0xb3]);
    FUN_004436dc(param_1 + 6,param_1[7]);
    FUN_004436dc(param_1 + 0x5c,param_1[0x5d]);
    FUN_004436dc(param_1 + 0x1b4,param_1[0x1b5]);
    FUN_004436dc(param_1 + 0x108,param_1[0x109]);
    FUN_004436dc(param_1 + 0x15e,param_1[0x15f]);
    return;
  }
  uVar4 = param_1[3];
  iVar2 = Time_minutes((long)((double)uVar4 / 1000.0));
  iVar3 = Time_hour((long)((double)uVar4 / 1000.0));
  uVar7 = param_1[0xb3];
  param_1[(long)iVar3 + 0xf0] = uVar7;
  param_1[(long)iVar2 + 0xb4] = uVar7;
  uVar7 = param_1[7];
  param_1[(long)iVar3 + 0x44] = uVar7;
  param_1[(long)iVar2 + 8] = uVar7;
  uVar7 = param_1[0x5d];
  param_1[(long)iVar3 + 0x9a] = uVar7;
  param_1[(long)iVar2 + 0x5e] = uVar7;
  uVar7 = param_1[0x1b5];
  param_1[(long)iVar3 + 0x1f2] = uVar7;
  param_1[(long)iVar2 + 0x1b6] = uVar7;
  uVar7 = param_1[0x109];
  param_1[(long)iVar3 + 0x146] = uVar7;
  param_1[(long)iVar2 + 0x10a] = uVar7;
  uVar7 = param_1[0x15f];
  param_1[(long)iVar3 + 0x19c] = uVar7;
  param_1[(long)iVar2 + 0x160] = uVar7;
  return;
}

