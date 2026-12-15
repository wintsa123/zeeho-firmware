// 功能：功能未能确认；函数体调用了 FUN_00212538、FUN_0022de24。
// rea decompile_all
// name: QV4::Object::virtualHasProperty
// address: 0x238ac4
// body: available
// range: 0x238ac4-0x238bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Object::virtualHasProperty(QV4::Managed const*, QV4::PropertyKey) */

undefined1 QV4::Object::virtualHasProperty(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  byte local_28 [8];
  undefined8 *local_20;
  undefined8 local_18;
  long local_10;
  undefined8 uStack_8;
  
  local_10 = *(long *)(*(long *)*param_1 + 8);
  uStack_8 = *(undefined8 *)(local_10 + 8);
  puVar7 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar7 + 1;
  local_20 = puVar7;
  cVar1 = FUN_00212538();
  if (cVar1 == '\0') {
    uVar4 = 0;
  }
  else {
    uVar4 = *param_1;
  }
  *puVar7 = uVar4;
  FUN_0022de24(&local_18,&local_10);
  bVar2 = FUN_002235b0(puVar7,param_2,local_18);
  FUN_001d5fb8(local_28,0xff);
  if (local_28[0] == bVar2) {
    plVar5 = (long *)FUN_0022de98(puVar7);
    *puVar7 = plVar5;
    lVar6 = FUN_002127a0(&local_20);
    if (lVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*(long *)(*plVar5 + 0x10) + 0x50))(puVar7,param_2);
    }
  }
  else {
    uVar3 = 1;
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar3;
}

