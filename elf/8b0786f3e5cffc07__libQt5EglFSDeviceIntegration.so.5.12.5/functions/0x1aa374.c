// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_001aa374
// address: 0x1aa374
// body: available
// range: 0x1aa374-0x1aa53b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001aa374(long param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  ushort local_28 [4];
  char local_20 [24];
  char *pcStack_8;
  
  lVar3 = FUN_001aa018();
  cVar1 = FUN_001a8bd8(lVar3 + 0x10);
  if (cVar1 != '\0') {
    lVar3 = FUN_001aa018();
    pcStack_8 = *(char **)(lVar3 + 8);
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    QMessageLogger::debug();
    FUN_0012c268((QDebug *)local_28,"Unload current keymap and restore built-in");
    QDebug::~QDebug((QDebug *)local_28);
  }
  puVar4 = *(undefined **)(param_1 + 0x38);
  if ((puVar4 != (undefined *)0x0) && (puVar4 != &DAT_001cf918)) {
    operator_delete__(puVar4);
  }
  puVar4 = *(undefined **)(param_1 + 0x48);
  if ((puVar4 != (undefined *)0x0) && (puVar4 != &DAT_001cf5a4)) {
    operator_delete__(puVar4);
  }
  *(undefined4 *)(param_1 + 0x40) = 0x264;
  *(undefined4 *)(param_1 + 0x50) = 0x93;
  *(undefined2 *)(param_1 + 0x30) = 0xffff;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 0x29) = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined **)(param_1 + 0x38) = &DAT_001cf918;
  *(undefined **)(param_1 + 0x48) = &DAT_001cf5a4;
  local_28[0] = 0;
  iVar2 = ioctl(*(int *)(param_1 + 0x18),0x80024519,(QDebug *)local_28);
  if (iVar2 < 0) {
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    pcStack_8 = "default";
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    QMessageLogger::warning(local_20,"evdevkeyboard: Failed to query led states");
    FUN_001aa260(param_1,0,0);
    FUN_001aa260(param_1,1,0);
    FUN_001aa260(param_1,2,0);
  }
  else {
    if ((local_28[0] >> 1 & 1) != 0) {
      *(undefined1 *)(param_1 + 0x29) = 1;
    }
    if ((local_28[0] & 1) != 0) {
      *(undefined1 *)(param_1 + 0x2a) = 1;
    }
    if ((local_28[0] >> 2 & 1) != 0) {
      *(undefined1 *)(param_1 + 0x2b) = 1;
    }
    lVar3 = FUN_001aa018();
    cVar1 = FUN_001a8bd8(lVar3 + 0x10);
    if (cVar1 != '\0') {
      lVar3 = FUN_001aa018();
      pcStack_8 = *(char **)(lVar3 + 8);
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      QMessageLogger::debug
                (local_20,"numlock=%d , capslock=%d, scrolllock=%d",(ulong)*(byte *)(param_1 + 0x2a)
                 ,(ulong)*(byte *)(param_1 + 0x29),(ulong)*(byte *)(param_1 + 0x2b));
    }
  }
  *(undefined1 *)(param_1 + 0x32) = 0;
  return;
}

