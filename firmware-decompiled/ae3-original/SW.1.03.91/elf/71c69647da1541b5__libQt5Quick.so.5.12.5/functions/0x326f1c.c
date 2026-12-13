// 功能：功能未能确认；可见对 flickingHorizontallyChanged、flickingVerticallyChanged 的调用。
// rea decompile_all
// name: QQuickFlickable::movementEnding
// address: 0x326f1c
// body: available
// range: 0x326f1c-0x3270af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickFlickable::movementEnding(bool, bool) */

void __thiscall QQuickFlickable::movementEnding(QQuickFlickable *this,bool param_1,bool param_2)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  
  lVar3 = *(long *)(this + 8);
  if ((char)*(byte *)(lVar3 + 600) < '\0') {
    if (param_1) {
      *(byte *)(lVar3 + 600) = *(byte *)(lVar3 + 600) & 0x7f;
      flickingHorizontallyChanged(this);
LAB_00326f74:
      if (param_2) {
LAB_00326f78:
        bVar4 = true;
        goto LAB_00326f7c;
      }
      goto LAB_00326f9c;
    }
    if (param_2) goto LAB_00326f78;
LAB_00326fa4:
    if (*(char *)(lVar3 + 0x368) < '\0') goto LAB_00326fbc;
  }
  else {
    if (*(char *)(lVar3 + 0x368) < '\0') {
      if (param_1) goto LAB_00326f74;
      bVar4 = param_2;
      if (!param_2) goto LAB_00326f9c;
LAB_00326f84:
      *(byte *)(lVar3 + 0x368) = *(byte *)(lVar3 + 0x368) & 0x7f;
      flickingVerticallyChanged(this);
    }
    else {
      if (!param_2) goto LAB_00326fbc;
      bVar4 = false;
LAB_00326f7c:
      if (*(char *)(lVar3 + 0x368) < '\0') goto LAB_00326f84;
    }
    if (bVar4 == false) goto LAB_00326fbc;
LAB_00326f9c:
    if (*(char *)(lVar3 + 600) < '\0') goto LAB_00326fa4;
  }
  flickingChanged(this);
  flickEnded(this);
LAB_00326fbc:
  cVar2 = isMoving(this);
  if ((((param_1) && ((*(byte *)(lVar3 + 600) >> 6 & 1) != 0)) &&
      (bVar1 = *(byte *)(lVar3 + 0x400), (bVar1 >> 3 & 1) == 0)) && ((bVar1 >> 2 & 1) == 0)) {
    *(byte *)(lVar3 + 600) = *(byte *)(lVar3 + 600) & 0xbf;
    *(byte *)(lVar3 + 0x400) = bVar1 & 0xfe;
    movingHorizontallyChanged(this);
  }
  if (((param_2) && ((*(byte *)(lVar3 + 0x368) >> 6 & 1) != 0)) &&
     ((bVar1 = *(byte *)(lVar3 + 0x400), (bVar1 >> 3 & 1) == 0 && ((bVar1 >> 2 & 1) == 0)))) {
    *(byte *)(lVar3 + 0x368) = *(byte *)(lVar3 + 0x368) & 0xbf;
    *(byte *)(lVar3 + 0x400) = bVar1 & 0xfd;
    movingVerticallyChanged(this);
  }
  if ((cVar2 != '\0') && (cVar2 = isMoving(this), cVar2 == '\0')) {
    movingChanged(this);
    movementEnded(this);
  }
  if (param_1) {
    *(byte *)(lVar3 + 600) = *(byte *)(lVar3 + 600) & 0xf7;
    FUN_003298c0(0,lVar3 + 0x228);
    *(undefined8 *)(lVar3 + 0x1c8) = 0;
  }
  if (param_2) {
    *(byte *)(lVar3 + 0x368) = *(byte *)(lVar3 + 0x368) & 0xf7;
    FUN_003298c0(0,lVar3 + 0x338);
    *(undefined8 *)(lVar3 + 0x2d8) = 0;
  }
  return;
}

