// 功能：功能未能确认；可见对 isVisible、update 的调用。
// rea decompile_all
// name: QQuickItem::event
// address: 0x2ba4c4
// body: available
// range: 0x2ba4c4-0x2ba6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ba528 to 0x20d460 <EXTERNAL>::QObject::event (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItem::event(QEvent*) */

ulong __thiscall QQuickItem::event(QQuickItem *this,QEvent *param_1)

{
  ushort uVar1;
  byte bVar2;
  ulong uVar3;
  code *pcVar4;
  uint uVar5;
  
  uVar1 = *(ushort *)(param_1 + 0x10);
  if (uVar1 == 0x3c) {
    pcVar4 = *(code **)(*(long *)this + 0x118);
LAB_002ba61c:
    (*pcVar4)(this,param_1);
  }
  else {
    if (0x3c < uVar1) {
      if (uVar1 == 0x80) {
        pcVar4 = *(code **)(*(long *)this + 0x110);
      }
      else if (uVar1 < 0x81) {
        if (uVar1 == 0x3e) {
          pcVar4 = *(code **)(*(long *)this + 0x128);
        }
        else if (uVar1 < 0x3e) {
          pcVar4 = *(code **)(*(long *)this + 0x120);
        }
        else if (uVar1 == 0x3f) {
          pcVar4 = *(code **)(*(long *)this + 0x130);
        }
        else {
          if (uVar1 != 0x7f) goto LAB_002ba514;
          pcVar4 = *(code **)(*(long *)this + 0x100);
        }
      }
      else {
        if (uVar1 < 0xc5) {
          if (uVar1 < 0xc2) {
            if (uVar1 != 0x81) goto LAB_002ba514;
            pcVar4 = *(code **)(*(long *)this + 0x108);
            goto LAB_002ba61c;
          }
        }
        else if (uVar1 != 0xd1) {
          if (uVar1 != 0xd5) goto LAB_002ba514;
          bVar2 = isVisible(this);
          uVar5 = (uint)bVar2;
          if (bVar2 != 0) {
            param_1[0x12] = (QEvent)((byte)param_1[0x12] | 4);
            update(this);
            goto LAB_002ba5f8;
          }
          goto LAB_002ba638;
        }
        pcVar4 = *(code **)(*(long *)this + 0xf8);
      }
      goto LAB_002ba61c;
    }
    if (7 < uVar1) {
      if (uVar1 == 9) {
        pcVar4 = *(code **)(*(long *)this + 0xb8);
      }
      else if (uVar1 < 9) {
        pcVar4 = *(code **)(*(long *)this + 0xb0);
      }
      else {
        if (uVar1 != 0x1f) {
          if (uVar1 != 0x33) goto LAB_002ba514;
          QQuickItemPrivate::deliverShortcutOverrideEvent(*(QKeyEvent **)(this + 8));
          goto LAB_002ba638;
        }
        pcVar4 = *(code **)(*(long *)this + 0xf0);
      }
      goto LAB_002ba61c;
    }
    if (uVar1 < 6) {
      if (uVar1 == 3) {
        pcVar4 = *(code **)(*(long *)this + 0xd0);
      }
      else if (uVar1 < 4) {
        if (uVar1 != 2) {
LAB_002ba514:
          uVar3 = QObject::event((QEvent *)this);
          return uVar3;
        }
        pcVar4 = *(code **)(*(long *)this + 0xc0);
      }
      else if (uVar1 == 4) {
        pcVar4 = *(code **)(*(long *)this + 0xd8);
      }
      else {
        if (uVar1 != 5) goto LAB_002ba514;
        pcVar4 = *(code **)(*(long *)this + 200);
      }
      goto LAB_002ba61c;
    }
    QQuickItemPrivate::deliverKeyEvent
              ((QQuickItemPrivate *)*(QKeyEvent **)(this + 8),(QKeyEvent *)param_1);
  }
LAB_002ba638:
  uVar5 = 1;
LAB_002ba5f8:
  return (ulong)uVar5;
}

