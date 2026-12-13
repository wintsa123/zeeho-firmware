// 功能：析构 QQuickWindow 对象。
// rea decompile_all
// name: QQuickWindow::~QQuickWindow
// address: 0x2c827c
// body: available
// range: 0x2c827c-0x2c8513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c8510 to 0x2078e0 <EXTERNAL>::QWindow::~QWindow (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindow::~QQuickWindow() */

void __thiscall QQuickWindow::~QQuickWindow(QQuickWindow *this)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  void *pvVar9;
  QQuickWindow *local_8;
  
  lVar7 = *(long *)(this + 8);
  *(undefined ***)(this + 0x10) = &PTR__QQuickWindow_00430fa8;
  lVar3 = *(long *)(lVar7 + 0x220);
  *(undefined ***)this = &PTR_metaObject_00430e80;
  if (lVar3 == 0) {
    lVar3 = *(long *)(lVar7 + 0x218);
    if (lVar3 != 0) {
      plVar8 = (long *)(lVar3 + 0x10);
      local_8 = this;
      if (*(int *)(*(long *)(lVar3 + 0x10) + 0x14) != 0) {
        FUN_0027fd68(plVar8);
        lVar3 = *(long *)(lVar3 + 0x10);
        if (*(int *)(lVar3 + 0x20) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = (uint)((ulong)this >> 0x1f) ^ (uint)this ^ *(uint *)(lVar3 + 0x24);
        }
        plVar4 = (long *)FUN_002cfb18(plVar8,&local_8,uVar6);
        if (lVar3 != *plVar4) {
          do {
            pvVar9 = *(void **)*plVar4;
            if (pvVar9 == (void *)*plVar8) {
              bVar2 = false;
            }
            else {
              bVar2 = *(long *)((long)pvVar9 + 0x10) == ((undefined8 *)*plVar4)[2];
            }
            QHashData::freeNode((void *)*plVar8);
            *plVar4 = (long)pvVar9;
            lVar3 = *plVar8;
            iVar1 = *(int *)(lVar3 + 0x14) + -1;
            *(int *)(lVar3 + 0x14) = iVar1;
          } while (bVar2);
          if ((iVar1 <= *(int *)(lVar3 + 0x20) >> 3) &&
             (*(short *)(lVar3 + 0x1c) < *(short *)(lVar3 + 0x1e))) {
            QHashData::rehash((int)lVar3);
          }
        }
      }
      (**(code **)(**(long **)(lVar7 + 0x218) + 0x78))(*(long **)(lVar7 + 0x218),this);
    }
  }
  else {
    FUN_003459f0(*(undefined8 *)(lVar3 + 8));
  }
  if (*(long **)(lVar7 + 0x280) != (long *)0x0) {
    (**(code **)(**(long **)(lVar7 + 0x280) + 0x20))();
  }
  plVar8 = *(long **)(lVar7 + 0x178);
  *(undefined8 *)(lVar7 + 0x280) = 0;
  if (plVar8 != (long *)0x0) {
    do {
      lVar3 = *plVar8;
      do {
        if (lVar3 == 0) goto LAB_002c83f0;
      } while (lVar3 == 0x20);
      (**(code **)(*(long *)(lVar3 + -0x20) + 8))();
    } while( true );
  }
LAB_002c8408:
  plVar8 = *(long **)(lVar7 + 0x158);
  *(undefined8 *)(lVar7 + 0x158) = 0;
  *(undefined8 *)(lVar7 + 0x178) = 0;
  if (plVar8 != (long *)0x0) {
    (**(code **)(*plVar8 + 0x20))();
  }
  lVar3 = *(long *)(lVar7 + 0x1b0);
  lVar5 = *(long *)(lVar3 + 0x10);
  iVar1 = *(int *)(lVar3 + 4);
  for (plVar8 = (long *)(lVar3 + lVar5); plVar8 != (long *)(lVar3 + lVar5 + (long)iVar1 * 8);
      plVar8 = plVar8 + 1) {
    if ((long *)*plVar8 != (long *)0x0) {
      (**(code **)(*(long *)*plVar8 + 0x20))();
    }
  }
  FUN_002cfc4c(lVar7 + 0x1b0,0,*(uint *)(*(long *)(lVar7 + 0x1b0) + 8) & 0x7fffffff,0);
  QMutex::lock();
  FUN_002cf38c(lVar7 + 0x290);
  FUN_002cf3e0(lVar7 + 0x290);
  FUN_002cf38c(lVar7 + 0x298);
  FUN_002cf3e0(lVar7 + 0x298);
  FUN_002cf38c(lVar7 + 0x2a0);
  FUN_002cf3e0(lVar7 + 0x2a0);
  FUN_002cf38c(lVar7 + 0x2a8);
  FUN_002cf3e0(lVar7 + 0x2a8);
  FUN_002cf38c(lVar7 + 0x2b0);
  FUN_002cf3e0(lVar7 + 0x2b0);
  QMutex::unlock();
  QQuickPixmap::purgeCache();
  QWindow::~QWindow((QWindow *)this);
  return;
LAB_002c83f0:
  while (*plVar8 != 0) {
    FUN_00241730();
  }
  operator_delete(plVar8);
  goto LAB_002c8408;
}

