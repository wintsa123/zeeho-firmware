// 功能：功能未能确认；检查 local_8 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: QV4::Object::virtualGetOwnProperty
// address: 0x237e3c
// body: available
// range: 0x237e3c-0x237f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Object::virtualGetOwnProperty(QV4::Managed const*, QV4::PropertyKey, QV4::Property*) */

undefined1
QV4::Object::virtualGetOwnProperty(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [12];
  undefined8 local_28 [2];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_18[0] = 0;
  local_28[0] = param_2;
  iVar2 = FUN_00239c28(local_28);
  puVar5 = (undefined8 *)*param_1;
  if (iVar2 == 0) {
    auVar6 = FUN_0023a268(*puVar5,local_28[0]);
    local_8 = auVar6._8_4_;
    local_10 = auVar6._0_4_;
    uVar3 = auVar6._4_4_;
    uStack_c = uVar3;
    if ((local_8 & 0xff) == 0) goto LAB_00237f10;
    local_18[0] = auVar6[8];
    if (param_3 != (undefined8 *)0x0) {
      puVar5 = (undefined8 *)FUN_0023a0fc(param_1,auVar6._0_8_ & 0xffffffff);
      *param_3 = *puVar5;
      cVar1 = FUN_0021b0e8(local_18);
      if (cVar1 != '\0') {
        puVar5 = (undefined8 *)FUN_0023a0fc(param_1,uVar3);
        param_3[1] = *puVar5;
      }
    }
  }
  else {
    uVar3 = FUN_00224734(local_28);
    lVar4 = puVar5[2];
    if ((lVar4 == 0) || (cVar1 = FUN_0023a018(lVar4,uVar3,param_3,local_18), cVar1 == '\0')) {
LAB_00237f10:
      FUN_001d5fb8(&local_10,0xff);
      return (undefined1)local_10;
    }
  }
  return local_18[0];
}

