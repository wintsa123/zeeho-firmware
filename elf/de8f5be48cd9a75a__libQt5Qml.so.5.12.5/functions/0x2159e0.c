// 功能：ExecutionContext：读取 Property。
// rea decompile_all
// name: QV4::ExecutionContext::getProperty
// address: 0x2159e0
// body: available
// range: 0x2159e0-0x215b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionContext::getProperty(QV4::String*) */

long __thiscall QV4::ExecutionContext::getProperty(ExecutionContext *this,String *param_1)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  ExecutionEngine *this_00;
  char local_11;
  long local_10;
  undefined8 uStack_8;
  
  uVar3 = StringOrSymbol::toPropertyKey((StringOrSymbol *)param_1);
  plVar5 = *(long **)this;
  this_00 = *(ExecutionEngine **)(*plVar5 + 8);
  do {
    switch((char)plVar5[3]) {
    case '\x01':
    case '\x03':
      if (plVar5[2] != 0) {
        FUN_0021652c(&local_10,this);
        lVar4 = plVar5[2];
        plVar6 = *(long **)(local_10 + 8);
        *(long **)(local_10 + 8) = plVar6 + 1;
        *plVar6 = lVar4;
        local_11 = '\0';
        lVar4 = FUN_002165b8(plVar6,uVar3,0,&local_11);
        *(undefined8 *)(local_10 + 8) = uStack_8;
        if (local_11 != '\0') {
          return lVar4;
        }
      }
      break;
    case '\x02':
      goto switchD_00215a48_caseD_2;
    case '\x04':
    case '\x05':
      uVar2 = FUN_0021641c(*plVar5,uVar3);
      if (uVar2 != 0xffffffff) {
        return plVar5[(ulong)uVar2 + 6];
      }
switchD_00215a48_caseD_2:
      if (plVar5[2] != 0) {
        FUN_0021652c(&local_10,this);
        lVar4 = plVar5[2];
        plVar6 = *(long **)(local_10 + 8);
        *(long **)(local_10 + 8) = plVar6 + 1;
        *plVar6 = lVar4;
        cVar1 = FUN_00216548(plVar6,uVar3);
        if (cVar1 != '\0') {
          cVar1 = FUN_002158cc(this_00,plVar5[2],uVar3);
          if (this_00[0x10] != (ExecutionEngine)0x0) {
            lVar4 = 0;
LAB_00215af8:
            *(undefined8 *)(local_10 + 8) = uStack_8;
            return lVar4;
          }
          if (cVar1 == '\0') {
            lVar4 = FUN_002165b8(plVar6,uVar3,0,0);
            goto LAB_00215af8;
          }
        }
        *(undefined8 *)(local_10 + 8) = uStack_8;
      }
    }
    plVar5 = (long *)plVar5[1];
    if (plVar5 == (long *)0x0) {
      lVar4 = ExecutionEngine::throwReferenceError(this_00,(Value *)param_1);
      return lVar4;
    }
  } while( true );
}

