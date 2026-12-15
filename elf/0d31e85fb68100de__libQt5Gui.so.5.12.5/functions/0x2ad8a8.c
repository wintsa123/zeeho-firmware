// 功能：功能未能确认；可见对 split、remove_block 的调用。
// rea decompile_all
// name: QTextDocumentPrivate::move
// address: 0x2ad8a8
// body: available
// range: 0x2ad8a8-0x2adbd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::move(int, int, int, QTextUndoCommand::Operation) */

void __thiscall
QTextDocumentPrivate::move
          (QTextDocumentPrivate *this,int param_1,int param_2,int param_3,undefined4 param_5)

{
  QTextDocumentPrivate *pQVar1;
  QTextDocumentPrivate *pQVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  undefined2 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined2 local_40;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined4 local_3c;
  undefined4 uStack_38;
  int local_34;
  undefined2 local_30;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  short sStack_26;
  undefined2 uStack_24;
  undefined2 local_22;
  long local_20;
  undefined4 uStack_18;
  int local_14;
  ulong local_10;
  ulong local_8;
  
  if (param_1 == param_2) {
    return;
  }
  split(this,param_1);
  split(this,param_1 + param_3);
  pQVar1 = this + 0xf8;
  if (param_2 == -1) {
    iVar6 = 0;
  }
  else {
    uVar5 = FUN_00290820(pQVar1,param_2,0);
    iVar6 = FUN_002a05a0(pQVar1,uVar5,0);
  }
  uVar13 = FUN_00290820(pQVar1,param_1,0);
  iVar7 = FUN_00290820(pQVar1,param_1 + param_3,0);
  pQVar2 = this + 0x100;
  uVar12 = 0;
  uVar13 = uVar13 & 0xffffffff;
  while (iVar7 != (int)uVar13) {
    uVar8 = FUN_002a07e4(pQVar1,uVar13);
    iVar9 = FUN_002a05a0(pQVar1,uVar13,0);
    uVar10 = FUN_002a0490(pQVar2,iVar9 + 1,0);
    lVar17 = *(long *)pQVar2;
    local_3d = (undefined1)param_5;
    lVar15 = lVar17 + (ulong)uVar10 * 0x48;
    lVar3 = *(long *)pQVar1 + uVar13 * 0x20;
    local_40 = 1;
    local_3c = *(undefined4 *)(lVar3 + 0x1c);
    local_3e = *(int *)(this + 0xa4) != 0;
    uVar12 = *(uint *)(lVar3 + 0x14);
    uStack_38 = *(undefined4 *)(lVar3 + 0x18);
    lVar16 = (ulong)*(uint *)(lVar15 + 0x44) << 0x21;
    uStack_2c = 0;
    uStack_24 = 0;
    local_30 = (undefined2)uVar12;
    uStack_2e = (undefined2)(uVar12 >> 0x10);
    lVar4 = lVar16 >> 0x21;
    uStack_28 = (undefined2)lVar4;
    sStack_26 = (short)(lVar16 >> 0x31);
    local_22 = 0;
    local_20 = (ulong)CONCAT42(local_3c,CONCAT11(local_3d,local_3e)) << 0x10;
    _uStack_18 = CONCAT44(iVar6,uStack_38);
    local_10 = (ulong)uVar12;
    local_8 = (ulong)(uint)lVar4;
    local_34 = iVar9;
    iVar11 = FUN_002a0710(pQVar2,uVar10,0);
    if (iVar9 + 1 == iVar11) {
      uVar13 = FUN_002a0764(pQVar2,uVar10);
      lVar16 = (uVar13 & 0xffffffff) * 0x48;
      local_40 = 5;
      if (*(int *)(lVar17 + lVar16 + 0x1c) == 1) {
        local_40 = 7;
      }
      uVar12 = remove_block(this,iVar9,&local_30,6,param_5);
      iVar9 = iVar6;
      if (param_2 != -1) {
        iVar9 = iVar6 + 1;
        insert_block(this,iVar6,*(undefined4 *)(lVar3 + 0x18),*(undefined4 *)(lVar3 + 0x1c),
                     CONCAT22(uStack_2e,local_30),param_5,5);
        uVar14 = 4;
        if (*(int *)(*(long *)pQVar2 + lVar16 + 0x1c) == 1) {
          uVar14 = 6;
        }
        local_20 = CONCAT62(local_20._2_6_,uVar14);
        local_10 = CONCAT44(local_10._4_4_,CONCAT22(uStack_2e,local_30));
      }
      lVar15 = 0;
      iVar6 = iVar9;
    }
    else {
      uVar12 = remove_string(this,iVar9,uVar12,param_5);
      if (param_2 != -1) {
        insert_string(this,iVar6,*(undefined4 *)(lVar3 + 0x18),*(undefined4 *)(lVar3 + 0x14),
                      *(undefined4 *)(lVar3 + 0x1c),param_5);
        iVar6 = iVar6 + *(int *)(lVar3 + 0x14);
      }
    }
    appendUndoItem(this,(QTextUndoCommand *)&local_40);
    if (lVar15 != 0) {
      *(uint *)(lVar15 + 0x44) =
           *(uint *)(lVar15 + 0x44) & 0x80000000 | *(uint *)(this + 0x98) & 0x7fffffff;
    }
    if (param_2 != -1) {
      appendUndoItem(this,(QTextUndoCommand *)&local_20);
    }
    uVar13 = (ulong)uVar8;
  }
  if (uVar12 != 0) {
    unite(this,uVar12);
  }
  if (((byte)this[0x1a4] >> 2 & 1) == 0) {
    finishEdit(this);
  }
  return;
}

