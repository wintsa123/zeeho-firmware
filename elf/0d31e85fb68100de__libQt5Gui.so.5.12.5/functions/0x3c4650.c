// 功能：QStandardItem：设置 数据。
// rea decompile_all
// name: QStandardItem::setData
// address: 0x3c4650
// body: available
// range: 0x3c4650-0x3c482f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStandardItem::setData(QVariant const&, int) */

void __thiscall QStandardItem::setData(QStandardItem *this,QVariant *param_1,int param_2)

{
  long *plVar1;
  void *__dest;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  int *piVar7;
  long *plVar8;
  undefined1 auStack_20 [8];
  int local_18 [2];
  QVariant aQStack_10 [16];
  
  plVar8 = *(long **)(this + 8);
  if ((param_2 & 0xfffffffdU) == 0) {
    param_2 = 0;
    FUN_003c70a4(auStack_20,&DAT_004488b8,2);
  }
  else {
    local_18[0] = param_2;
    FUN_003c70a4(auStack_20,local_18,1);
  }
  plVar1 = plVar8 + 2;
  FUN_003c8278(plVar1);
  piVar7 = (int *)(plVar8[2] + *(long *)(plVar8[2] + 0x10));
  do {
    FUN_003c8278(plVar1);
    lVar6 = *plVar1;
    piVar5 = (int *)FUN_003c0ba4(lVar6);
    if (piVar7 == piVar5) {
      local_18[0] = param_2;
      ::QVariant::QVariant(aQStack_10,param_1);
      FUN_003c80b0(plVar1,local_18);
      ::QVariant::~QVariant(aQStack_10);
LAB_003c4710:
      if (*plVar8 != 0) {
        FUN_003c1e18(*(undefined8 *)(*plVar8 + 8),this,auStack_20);
      }
LAB_003c475c:
      FUN_0027a798(auStack_20);
      return;
    }
    if (*piVar7 == param_2) {
      if ((*(uint *)(param_1 + 8) & 0x3fffffff) == 0) {
        if ((*(uint *)(lVar6 + 8) & 0x7fffffff) != 0) {
          lVar6 = (long)piVar7 - (lVar6 + *(long *)(lVar6 + 0x10));
          FUN_003c8278(plVar1);
          __dest = (void *)(*plVar1 + lVar6 + *(long *)(*plVar1 + 0x10));
          ::QVariant::~QVariant((QVariant *)((long)__dest + 8));
          memmove(__dest,(void *)((long)__dest + 0x18),
                  ((long)*(int *)(*plVar1 + 4) + -1 + (lVar6 >> 3) * 0x5555555555555555) * 0x18);
          *(int *)(*plVar1 + 4) = *(int *)(*plVar1 + 4) + -1;
        }
        goto LAB_003c4710;
      }
      iVar3 = ::QVariant::type();
      iVar4 = ::QVariant::type();
      if ((iVar3 == iVar4) && (cVar2 = ::QVariant::cmp((QVariant *)(piVar7 + 2)), cVar2 != '\0'))
      goto LAB_003c475c;
      ::QVariant::operator=((QVariant *)(piVar7 + 2),param_1);
      goto LAB_003c4710;
    }
    piVar7 = piVar7 + 6;
  } while( true );
}

