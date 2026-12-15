// 功能：功能未能确认；可见将 1 写入 lVar1 偏移 100 处的操作。
// rea decompile_all
// name: FUN_004a808c
// address: 0x4a808c
// body: available
// range: 0x4a808c-0x4a822b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a808c(int param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  char cVar6;
  long local_98;
  undefined1 auStack_90 [128];
  undefined4 local_10;
  
  lVar2 = DAT_00529370;
  cVar5 = '\x01';
  pcVar4 = *(char **)(DAT_00529370 + (long)param_1 * 8 + 0xe8);
  if (pcVar4 != (char *)0x0) {
    cVar5 = (*pcVar4 == '\0') + '\x02';
  }
  if (*(int *)(DAT_00529370 + 0xc) == 0 && cVar5 == '\x01') {
    if (param_1 == 0xf) {
      cVar6 = *(char *)(DAT_00529370 + 0x58);
    }
    else {
      if (param_1 < 0x10) {
        if (param_1 == 2) {
          cVar5 = '\x02';
          if ((*(char *)(DAT_00529370 + 0x58) == '\0') && (*(long *)(DAT_00529370 + 0x18) == 0)) {
            cVar5 = (*(char *)(DAT_00529370 + 0x5b) == '\0') + '\x01';
          }
        }
        else {
          cVar5 = '\x03';
          if (param_1 != 3) goto LAB_004a8154;
        }
        goto LAB_004a8164;
      }
      if ((param_1 != 0x14) && (param_1 != 0x16)) {
LAB_004a8154:
        cVar5 = '\x01';
        goto LAB_004a8158;
      }
      cVar6 = *(char *)(DAT_00529370 + 0x59);
    }
    cVar5 = '\x03';
    if (cVar6 == '\0') {
      cVar5 = '\x01';
    }
  }
  else {
LAB_004a8158:
    if (param_1 == 0x11) {
      cVar5 = '\x02';
    }
  }
LAB_004a8164:
  lVar1 = DAT_00529370 + (param_1 + -1);
  cVar6 = *(char *)(lVar1 + 100);
  if (cVar6 == '\0') {
    iVar3 = FUN_00419a78(param_1,0,&local_98);
    if (iVar3 != 0) {
      return;
    }
    if (local_98 == 1) {
      if (*(char *)(lVar2 + 0x59) == '\0') {
        return;
      }
      if (2 < param_1 - 0x14U) {
        return;
      }
      cVar6 = '\x03';
    }
    else {
      if (local_98 != 0) goto LAB_004a81bc;
      if (cVar5 == '\x01') {
        *(undefined1 *)(lVar1 + 100) = 1;
        return;
      }
    }
  }
  if (cVar6 == '\x04' || cVar6 == cVar5) {
    return;
  }
LAB_004a81bc:
  local_98 = 0;
  *(char *)(lVar2 + (param_1 + -1) + 100) = cVar5;
  if (cVar5 == '\x02') {
    local_98 = 0x4a82c8;
  }
  else if (cVar5 == '\x03') {
    local_98 = 1;
  }
  local_10 = 0;
  FUN_00419cb0(auStack_90);
  FUN_004a6a38(param_1,&local_98);
  return;
}

