// 功能：Parser：解析 Ruleset。
// rea decompile_all
// name: QCss::Parser::parseRuleset
// address: 0x2db5ac
// body: available
// range: 0x2db5ac-0x2db7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Parser::parseRuleset(QCss::StyleRule*) */

char __thiscall QCss::Parser::parseRuleset(Parser *this,StyleRule *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *puStack_10;
  undefined8 *local_8;
  
  local_20 = &QArrayData::shared_null;
  cVar4 = parseSelector(this,(Selector *)&local_20);
  if (cVar4 != '\0') {
    FUN_002e1578(param_1,(Selector *)&local_20);
    while (cVar4 = test(this,0xc), cVar4 != '\0') {
      FUN_002e08cc(this);
      local_8 = &QArrayData::shared_null;
      cVar4 = testSimpleSelector(this);
      if (cVar4 == '\0') {
        *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 8);
LAB_002db664:
        FUN_002e0a90((Selector *)&local_8);
        goto LAB_002db5f0;
      }
      cVar4 = parseSelector(this,(Selector *)&local_8);
      if (cVar4 == '\0') goto LAB_002db664;
      FUN_002e1578(param_1,(Selector *)&local_8);
      FUN_002e0a90((Selector *)&local_8);
    }
    FUN_002e08cc(this);
    cVar4 = next(this,9);
    if (cVar4 != '\0') {
      uVar1 = *(undefined4 *)(this + 8);
      do {
        FUN_002e08cc(this);
        FUN_002e05e8((Declaration *)&local_18);
        uVar2 = *(undefined4 *)(this + 8);
        cVar4 = parseNextDeclaration(this,(Declaration *)&local_18);
        if (cVar4 == '\0') {
          *(undefined4 *)(this + 8) = uVar2;
          cVar4 = until(this,0x19,0);
          iVar3 = *(int *)(this + 8);
          *(undefined4 *)(this + 8) = uVar1;
          cVar5 = until(this,0x1a,0);
          if ((cVar4 == '\0') || (*(int *)(this + 8) <= iVar3)) {
            FUN_002e08cc(this);
            FUN_002e06e4((Declaration *)&local_18);
            goto LAB_002db5f4;
          }
          FUN_002e05e8(&puStack_10);
          local_8 = local_18;
          local_18 = puStack_10;
          puStack_10 = (undefined8 *)0x0;
          FUN_002e06e4(&local_8);
          FUN_002e06e4(&puStack_10);
          *(int *)(this + 8) = iVar3 + -1;
        }
        cVar4 = FUN_002e0298((Declaration *)&local_18);
        if (cVar4 == '\0') {
          FUN_002e1bec(param_1 + 8,(Declaration *)&local_18);
        }
        FUN_002e06e4((Declaration *)&local_18);
        cVar4 = test(this,0x19);
      } while (cVar4 != '\0');
      cVar5 = next(this,0x1a);
      if (cVar5 != '\0') {
        FUN_002e08cc(this);
        goto LAB_002db5f4;
      }
    }
  }
LAB_002db5f0:
  cVar5 = '\0';
LAB_002db5f4:
  FUN_002e0a90((Selector *)&local_20);
  return cVar5;
}

