// 功能：QAccessibleCache：删除 Interface。
// rea decompile_all
// name: QAccessibleCache::deleteInterface
// address: 0x1f43bc
// body: available
// range: 0x1f43bc-0x1f4617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAccessibleCache::deleteInterface(unsigned int, QObject*) */

void __thiscall
QAccessibleCache::deleteInterface(QAccessibleCache *this,uint param_1,QObject *param_2)

{
  QAccessibleCache *pQVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  QHashData *pQVar6;
  undefined8 *puVar7;
  void *pvVar8;
  long *plVar9;
  QObject *local_50;
  uint local_44;
  long *local_40;
  QDebug aQStack_38 [8];
  long local_30;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_50 = param_2;
  local_44 = param_1;
  if (*(int *)(*(long *)(this + 0x10) + 0x14) != 0) {
    FUN_001f4de8(this + 0x10);
    puVar5 = (undefined8 *)FUN_001f4ebc(this + 0x10,&local_44,0);
    puVar7 = (undefined8 *)*puVar5;
    if (puVar7 != *(undefined8 **)(this + 0x10)) {
      uVar4 = *puVar7;
      plVar9 = (long *)puVar7[2];
      QHashData::freeNode(*(undefined8 **)(this + 0x10));
      *puVar5 = uVar4;
      pQVar6 = *(QHashData **)(this + 0x10);
      *(int *)(pQVar6 + 0x14) = *(int *)(pQVar6 + 0x14) + -1;
      QHashData::hasShrunk(pQVar6);
      goto LAB_001f43ec;
    }
  }
  plVar9 = (long *)0x0;
LAB_001f43ec:
  local_40 = plVar9;
  lVar3 = FUN_001f41b4();
  if (*(char *)(lVar3 + 0x10) != '\0') {
    lVar3 = FUN_001f41b4();
    uStack_8 = *(undefined8 *)(lVar3 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar4 = FUN_001f37f0(aQStack_38,"delete - id:");
    uVar4 = FUN_001f4c9c(uVar4,local_44);
    plVar9 = (long *)FUN_001f37f0(uVar4," iface:");
    local_30 = *plVar9;
    *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
    ::operator<<(aQStack_28,(QDebug *)&local_30,local_40);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug(aQStack_38);
  }
  if (local_40 != (long *)0x0) {
    if (*(int *)(*(long *)(this + 0x18) + 0x14) != 0) {
      FUN_001f4ef0(this + 0x18);
      puVar5 = (undefined8 *)FUN_001f4fc4(this + 0x18,&local_40,0);
      if ((undefined8 *)*puVar5 != *(undefined8 **)(this + 0x18)) {
        uVar4 = *(undefined8 *)*puVar5;
        QHashData::freeNode(*(undefined8 **)(this + 0x18));
        *puVar5 = uVar4;
        pQVar6 = *(QHashData **)(this + 0x18);
        *(int *)(pQVar6 + 0x14) = *(int *)(pQVar6 + 0x14) + -1;
        QHashData::hasShrunk(pQVar6);
      }
    }
    if (local_50 == (QObject *)0x0) {
      local_50 = (QObject *)(**(code **)(*local_40 + 0x18))();
    }
    if ((local_50 != (QObject *)0x0) &&
       (pQVar1 = this + 0x20, *(int *)(*(long *)(this + 0x20) + 0x14) != 0)) {
      FUN_001f4cd8(pQVar1);
      plVar9 = (long *)FUN_001f4dac(pQVar1,&local_50,0);
      if (*plVar9 != *(long *)(this + 0x20)) {
        do {
          pvVar8 = *(void **)*plVar9;
          if (pvVar8 == *(void **)pQVar1) {
            bVar2 = false;
          }
          else {
            bVar2 = *(long *)((long)pvVar8 + 0x10) == ((undefined8 *)*plVar9)[2];
          }
          QHashData::freeNode(*(void **)pQVar1);
          *plVar9 = (long)pvVar8;
          pQVar6 = *(QHashData **)pQVar1;
          *(int *)(pQVar6 + 0x14) = *(int *)(pQVar6 + 0x14) + -1;
        } while (bVar2);
        QHashData::hasShrunk(pQVar6);
      }
    }
    if (local_40 != (long *)0x0) {
      (**(code **)(*local_40 + 8))();
    }
  }
  return;
}

