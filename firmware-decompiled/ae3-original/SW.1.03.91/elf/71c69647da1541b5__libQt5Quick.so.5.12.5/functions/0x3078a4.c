// 功能：功能未能确认；可见对 QBasicTimer::stop、QString::remove 的调用。
// rea decompile_all
// name: QQuickTextInputPrivate::internalUndo
// address: 0x3078a4
// body: available
// range: 0x3078a4-0x307a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::internalUndo(int) */

void __thiscall QQuickTextInputPrivate::internalUndo(QQuickTextInputPrivate *this,int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (((char)this[0x2ad] < '\0') || (*(int *)(this + 0x278) == 0)) {
    return;
  }
  QBasicTimer::stop();
  FUN_0030ba94(this);
switchD_00307958_caseD_0:
  do {
    iVar2 = *(int *)(this + 0x278);
    if ((iVar2 == 0) || (iVar2 <= param_1)) goto LAB_003078f4;
    *(int *)(this + 0x278) = iVar2 + -1;
    pbVar3 = (byte *)FUN_0030c214(this + 0x220);
    switch(*pbVar3 & 0xf) {
    case 0:
      goto switchD_00307958_caseD_0;
    case 1:
      QString::remove((int)this + 0x1c0,*(int *)(pbVar3 + 4));
      break;
    case 2:
    case 4:
      QString::insert(this + 0x1c0,*(undefined4 *)(pbVar3 + 4),*(undefined2 *)(pbVar3 + 2));
      iVar2 = *(int *)(pbVar3 + 4) + 1;
      goto LAB_003079a0;
    case 3:
    case 5:
      QString::insert(this + 0x1c0,*(undefined4 *)(pbVar3 + 4),*(undefined2 *)(pbVar3 + 2));
      break;
    case 6:
      *(undefined4 *)(this + 0x27c) = *(undefined4 *)(pbVar3 + 8);
      *(undefined4 *)(this + 0x280) = *(undefined4 *)(pbVar3 + 0xc);
      break;
    default:
      goto switchD_00307958_default;
    }
    iVar2 = *(int *)(pbVar3 + 4);
LAB_003079a0:
    *(int *)(this + 0x264) = iVar2;
switchD_00307958_default:
    if ((param_1 < 0) && (*(int *)(this + 0x278) != 0)) {
      pbVar4 = (byte *)FUN_0030c214(this + 0x220,*(int *)(this + 0x278) + -1);
      bVar1 = *pbVar4;
      if (((((bVar1 ^ *pbVar3) & 0xf) != 0) && ((bVar1 & 0xf) < 4)) &&
         (((*pbVar3 & 0xf) < 4 || ((bVar1 & 0xf) == 0)))) {
LAB_003078f4:
        this[0x2ad] = (QQuickTextInputPrivate)((byte)this[0x2ad] | 0x40);
        this[0x2ae] = (QQuickTextInputPrivate)((byte)this[0x2ae] | 1);
        return;
      }
    }
  } while( true );
}

