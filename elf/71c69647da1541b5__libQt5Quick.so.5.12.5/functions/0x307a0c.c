// 功能：功能未能确认；可见对 QString::insert、QString::remove 的调用。
// rea decompile_all
// name: QQuickTextInputPrivate::internalRedo
// address: 0x307a0c
// body: available
// range: 0x307a0c-0x307b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::internalRedo() */

void __thiscall QQuickTextInputPrivate::internalRedo(QQuickTextInputPrivate *this)

{
  QQuickTextInputPrivate *pQVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  if ((char)this[0x2ad] < '\0') {
    return;
  }
  if (*(int *)(this + 0x278) < *(int *)(*(long *)(this + 0x220) + 4)) {
    FUN_0030ba94();
    do {
      pQVar1 = this + 0x220;
      do {
        if (*(int *)(*(long *)pQVar1 + 4) <= *(int *)(this + 0x278)) goto LAB_00307a68;
        *(int *)(this + 0x278) = *(int *)(this + 0x278) + 1;
        pbVar5 = (byte *)FUN_0030c214(pQVar1);
        switch(*pbVar5 & 0xf) {
        case 1:
          QString::insert(this + 0x1c0,*(undefined4 *)(pbVar5 + 4),*(undefined2 *)(pbVar5 + 2));
          iVar4 = *(int *)(pbVar5 + 4) + 1;
          break;
        case 2:
        case 3:
        case 4:
        case 5:
          QString::remove((int)(this + 0x1c0),*(int *)(pbVar5 + 4));
        case 0:
        case 6:
          *(undefined4 *)(this + 0x27c) = *(undefined4 *)(pbVar5 + 8);
          *(undefined4 *)(this + 0x280) = *(undefined4 *)(pbVar5 + 0xc);
          iVar4 = *(int *)(pbVar5 + 4);
          break;
        default:
          goto switchD_00307ab8_default;
        }
        *(int *)(this + 0x264) = iVar4;
switchD_00307ab8_default:
      } while (*(int *)(*(long *)pQVar1 + 4) <= *(int *)(this + 0x278));
      pbVar6 = (byte *)FUN_0030c214(pQVar1);
      bVar2 = *pbVar5;
      bVar3 = *pbVar6;
    } while ((((((bVar3 ^ bVar2) & 0xf) == 0) || (3 < (bVar2 & 0xf))) || ((bVar3 & 0xf) == 0)) ||
            ((3 < (bVar3 & 0xf) && ((bVar2 & 0xf) != 0))));
LAB_00307a68:
    this[0x2ae] = (QQuickTextInputPrivate)((byte)this[0x2ae] | 1);
  }
  return;
}

