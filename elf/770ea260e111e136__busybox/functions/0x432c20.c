// 功能：功能未能确认；可见对 sigaction、sigfillset 的调用。
// rea decompile_all
// name: FUN_00432c20
// address: 0x432c20
// body: available
// range: 0x432c20-0x432dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00432c20(uint param_1)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  _union_1457 local_98;
  sigset_t sStack_90;
  undefined4 local_10;
  
  lVar3 = DAT_004be048;
  pcVar6 = *(char **)(DAT_004be048 + (long)(int)param_1 * 8 + 0xe8);
  if (pcVar6 == (char *)0x0) {
    uVar4 = 1;
  }
  else {
    uVar4 = (*pcVar6 == '\0') + 2;
  }
  if ((*(int *)(DAT_004be048 + 0xc) == 0) && (uVar4 == 1)) {
    if (param_1 == 0xf) {
      if (*(char *)(DAT_004be048 + 0x58) != '\0') {
        uVar4 = 3;
      }
    }
    else {
      if (0xf < (int)param_1) {
        if (((param_1 == 0x14) || (param_1 == 0x16)) && (*(char *)(DAT_004be048 + 0x59) != '\0')) {
          uVar4 = 3;
        }
        goto LAB_00432c84;
      }
      if (param_1 == 2) {
        if ((*(char *)(DAT_004be048 + 0x58) == '\0') && (*(long *)(DAT_004be048 + 0x18) == 0)) {
          if (*(char *)(DAT_004be048 + 0x5b) == '\0') {
            uVar4 = param_1;
          }
          goto LAB_00432cdc;
        }
      }
      else if (param_1 != 3) goto LAB_00432c84;
      uVar4 = param_1;
    }
  }
  else {
LAB_00432c84:
    if (param_1 == 0x11) {
      uVar4 = 2;
    }
  }
LAB_00432cdc:
  lVar1 = DAT_004be048 + (int)(param_1 - 1);
  bVar2 = *(byte *)(lVar1 + 100);
  uVar7 = (uint)bVar2;
  if (bVar2 == 0) {
    iVar5 = sigaction(param_1,(sigaction *)0x0,(sigaction *)&local_98);
    if (iVar5 != 0) {
      return;
    }
    if (local_98.sa_handler == (__sighandler_t)&DAT_00000001) {
      if (*(char *)(lVar3 + 0x59) == '\0') {
        uVar7 = 4;
      }
      else {
        uVar7 = (2 < param_1 - 0x14) + 3;
      }
    }
    else {
      if (local_98.sa_handler != (__sighandler_t)0x0) goto LAB_00432d34;
      if (uVar4 == 1) {
        *(undefined1 *)(lVar1 + 100) = 1;
        return;
      }
    }
  }
  if (uVar7 == 4 || uVar7 == uVar4) {
    return;
  }
LAB_00432d34:
  local_98.sa_handler = (__sighandler_t)0x0;
  *(char *)(lVar3 + (int)(param_1 - 1) + 100) = (char)uVar4;
  if (uVar4 == 2) {
    local_98.sa_handler = (__sighandler_t)&LAB_00432e68;
  }
  else if (uVar4 == 3) {
    local_98.sa_handler = (__sighandler_t)&DAT_00000001;
  }
  local_10 = 0;
  sigfillset(&sStack_90);
  FUN_00409b3c(param_1,&local_98);
  return;
}

