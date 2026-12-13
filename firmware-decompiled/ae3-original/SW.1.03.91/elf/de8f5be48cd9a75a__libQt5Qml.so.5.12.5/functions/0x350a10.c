// 功能：QQmlDelegateModelGroup：移除 Groups。
// rea decompile_all
// name: QQmlDelegateModelGroup::removeGroups
// address: 0x350a10
// body: available
// range: 0x350a10-0x350baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModelGroup::removeGroups(QQmlV4Function*) */

void __thiscall
QQmlDelegateModelGroup::removeGroups(QQmlDelegateModelGroup *this,QQmlV4Function *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  QObject *pQVar4;
  QObject *extraout_x1;
  QObject *extraout_x1_00;
  long lVar5;
  long lVar6;
  undefined4 local_a8;
  uint local_a4;
  uint local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [24];
  int aiStack_78 [12];
  QQmlInfo aQStack_48 [72];
  
  lVar5 = *(long *)(this + 8);
  local_a8 = *(undefined4 *)(lVar5 + 0x70);
  local_9c = 0;
  local_a4 = 0xffffffff;
  local_a0 = 1;
  cVar1 = FUN_0034c31c(lVar5,param_1,&local_a8,&local_a4,&local_a0);
  if (cVar1 == '\0') {
    return;
  }
  lVar3 = FUN_001c2f98(lVar5 + 0x78);
  pQVar4 = (QObject *)(ulong)local_a4;
  if (-1 < (int)local_a4) {
    lVar6 = *(long *)(lVar3 + 8);
    lVar3 = lVar6 + 0xe0;
    iVar2 = FUN_001baa10(lVar3,local_a8);
    pQVar4 = extraout_x1;
    if ((int)local_a4 < iVar2) {
      if (local_a0 == 0) {
        return;
      }
      FUN_001baa1c(auStack_90,lVar3,local_a8);
      pQVar4 = extraout_x1_00;
      if (-1 < (int)local_a0) {
        iVar2 = FUN_001baa10(lVar3,*(undefined4 *)(lVar5 + 0x70));
        pQVar4 = (QObject *)(ulong)local_a0;
        if ((int)local_a0 <= iVar2 - aiStack_78[*(int *)(lVar5 + 0x70)]) {
          FUN_001bd27c(aQStack_48,auStack_90);
          FUN_0035045c(lVar6,aQStack_48,local_a0,*(undefined4 *)(lVar5 + 0x70),local_9c);
          return;
        }
      }
      QtQml::qmlWarning((QtQml *)this,pQVar4);
      FUN_00354954(auStack_98,"removeGroups: invalid count",0,0xffffffff);
      FUN_002d188c(aQStack_48,auStack_98);
      FUN_001be5ec(auStack_98);
      goto LAB_00350abc;
    }
  }
  QtQml::qmlWarning((QtQml *)this,pQVar4);
  FUN_00354954(auStack_90,"removeGroups: index out of range",0,0xffffffff);
  FUN_002d188c(aQStack_48,auStack_90);
  FUN_001be5ec(auStack_90);
LAB_00350abc:
  QQmlInfo::~QQmlInfo(aQStack_48);
  return;
}

