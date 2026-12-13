// 功能：QImageData：检查 ForAlphaPixels。
// rea decompile_all
// name: QImageData::checkForAlphaPixels
// address: 0x236898
// body: available
// range: 0x236898-0x236b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImageData::checkForAlphaPixels() const */

bool __thiscall QImageData::checkForAlphaPixels(QImageData *this)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  long lVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  byte *pbVar8;
  long lVar9;
  byte *pbVar10;
  
  switch(*(undefined4 *)(this + 0x30)) {
  default:
    bVar1 = false;
    break;
  case 1:
  case 2:
  case 3:
    bVar1 = (bool)((byte)this[0x60] >> 2 & 1);
    break;
  case 5:
  case 6:
    iVar3 = 0;
    lVar9 = *(long *)(this + 0x28);
    bVar1 = false;
    while ((iVar3 < *(int *)(this + 8) && (bVar1 == false))) {
      uVar7 = 0xff000000;
      for (lVar4 = 0; (int)lVar4 < *(int *)(this + 4); lVar4 = lVar4 + 1) {
        uVar7 = uVar7 & *(uint *)(lVar9 + lVar4 * 4);
      }
      iVar3 = iVar3 + 1;
      lVar9 = lVar9 + *(long *)(this + 0x38);
      bVar1 = uVar7 != 0xff000000;
    }
    break;
  case 8:
  case 0xc:
    pbVar2 = *(byte **)(this + 0x28);
    iVar3 = 0;
    bVar1 = false;
    pbVar8 = pbVar2;
    while ((pbVar8 = pbVar8 + *(long *)(this + 0x38), iVar3 < *(int *)(this + 8) && (bVar1 == false)
           )) {
      bVar5 = 0xff;
      for (pbVar10 = pbVar2; pbVar10 < pbVar8; pbVar10 = pbVar10 + 3) {
        bVar5 = bVar5 & *pbVar10;
      }
      iVar3 = iVar3 + 1;
      pbVar2 = pbVar2 + *(long *)(this + 0x38);
      bVar1 = bVar5 != 0xff;
    }
    break;
  case 10:
    pbVar2 = *(byte **)(this + 0x28);
    iVar3 = 0;
    bVar1 = false;
    pbVar8 = pbVar2;
    while ((pbVar8 = pbVar8 + *(long *)(this + 0x38), iVar3 < *(int *)(this + 8) && (bVar1 == false)
           )) {
      bVar5 = 0xfc;
      for (pbVar10 = pbVar2; pbVar10 < pbVar8; pbVar10 = pbVar10 + 3) {
        bVar5 = bVar5 & *pbVar10;
      }
      iVar3 = iVar3 + 1;
      pbVar2 = pbVar2 + *(long *)(this + 0x38);
      bVar1 = bVar5 != 0xfc;
    }
    break;
  case 0xf:
    iVar3 = 0;
    lVar9 = *(long *)(this + 0x28);
    bVar1 = false;
    while ((iVar3 < *(int *)(this + 8) && (bVar1 == false))) {
      uVar6 = 0xf000;
      for (lVar4 = 0; (int)lVar4 < *(int *)(this + 4); lVar4 = lVar4 + 1) {
        uVar6 = uVar6 & *(ushort *)(lVar9 + lVar4 * 2);
      }
      iVar3 = iVar3 + 1;
      lVar9 = lVar9 + *(long *)(this + 0x38);
      bVar1 = uVar6 != 0xf000;
    }
    break;
  case 0x11:
  case 0x12:
    iVar3 = 0;
    lVar9 = *(long *)(this + 0x28);
    bVar1 = false;
    while ((iVar3 < *(int *)(this + 8) && (bVar1 == false))) {
      bVar5 = 0xff;
      for (lVar4 = 0; (int)lVar4 < *(int *)(this + 4); lVar4 = lVar4 + 1) {
        bVar5 = bVar5 & *(byte *)(lVar9 + lVar4 * 4 + 3);
      }
      iVar3 = iVar3 + 1;
      lVar9 = lVar9 + *(long *)(this + 0x38);
      bVar1 = bVar5 != 0xff;
    }
    break;
  case 0x14:
  case 0x16:
    iVar3 = 0;
    lVar9 = *(long *)(this + 0x28);
    bVar1 = false;
    while ((iVar3 < *(int *)(this + 8) && (bVar1 == false))) {
      uVar7 = 0xc0000000;
      for (lVar4 = 0; (int)lVar4 < *(int *)(this + 4); lVar4 = lVar4 + 1) {
        uVar7 = uVar7 & *(uint *)(lVar9 + lVar4 * 4);
      }
      iVar3 = iVar3 + 1;
      lVar9 = lVar9 + *(long *)(this + 0x38);
      bVar1 = uVar7 != 0xc0000000;
    }
    break;
  case 0x17:
    bVar1 = true;
    break;
  case 0x1a:
  case 0x1b:
    iVar3 = 0;
    lVar9 = *(long *)(this + 0x28);
    bVar1 = false;
    while ((iVar3 < *(int *)(this + 8) && (bVar1 == false))) {
      for (lVar4 = 0; (int)lVar4 < *(int *)(this + 4); lVar4 = lVar4 + 1) {
        bVar1 = (bool)(bVar1 | (*(ulong *)(lVar9 + lVar4 * 8) & 0xffff000000000000) !=
                               0xffff000000000000);
      }
      iVar3 = iVar3 + 1;
      lVar9 = lVar9 + *(long *)(this + 0x38);
    }
  }
  return bVar1;
}

