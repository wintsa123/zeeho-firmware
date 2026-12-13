// 功能：功能未能确认；可见对 memcpy、QDebugStateSaver::QDebugStateSaver 的调用。
// rea decompile_all
// name: operator<<
// address: 0x359df0
// body: available
// range: 0x359df0-0x35a0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QPen const&) */

long * operator<<(long *param_1,long *param_2,QPen *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  QDebugStateSaver aQStack_78 [8];
  QBrush aQStack_70 [8];
  long local_68;
  QDebug aQStack_60 [8];
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  undefined8 auStack_38 [7];
  
  memcpy(auStack_38,&PTR_s_NoPen_0049d4b8,0x38);
  QDebugStateSaver::QDebugStateSaver(aQStack_78,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
  uVar4 = FUN_001f37f0(param_2,"QPen(");
  uVar2 = QPen::width(param_3);
  uVar4 = FUN_001f33cc(uVar4,uVar2);
  plVar5 = (long *)FUN_001f33a4(uVar4,0x2c);
  local_68 = *plVar5;
  *(int *)(local_68 + 0x18) = *(int *)(local_68 + 0x18) + 1;
  QPen::brush();
  operator<<(aQStack_60,(QDebug *)&local_68,aQStack_70);
  uVar4 = FUN_001f33a4(aQStack_60,0x2c);
  iVar3 = QPen::style(param_3);
  uVar4 = FUN_001f37f0(uVar4,auStack_38[iVar3]);
  uVar4 = FUN_001f33a4(uVar4,0x2c);
  uVar2 = QPen::capStyle(param_3);
  uVar4 = FUN_001f33cc(uVar4,uVar2);
  uVar4 = FUN_001f33a4(uVar4,0x2c);
  uVar2 = QPen::joinStyle(param_3);
  uVar4 = FUN_001f33cc(uVar4,uVar2);
  plVar5 = (long *)FUN_001f33a4(uVar4,0x2c);
  local_50 = *plVar5;
  *(int *)(local_50 + 0x18) = *(int *)(local_50 + 0x18) + 1;
  QPen::dashPattern();
  local_40 = local_50;
  *(int *)(local_50 + 0x18) = *(int *)(local_50 + 0x18) + 1;
  uVar1 = *(undefined1 *)(local_50 + 0x20);
  *(undefined1 *)(local_50 + 0x20) = 0;
  uVar4 = FUN_001f37f0((QDebug *)&local_40,"QVector");
  FUN_001f33a4(uVar4,0x28);
  lVar7 = *(long *)(local_58 + 0x10);
  puVar8 = (undefined8 *)(local_58 + lVar7);
  puVar6 = (undefined8 *)FUN_00358ce4(local_58);
  if (puVar8 != puVar6) {
    FUN_0021c288(*(undefined8 *)(local_58 + lVar7),(QDebug *)&local_40);
    while (puVar8 = puVar8 + 1, puVar8 != puVar6) {
      FUN_001f37f0((QDebug *)&local_40,&DAT_00437081);
      FUN_0021c288(*puVar8);
    }
  }
  FUN_001f33a4((QDebug *)&local_40,0x29);
  *(undefined1 *)(local_40 + 0x20) = uVar1;
  plVar5 = (long *)FUN_001f3370((QDebug *)&local_40);
  local_48 = *plVar5;
  *(int *)(local_48 + 0x18) = *(int *)(local_48 + 0x18) + 1;
  QDebug::~QDebug((QDebug *)&local_40);
  uVar4 = FUN_001f33a4((QDebug *)&local_48,0x2c);
  QPen::dashOffset(param_3);
  uVar4 = FUN_0021c288(uVar4);
  uVar4 = FUN_001f33a4(uVar4,0x2c);
  QPen::miterLimit(param_3);
  uVar4 = FUN_0021c288(uVar4);
  FUN_001f33a4(uVar4,0x29);
  QDebug::~QDebug((QDebug *)&local_48);
  FUN_00326b94(&local_58);
  QDebug::~QDebug((QDebug *)&local_50);
  QDebug::~QDebug(aQStack_60);
  QBrush::~QBrush(aQStack_70);
  QDebug::~QDebug((QDebug *)&local_68);
  lVar7 = *param_2;
  *param_1 = lVar7;
  *(int *)(lVar7 + 0x18) = *(int *)(lVar7 + 0x18) + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_78);
  return param_1;
}

