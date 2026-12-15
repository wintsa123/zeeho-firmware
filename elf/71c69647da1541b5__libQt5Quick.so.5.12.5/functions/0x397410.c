// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_00397410
// address: 0x397410
// body: available
// range: 0x397410-0x3975f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00397410(undefined8 param_1,undefined8 param_2)

{
  QString *pQVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long *local_20;
  undefined8 *local_18;
  QString *local_10;
  undefined8 uStack_8;
  
  FUN_003a2324(&local_10,param_1);
  plVar2 = (long *)FUN_003a2578(param_2);
  plVar6 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar6 + 1;
  if (plVar2 == (long *)0x0) {
    lVar5 = 0;
  }
  else {
    lVar5 = *plVar2;
  }
  *plVar6 = lVar5;
  local_20 = plVar6;
  lVar3 = FUN_003a25d4(&local_20);
  if (((lVar3 == 0) || (lVar5 = FUN_00394fec(*(undefined8 *)(lVar5 + 0x18)), lVar5 == 0)) ||
     (lVar5 = FUN_00394fec(*(undefined8 *)(*plVar6 + 0x18)), pQVar1 = local_10,
     *(long *)(lVar5 + 0x110) == 0)) {
    pQVar1 = local_10;
    FUN_00319fd8(&local_18,"Not a Context2D object",0xffffffff);
    uVar4 = QV4::ExecutionEngine::throwError(pQVar1);
  }
  else {
    lVar5 = FUN_00394fec(*(undefined8 *)(*plVar6 + 0x18));
    switch(*(undefined4 *)(lVar5 + 0xe0)) {
    case 0:
      local_18 = (undefined8 *)&DAT_00401ab8;
      break;
    case 1:
      local_18 = (undefined8 *)&DAT_00401ae8;
      break;
    case 2:
      local_18 = (undefined8 *)&DAT_00401b28;
      break;
    case 3:
      local_18 = (undefined8 *)&DAT_00401b58;
      break;
    case 4:
      local_18 = (undefined8 *)&DAT_00401b80;
      break;
    case 5:
      local_18 = (undefined8 *)&DAT_00401bb8;
      break;
    case 6:
      local_18 = (undefined8 *)&DAT_00401be8;
      break;
    case 7:
      local_18 = (undefined8 *)&DAT_00401c20;
      break;
    case 8:
      local_18 = (undefined8 *)&DAT_00401c50;
      break;
    case 9:
      local_18 = (undefined8 *)&DAT_00401c88;
      break;
    case 10:
      local_18 = (undefined8 *)&DAT_00401cb8;
      break;
    case 0xb:
      local_18 = (undefined8 *)&DAT_00401cf8;
      break;
    case 0xc:
      local_18 = (undefined8 *)&DAT_00401d18;
      break;
    case 0xd:
      local_18 = (undefined8 *)&DAT_00401d40;
      break;
    case 0xe:
      local_18 = (undefined8 *)&DAT_00401d70;
      break;
    case 0xf:
      local_18 = (undefined8 *)&DAT_00401da0;
      break;
    case 0x10:
      local_18 = (undefined8 *)&DAT_00401dd0;
      break;
    case 0x11:
      local_18 = (undefined8 *)&DAT_00401e00;
      break;
    case 0x12:
      local_18 = (undefined8 *)&DAT_00401e28;
      break;
    case 0x13:
      local_18 = (undefined8 *)&DAT_00401e60;
      break;
    case 0x14:
      local_18 = (undefined8 *)&DAT_00401e98;
      break;
    case 0x15:
      local_18 = (undefined8 *)&DAT_00401ed0;
      break;
    case 0x16:
      local_18 = (undefined8 *)&DAT_00401f08;
      break;
    case 0x17:
      local_18 = (undefined8 *)&DAT_00401f40;
      break;
    default:
      local_18 = &QArrayData::shared_null;
    }
    uVar4 = QV4::ExecutionEngine::newString(pQVar1);
  }
  FUN_0021a56c(&local_18);
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar4;
}

