// 功能：功能未能确认；可见对 QString::append 的调用。
// rea decompile_all
// name: QQuickItemPrivate::dirtyToString
// address: 0x2b1240
// body: available
// range: 0x2b1240-0x2b16a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::dirtyToString() const */

void QQuickItemPrivate::dirtyToString(void)

{
  uint uVar1;
  long in_x0;
  long *in_x8;
  undefined1 local_10 [16];
  
  uVar1 = *(uint *)(in_x0 + 0xa8);
  *in_x8 = (long)&QArrayData::shared_null;
  if ((uVar1 & 1) != 0) {
    if (QArrayData::shared_null._4_4_ != 0) {
      QString::append();
    }
    FUN_0024686c(local_10,"TransformOrigin");
    QString::append();
  }
  if ((*(uint *)(in_x0 + 0xa8) >> 1 & 1) != 0) {
    if (*(int *)(*in_x8 + 4) != 0) {
      QString::append();
    }
    FUN_0024686c(local_10,"Transform");
    QString::append();
  }
  if ((*(uint *)(in_x0 + 0xa8) >> 2 & 1) != 0) {
    if (*(int *)(*in_x8 + 4) != 0) {
      QString::append();
    }
    FUN_0024686c(local_10,"BasicTransform");
    QString::append();
  }
  if ((*(uint *)(in_x0 + 0xa8) >> 3 & 1) != 0) {
    if (*(int *)(*in_x8 + 4) != 0) {
      QString::append();
    }
    FUN_0024686c(local_10,"Position");
    QString::append();
  }
  if ((*(uint *)(in_x0 + 0xa8) >> 4 & 1) != 0) {
    if (*(int *)(*in_x8 + 4) != 0) {
      QString::append();
    }
    FUN_0024686c(local_10,"Size");
    QString::append();
  }
  if ((*(uint *)(in_x0 + 0xa8) >> 5 & 1) != 0) {
    if (*(int *)(*in_x8 + 4) != 0) {
      QString::append();
    }
    FUN_0024686c(local_10,"ZValue");
    QString::append();
  }
  if ((*(uint *)(in_x0 + 0xa8) >> 6 & 1) != 0) {
    if (*(int *)(*in_x8 + 4) != 0) {
      QString::append();
    }
    FUN_0024686c(local_10,"Content");
    QString::append();
  }
  if ((*(uint *)(in_x0 + 0xa8) >> 7 & 1) != 0) {
    if (*(int *)(*in_x8 + 4) != 0) {
      QString::append();
    }
    FUN_0024686c(local_10,"Smooth");
    QString::append();
  }
  if ((*(uint *)(in_x0 + 0xa8) >> 8 & 1) != 0) {
    if (*(int *)(*in_x8 + 4) != 0) {
      QString::append();
    }
    FUN_0024686c(local_10,"OpacityValue");
    QString::append();
  }
  if ((*(uint *)(in_x0 + 0xa8) >> 9 & 1) != 0) {
    if (*(int *)(*in_x8 + 4) != 0) {
      QString::append();
    }
    FUN_0024686c(local_10,"ChildrenChanged");
    QString::append();
  }
  if ((*(uint *)(in_x0 + 0xa8) >> 10 & 1) != 0) {
    if (*(int *)(*in_x8 + 4) != 0) {
      QString::append();
    }
    FUN_0024686c(local_10,"ChildrenStackingChanged");
    QString::append();
  }
  if ((*(uint *)(in_x0 + 0xa8) >> 0xb & 1) != 0) {
    if (*(int *)(*in_x8 + 4) != 0) {
      QString::append();
    }
    FUN_0024686c(local_10,"ParentChanged");
    QString::append();
  }
  if ((*(uint *)(in_x0 + 0xa8) >> 0xc & 1) != 0) {
    if (*(int *)(*in_x8 + 4) != 0) {
      QString::append();
    }
    FUN_0024686c(local_10,&DAT_003d6f52);
    QString::append();
  }
  if ((*(uint *)(in_x0 + 0xa8) >> 0xd & 1) != 0) {
    if (*(int *)(*in_x8 + 4) != 0) {
      QString::append();
    }
    FUN_0024686c(local_10,"Window");
    QString::append();
  }
  if ((*(uint *)(in_x0 + 0xa8) >> 0xf & 1) != 0) {
    if (*(int *)(*in_x8 + 4) != 0) {
      QString::append();
    }
    FUN_0024686c(local_10,"EffectReference");
    QString::append();
  }
  if ((*(uint *)(in_x0 + 0xa8) >> 0x10 & 1) != 0) {
    if (*(int *)(*in_x8 + 4) != 0) {
      QString::append();
    }
    FUN_0024686c(local_10,"Visible");
    QString::append();
  }
  if ((*(uint *)(in_x0 + 0xa8) >> 0x11 & 1) != 0) {
    if (*(int *)(*in_x8 + 4) != 0) {
      QString::append();
    }
    FUN_0024686c(local_10,"HideReference");
    QString::append();
  }
  if ((*(uint *)(in_x0 + 0xa8) >> 0x12 & 1) != 0) {
    if (*(int *)(*in_x8 + 4) != 0) {
      QString::append();
    }
    FUN_0024686c(local_10,"Antialiasing");
    QString::append();
  }
  return;
}

