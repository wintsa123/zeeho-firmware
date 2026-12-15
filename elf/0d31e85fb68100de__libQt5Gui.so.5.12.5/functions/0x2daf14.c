// 功能：Parser：解析 SimpleSelector。
// rea decompile_all
// name: QCss::Parser::parseSimpleSelector
// address: 0x2daf14
// body: available
// range: 0x2daf14-0x2db107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Parser::parseSimpleSelector(QCss::BasicSelector*) */

bool __thiscall QCss::Parser::parseSimpleSelector(Parser *this,BasicSelector *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 *local_20;
  undefined8 *puStack_18;
  undefined8 *local_10;
  undefined1 local_8;
  
  iVar2 = FUN_002e0894();
  if ((iVar2 == 0x10) || (iVar2 == 0x1e)) {
    cVar1 = parseElementName(this,(QString *)param_1);
    if (cVar1 == '\0') {
      return false;
    }
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
    *(int *)(this + 8) = *(int *)(this + 8) + -1;
  }
  iVar3 = 0;
  do {
    cVar1 = test(this,0x11);
    if (cVar1 == '\0') {
      cVar1 = test(this,0x1d);
      if (cVar1 == '\0') {
        cVar1 = test(this,0x1f);
        if (cVar1 == '\0') {
          cVar1 = test(this,0x18);
          if (cVar1 == '\0') {
            return iVar2 <= iVar3;
          }
          local_8 = 0;
          local_20 = (undefined8 *)0x0;
          puStack_18 = &QArrayData::shared_null;
          local_10 = &QArrayData::shared_null;
          cVar1 = parsePseudo(this,(Pseudo *)&local_20);
          if (cVar1 == '\0') {
            FUN_002e0534((AttributeSelector *)&local_20);
            return false;
          }
          FUN_002e3220(param_1 + 0x10,(AttributeSelector *)&local_20);
          FUN_002e0534((AttributeSelector *)&local_20);
          goto LAB_002dafb8;
        }
        local_20 = &QArrayData::shared_null;
        puStack_18 = &QArrayData::shared_null;
        local_10 = (undefined8 *)((ulong)local_10 & 0xffffffff00000000);
        cVar1 = parseAttrib(this,(AttributeSelector *)&local_20);
      }
      else {
        local_20 = &QArrayData::shared_null;
        puStack_18 = &QArrayData::shared_null;
        local_10 = (undefined8 *)((ulong)local_10 & 0xffffffff00000000);
        FUN_0021e650(&local_30,"class");
        QString::operator=((QString *)&local_20,local_30,uStack_28);
        local_10 = (undefined8 *)CONCAT44(local_10._4_4_,2);
        cVar1 = parseClass(this,(QString *)&puStack_18);
      }
      if (cVar1 == '\0') {
        FUN_002e050c((AttributeSelector *)&local_20);
        return false;
      }
      FUN_002e2eb8(param_1 + 0x18,(AttributeSelector *)&local_20);
      FUN_002e050c((AttributeSelector *)&local_20);
    }
    else {
      FUN_002e083c((AttributeSelector *)&local_20,this);
      QString::remove((int)(AttributeSelector *)&local_20,0);
      FUN_001f39f0(param_1 + 8,(AttributeSelector *)&local_20);
      FUN_001f37ac((AttributeSelector *)&local_20);
    }
LAB_002dafb8:
    iVar3 = iVar3 + 1;
  } while( true );
}

