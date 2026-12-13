// 功能：ExecutionContext：删除 Property。
// rea decompile_all
// name: QV4::ExecutionContext::deleteProperty
// address: 0x21603c
// body: available
// range: 0x21603c-0x2161e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ExecutionContext::deleteProperty(QV4::String*) */

byte __thiscall QV4::ExecutionContext::deleteProperty(ExecutionContext *this,String *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *local_18;
  long local_10;
  undefined8 uStack_8;
  
  uVar4 = StringOrSymbol::toPropertyKey((StringOrSymbol *)param_1);
  plVar6 = *(long **)this;
  plVar8 = *(long **)(*plVar6 + 8);
LAB_00216080:
  switch((char)plVar6[3]) {
  case '\x01':
    if (plVar6[2] == 0) goto switchD_0021609c_caseD_3;
    FUN_0021652c(&local_10,this);
    lVar5 = plVar6[2];
    plVar7 = *(long **)(local_10 + 8);
    *(long **)(local_10 + 8) = plVar7 + 1;
    *plVar7 = lVar5;
    local_18 = plVar7;
    lVar5 = FUN_002127a0(&local_18);
    if ((lVar5 != 0) && (cVar1 = FUN_00216548(plVar7,uVar4), cVar1 != '\0')) goto LAB_00216148;
    goto LAB_00216198;
  case '\x02':
    goto switchD_0021609c_caseD_2;
  default:
    goto switchD_0021609c_caseD_3;
  case '\x04':
  case '\x05':
    break;
  }
  iVar3 = FUN_0021641c(*plVar6,uVar4);
  if (iVar3 != -1) {
    return 0;
  }
switchD_0021609c_caseD_2:
  if (plVar6[2] != 0) {
    FUN_0021652c(&local_10,this);
    lVar5 = plVar6[2];
    plVar7 = *(long **)(local_10 + 8);
    *(long **)(local_10 + 8) = plVar7 + 1;
    *plVar7 = lVar5;
    local_18 = plVar7;
    lVar5 = FUN_002127a0(&local_18);
    if ((lVar5 != 0) && (cVar1 = FUN_00216548(plVar7,uVar4), cVar1 != '\0')) {
      cVar1 = FUN_002158cc(plVar8,plVar6[2],uVar4);
      if ((char)plVar8[2] != '\0') {
        bVar2 = 0;
LAB_00216124:
        *(undefined8 *)(local_10 + 8) = uStack_8;
        return bVar2;
      }
      if (cVar1 == '\0') {
LAB_00216148:
        bVar2 = FUN_00216630(plVar7,uVar4);
        goto LAB_00216124;
      }
    }
LAB_00216198:
    *(undefined8 *)(local_10 + 8) = uStack_8;
  }
switchD_0021609c_caseD_3:
  plVar6 = (long *)plVar6[1];
  if (plVar6 == (long *)0x0) {
    return ~*(byte *)(**(long **)(*plVar8 + 0x18) + 0x2c) & 1;
  }
  goto LAB_00216080;
}

