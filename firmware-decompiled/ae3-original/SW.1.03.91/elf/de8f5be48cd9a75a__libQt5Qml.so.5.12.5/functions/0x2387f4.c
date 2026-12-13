// 功能：功能未能确认；函数体调用了 FUN_00239c28、FUN_00224734。
// rea decompile_all
// name: QV4::Object::internalDeleteProperty
// address: 0x2387f4
// body: available
// range: 0x2387f4-0x2388d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Object::internalDeleteProperty(QV4::PropertyKey) */

undefined1 __thiscall QV4::Object::internalDeleteProperty(Object *this,undefined8 param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  undefined8 local_8;
  
  plVar8 = *(long **)this;
  lVar6 = *plVar8;
  lVar9 = *(long *)(lVar6 + 8);
  if (*(char *)(lVar9 + 0x10) == '\0') {
    local_8 = param_2;
    iVar3 = FUN_00239c28(&local_8);
    if (iVar3 != 0) {
      uVar4 = FUN_00224734(&local_8);
      puVar7 = *(undefined8 **)(lVar9 + 8);
      plVar8 = (long *)plVar8[2];
      *(undefined8 **)(lVar9 + 8) = puVar7 + 1;
      *puVar7 = plVar8;
      cVar1 = FUN_001c05cc(puVar7);
      if (cVar1 == '\0') {
        uVar2 = 1;
      }
      else {
        uVar2 = (**(code **)(*(long *)(*plVar8 + 0x10) + 0xe8))(this,uVar4);
      }
      *(undefined8 **)(lVar9 + 8) = puVar7;
      return uVar2;
    }
    uVar5 = FUN_0023a300(lVar6,local_8);
    if ((int)uVar5 != -1) {
      if ((uVar5 >> 0x23 & 1) == 0) goto LAB_00238820;
      FUN_0021a920(this,local_8);
    }
    uVar2 = 1;
  }
  else {
LAB_00238820:
    uVar2 = 0;
  }
  return uVar2;
}

