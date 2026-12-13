// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00138ff8
// address: 0x138ff8
// body: available
// range: 0x138ff8-0x13918b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00138ff8(long param_1,undefined8 param_2,long param_3,long param_4)

{
  char *pcVar1;
  ulong uVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  
  uVar6 = 0;
  for (; param_3 != 0; param_3 = param_3 - uVar2) {
    lVar7 = *(long *)(param_4 + 0x58);
    switch(*(undefined4 *)(param_4 + 0x50)) {
    case 0:
    case 4:
      *(undefined4 *)(param_4 + 0x50) = 5;
      *(undefined8 *)(param_4 + 0x58) = *(undefined8 *)(param_4 + 0x10);
      *(undefined8 *)(param_4 + 0x60) = 2;
      break;
    case 5:
      uVar2 = FUN_00138a4c(param_4 + 0x60,param_1,param_3,&DAT_0014db7f,4,&DAT_0014e745);
      if (uVar2 == 0) {
        uVar4 = 6;
LAB_001390ac:
        *(undefined4 *)(param_4 + 0x50) = uVar4;
        *(long *)(param_4 + 0x58) = lVar7;
LAB_001390b4:
        *(undefined8 *)(param_4 + 0x60) = 0;
      }
      goto LAB_00139138;
    case 6:
      sVar3 = strlen((char *)(param_4 + 0x20));
      pcVar1 = "\r\n";
      if (lVar7 == 0) {
        pcVar1 = "--\r\n";
      }
      uVar2 = FUN_00138a4c(param_4 + 0x60,param_1,param_3,(char *)(param_4 + 0x20),sVar3,pcVar1);
      if (uVar2 == 0) {
        uVar4 = 7;
        goto LAB_001390ac;
      }
      goto LAB_00139138;
    case 7:
      if (lVar7 != 0) {
        uVar2 = FUN_00138c9c(lVar7,param_1,param_3);
        if (0x10000001 < uVar2) {
          if (uVar2 == 0xffffffffffffffff) goto LAB_00139150;
          goto LAB_00139138;
        }
        if (0xfffffff < uVar2) {
LAB_00139150:
          if (uVar6 == 0) {
            uVar6 = uVar2;
          }
          return uVar6;
        }
        if (uVar2 != 0) goto LAB_00139138;
        uVar5 = *(undefined8 *)(lVar7 + 0x10);
        *(undefined4 *)(param_4 + 0x50) = 5;
        *(undefined8 *)(param_4 + 0x58) = uVar5;
        goto LAB_001390b4;
      }
      *(undefined4 *)(param_4 + 0x50) = 8;
      *(undefined8 *)(param_4 + 0x58) = 0;
      *(undefined8 *)(param_4 + 0x60) = 0;
      break;
    case 8:
      goto switchD_0013905c_caseD_8;
    }
    uVar2 = 0;
LAB_00139138:
    uVar6 = uVar6 + uVar2;
    param_1 = param_1 + uVar2;
  }
switchD_0013905c_caseD_8:
  return uVar6;
}

