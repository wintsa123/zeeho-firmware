// 功能：功能未能确认；可见对 memcpy、QDebugStateSaver::QDebugStateSaver 的调用。
// rea decompile_all
// name: operator<<
// address: 0x222df4
// body: available
// range: 0x222df4-0x222fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QPalette const&) */

long * operator<<(long *param_1,long *param_2,QPalette *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  QDebugStateSaver aQStack_d0 [8];
  long local_c8;
  undefined *local_c0 [24];
  
  local_c0[0] = PTR_s_Active_00421ea1_0x33_00498948;
  local_c0[1] = PTR_s_Disabled_00498950;
  local_c0[2] = PTR_s_Inactive_00498958;
  memcpy(local_c0 + 3,&DAT_00498960,0xa8);
  QDebugStateSaver::QDebugStateSaver(aQStack_d0,(QDebug *)param_2);
  local_c8 = *param_2;
  uVar1 = *(uint *)(param_3 + 8);
  *(undefined1 *)(local_c8 + 0x20) = 0;
  *(int *)(local_c8 + 0x18) = *(int *)(local_c8 + 0x18) + 1;
  puVar4 = (undefined8 *)FUN_001f37f0((QDebug *)&local_c8,"QPalette(resolve=");
  hex((QTextStream *)*puVar4);
  showbase((QTextStream *)*puVar4);
  QTextStream::operator<<((QTextStream *)*puVar4,uVar1 >> 4);
  uVar5 = FUN_001f3370(puVar4);
  FUN_001f33a4(uVar5,0x2c);
  uVar8 = 0;
  do {
    if ((1 << (ulong)((uint)uVar8 & 0x1f) & uVar1 >> 4) != 0) {
      if (uVar8 != 0) {
        FUN_001f33a4((QDebug *)&local_c8,0x2c);
      }
      uVar9 = 0;
      uVar5 = FUN_001f37f0((QDebug *)&local_c8,(local_c0 + 3)[uVar8]);
      FUN_001f37f0(uVar5,&DAT_00425373);
      while( true ) {
        plVar6 = (long *)QPalette::brush(param_3,uVar9 & 0xffffffff,uVar8 & 0xffffffff);
        uVar3 = QColor::rgba((QColor *)(*plVar6 + 8));
        uVar5 = FUN_001f37f0((QDebug *)&local_c8,local_c0[uVar9]);
        puVar4 = (undefined8 *)FUN_001f33a4(uVar5,0x3a);
        QTextStream::operator<<((QTextStream *)*puVar4,uVar3);
        FUN_001f3370(puVar4);
        if (uVar9 == 2) break;
        uVar9 = uVar9 + 1;
        FUN_001f33a4((QDebug *)&local_c8,0x2c);
      }
      FUN_001f33a4((QDebug *)&local_c8,0x5d);
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 != 0x15);
  puVar4 = (undefined8 *)FUN_001f33a4((QDebug *)&local_c8,0x29);
  noshowbase((QTextStream *)*puVar4);
  dec((QTextStream *)*puVar4);
  lVar7 = *param_2;
  iVar2 = *(int *)(lVar7 + 0x18);
  *param_1 = lVar7;
  *(int *)(lVar7 + 0x18) = iVar2 + 1;
  QDebug::~QDebug((QDebug *)&local_c8);
  QDebugStateSaver::~QDebugStateSaver(aQStack_d0);
  return param_1;
}

