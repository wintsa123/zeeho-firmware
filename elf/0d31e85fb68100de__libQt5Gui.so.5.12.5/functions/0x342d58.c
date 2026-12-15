// 功能：功能未能确认；可见对 QPainterPath::QPainterPath、QPainterPath 的调用。
// rea decompile_all
// name: operator>>
// address: 0x342d58
// body: available
// range: 0x342d58-0x342ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPainterPath&) */

QDataStream * operator>>(QDataStream *param_1,QPainterPath *param_2)

{
  bool bVar1;
  char cVar2;
  double dVar3;
  long lVar4;
  int iVar5;
  int local_30;
  int local_2c;
  double local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  double local_18 [2];
  int local_8;
  
  QDataStream::operator>>(param_1,&local_30);
  if (local_30 != 0) {
    FUN_003470b8(param_2);
    lVar4 = *(long *)(*(long *)param_2 + 8);
    if (*(int *)(lVar4 + 4) == 1) {
      FUN_0031b280(*(long *)param_2 + 8,0,*(uint *)(lVar4 + 8) & 0x7fffffff,0);
    }
    bVar1 = false;
    for (iVar5 = 0; iVar5 < local_30; iVar5 = iVar5 + 1) {
      QDataStream::operator>>(param_1,&local_2c);
      QDataStream::operator>>(param_1,&local_28);
      QDataStream::operator>>(param_1,(double *)&local_20);
      dVar3 = local_28;
      cVar2 = FUN_003413d4(local_28);
      if (cVar2 == '\0') {
LAB_00342e30:
        bVar1 = true;
      }
      else {
        cVar2 = FUN_003413d4(CONCAT44(uStack_1c,local_20));
        if (cVar2 == '\0') goto LAB_00342e30;
        local_8 = local_2c;
        local_18[0] = dVar3;
        FUN_0031d614(*(long *)param_2 + 8,local_18);
      }
    }
    QDataStream::operator>>(param_1,(int *)(*(long *)param_2 + 0x10));
    QDataStream::operator>>(param_1,&local_20);
    lVar4 = *(long *)param_2;
    *(undefined4 *)(lVar4 + 0x14) = local_20;
    *(byte *)(lVar4 + 0x58) = *(byte *)(lVar4 + 0x58) | 6;
    if (bVar1) {
      QPainterPath::QPainterPath((QPainterPath *)local_18);
      dVar3 = *(double *)param_2;
      *(double *)param_2 = local_18[0];
      local_18[0] = dVar3;
      QPainterPath::~QPainterPath((QPainterPath *)local_18);
    }
  }
  return param_1;
}

