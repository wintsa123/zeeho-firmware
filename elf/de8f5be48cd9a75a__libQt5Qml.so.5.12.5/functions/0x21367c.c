// 功能：QJSValue：设置 Prototype。
// rea decompile_all
// name: QJSValue::setPrototype
// address: 0x21367c
// body: available
// range: 0x21367c-0x2137d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJSValue::setPrototype(QJSValue const&) */

void __thiscall QJSValue::setPrototype(QJSValue *this,QJSValue *param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *local_38;
  undefined1 auStack_30 [8];
  undefined8 *local_28;
  char local_20 [24];
  char *local_8;
  
  lVar2 = FUN_00212784();
  if (lVar2 == 0) {
    return;
  }
  lVar3 = FUN_00214be4(this);
  puVar7 = *(undefined8 **)(lVar2 + 8);
  *(undefined8 **)(lVar2 + 8) = puVar7 + 1;
  local_38 = puVar7;
  if ((lVar3 == 0) || (puVar4 = (undefined8 *)FUN_00214b08(), puVar4 == (undefined8 *)0x0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = *puVar4;
  }
  *puVar7 = uVar5;
  lVar3 = FUN_002127a0(&local_38);
  if ((lVar3 != 0) && (lVar3 = FUN_00212654(param_1,auStack_30), lVar3 != 0)) {
    if (*(int *)(lVar3 + 4) == 0x28000) {
      FUN_001c0794(puVar7,0);
    }
    else {
      puVar8 = *(undefined8 **)(lVar2 + 8);
      *(undefined8 **)(lVar2 + 8) = puVar8 + 1;
      local_28 = puVar8;
      puVar4 = (undefined8 *)FUN_00214b08();
      if (puVar4 == (undefined8 *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *puVar4;
      }
      *puVar8 = uVar5;
      lVar3 = FUN_002127a0(&local_28);
      if (lVar3 != 0) {
        if (*(long *)(*(long *)*local_28 + 8) == *(long *)(*(long *)*puVar7 + 8)) {
          cVar1 = FUN_001c0794(puVar7,lVar3);
          if (cVar1 != '\0') goto LAB_00213700;
          pcVar6 = "QJSValue::setPrototype() failed: cyclic prototype value";
        }
        else {
          pcVar6 = 
          "QJSValue::setPrototype() failed: cannot set a prototype created in a different engine";
        }
        local_8 = "default";
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        local_20[0] = '\x02';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        QMessageLogger::warning(local_20,pcVar6);
      }
    }
  }
LAB_00213700:
  *(undefined8 **)(lVar2 + 8) = puVar7;
  return;
}

