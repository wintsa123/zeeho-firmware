// 功能：功能未能确认；可见对 QByteArray::QByteArray、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_0026691c
// address: 0x26691c
// body: available
// range: 0x26691c-0x266adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026691c(long *param_1,int param_2)

{
  undefined8 uVar1;
  long local_38;
  long local_30;
  QDebug aQStack_28 [8];
  char local_20 [24];
  char *pcStack_8;
  
  DAT_00450674 = DAT_00450674 + 1;
  QByteArray::QByteArray((QByteArray *)&local_38,DAT_00450674 + param_2 + 10,' ');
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
  pcStack_8 = "default";
  if (param_1 == (long *)0x0) {
    QMessageLogger::debug(local_20,"%s - no info",local_38 + *(long *)(local_38 + 0x10));
  }
  else {
    QMessageLogger::debug();
    uVar1 = FUN_00229d88(aQStack_28,local_38 + *(long *)(local_38 + 0x10));
    uVar1 = FUN_00229d88(uVar1,"- parent:");
    uVar1 = FUN_002611a4(uVar1,param_1[1]);
    uVar1 = FUN_00229d88(uVar1,"orders");
    uVar1 = FUN_00252eb0(uVar1,*(undefined4 *)((long)param_1 + 0x14));
    uVar1 = FUN_00229d88(uVar1,"->");
    uVar1 = FUN_00252eb0(uVar1,(int)param_1[2]);
    uVar1 = FUN_00229d88(uVar1,", avail:");
    FUN_00252eb0(uVar1,(int)param_1[3]);
    QDebug::~QDebug(aQStack_28);
    FUN_0026be80(&local_30,param_1);
    while (local_30 != *param_1) {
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
      pcStack_8 = "default";
      QMessageLogger::debug();
      uVar1 = FUN_00229d88(aQStack_28,local_38 + *(long *)(local_38 + 0x10));
      uVar1 = FUN_00229d88(uVar1,&DAT_003cbf85);
      FUN_002611a4(uVar1,*(undefined8 *)(local_30 + 0x10));
      QDebug::~QDebug(aQStack_28);
      FUN_0026691c(*(undefined8 *)(*(long *)(local_30 + 0x10) + 8),param_2);
      FUN_0026c5c4(&local_30);
    }
  }
  DAT_00450674 = DAT_00450674 + -1;
  FUN_0021778c((QByteArray *)&local_38);
  return;
}

