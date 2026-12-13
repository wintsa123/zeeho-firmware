// 功能：功能未能确认；可见创建线程的操作。
// rea decompile_all
// name: FUN_0016dc48
// address: 0x16dc48
// body: available
// range: 0x16dc48-0x16dccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0016dc48(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *__arg;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  long lVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  pthread_t pStack_10;
  long local_8;
  
  local_8 = ___stack_chk_guard;
  uVar3 = FUN_0016ce40(param_1,0);
  uVar4 = FUN_0016ce40(param_2);
  __arg = malloc(8);
  puVar5 = malloc(8);
  *puVar5 = uVar4;
  puVar5[1] = uVar3;
  *__arg = uVar3;
  __arg[1] = uVar4;
  pthread_create(&pStack_10,(pthread_attr_t *)0x0,FUN_0016cc5c,__arg);
  auVar11 = FUN_0016cc5c(puVar5);
  lVar2 = ___stack_chk_guard;
  auVar11._8_8_ = auVar11._8_8_;
  lVar9 = 0x4f;
  bVar10 = false;
  do {
    pcVar6 = auVar11._0_8_;
    pcVar8 = auVar11._8_8_ + 1;
    cVar1 = *auVar11._8_8_;
    if (cVar1 == '\0') {
      pcVar7 = pcVar6 + 1;
      *pcVar6 = '\0';
      if (lVar9 != 0) goto LAB_0016dd54;
      break;
    }
    if (bVar10) {
      if (cVar1 == 'r') {
        *pcVar6 = '\r';
        bVar10 = false;
        pcVar7 = pcVar6 + 1;
      }
      else if (cVar1 == 'n') {
        *pcVar6 = '\n';
        bVar10 = false;
        pcVar7 = pcVar6 + 1;
      }
      else {
        *pcVar6 = cVar1;
        bVar10 = false;
        pcVar7 = pcVar6 + 1;
      }
    }
    else if (cVar1 == '\\') {
      bVar10 = true;
      pcVar7 = pcVar6;
    }
    else {
      *pcVar6 = cVar1;
      pcVar7 = pcVar6 + 1;
    }
    auVar11._8_8_ = pcVar8;
    auVar11._0_8_ = pcVar7;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  *pcVar7 = '\0';
  pcVar6 = pcVar8;
  do {
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
LAB_0016dd54:
  if (lVar2 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar8 + (-1 - auVar11._8_8_));
  }
  return;
}

