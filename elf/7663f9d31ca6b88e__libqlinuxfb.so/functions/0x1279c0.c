// 功能：功能未能确认；可见对 QGuiApplication::primaryScreen、QScreen::handle 的调用。
// rea decompile_all
// name: FUN_001279c0
// address: 0x1279c0
// body: available
// range: 0x1279c0-0x127b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001279c0(long param_1,undefined8 param_2,undefined8 param_3)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  char local_20 [24];
  char *local_8;
  
  plVar4 = operator_new(0x9a8);
  FUN_00124d40(plVar4,param_1);
  uVar1 = *(ushort *)(param_1 + 0x28);
  if ((uVar1 & 0x100) == 0) {
    if ((DAT_001d33f0 == -1) && (lVar5 = QGuiApplication::primaryScreen(), lVar5 != 0)) {
      plVar6 = (long *)QScreen::handle();
      DAT_001d33f0 = (**(code **)(*plVar6 + 0xb0))();
    }
    if ((DAT_001d33f0 == 0) || ((*(ushort *)(param_1 + 0x28) >> 0xb & 1) != 0)) {
      uVar7 = 2;
      *(undefined4 *)((long)plVar4 + 0xc4) = 0;
    }
    else {
      uVar7 = 3;
      *(int *)((long)plVar4 + 0xc4) = DAT_001d33f0;
    }
  }
  else {
    uVar7 = 1;
  }
  FUN_001285b0(local_20,param_2);
  cVar3 = FUN_00127944(plVar4,local_20,(uVar1 & 0x100) == 0,uVar7,param_3);
  if (cVar3 == '\0') {
    bVar2 = true;
  }
  else {
    bVar2 = plVar4[299] == 0;
  }
  FUN_0012843c(local_20);
  if (bVar2) {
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
    local_8 = "default";
    QMessageLogger::warning(local_20,"QFontEngineFT: Failed to create FreeType font engine");
    (**(code **)(*plVar4 + 8))(plVar4);
    plVar4 = (long *)0x0;
  }
  else {
    FUN_00124084(plVar4,*(byte *)(param_1 + 0x2d) >> 6);
  }
  return plVar4;
}

