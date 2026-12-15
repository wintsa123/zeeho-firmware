// 功能：QQmlAbstractBinding：添加 ToObject。
// rea decompile_all
// name: QQmlAbstractBinding::addToObject
// address: 0x30e764
// body: available
// range: 0x30e764-0x30e94f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlAbstractBinding::addToObject() */

void __thiscall QQmlAbstractBinding::addToObject(QQmlAbstractBinding *this)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  char cVar5;
  QObjectPrivate *pQVar6;
  long lVar7;
  QObject *pQVar8;
  QObject *pQVar9;
  QQmlAbstractBinding *this_00;
  ulong uVar10;
  uint uVar11;
  uint local_8 [2];
  
  uVar10 = *(ulong *)(this + 0x10) & 0xfffffffffffffffc;
  pQVar6 = *(QObjectPrivate **)(uVar10 + 8);
  if (((byte)pQVar6[0x20] & 0xc) == 0) {
    pQVar9 = *(QObject **)(pQVar6 + 0x60);
    if (pQVar9 == (QObject *)0x0) {
      pQVar9 = (QObject *)QQmlData::createQQmlData(pQVar6);
    }
  }
  else {
    pQVar9 = (QObject *)0x0;
  }
  local_8[0] = *(uint *)(this + 0xc);
  if (local_8[0] == 0xffffffff) {
    uVar11 = 0xffffffff;
  }
  else {
    uVar11 = local_8[0] & 0xffff;
  }
  uVar4 = (uVar11 & 0x7fffffff) >> 5;
  cVar5 = FUN_0030eb6c(local_8);
  if (cVar5 == '\0') {
    FUN_0030eb8c(this,*(undefined8 *)(pQVar9 + 0x38));
    lVar7 = *(long *)(pQVar9 + 0x38);
    if (lVar7 != 0) {
      *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + -1;
    }
    iVar2 = *(int *)(this + 8);
    *(QQmlAbstractBinding **)(pQVar9 + 0x38) = this;
    uVar3 = *(ushort *)(pQVar9 + 2);
    *(int *)(this + 8) = iVar2 + 1;
    if (uVar3 == 2) {
      pQVar8 = pQVar9 + 8;
    }
    else {
      pQVar8 = *(QObject **)(pQVar9 + 8);
    }
    if (uVar3 < uVar4 || uVar3 == uVar4) {
      pQVar8 = (QObject *)QQmlData::growBits(pQVar9,(int)uVar10);
    }
    lVar7 = (ulong)uVar4 * 8;
    *(ulong *)(pQVar8 + lVar7) = *(ulong *)(pQVar8 + lVar7) | 1L << (uVar11 << 1 & 0x3f);
  }
  else {
    if (uVar4 < *(ushort *)(pQVar9 + 2)) {
      if (*(ushort *)(pQVar9 + 2) == 2) {
        pQVar8 = pQVar9 + 8;
      }
      else {
        pQVar8 = *(QObject **)(pQVar9 + 8);
      }
      if ((1L << (uVar11 << 1 & 0x3f) & *(ulong *)(pQVar8 + (ulong)uVar4 * 8)) != 0) {
        for (this_00 = *(QQmlAbstractBinding **)(pQVar9 + 0x38);
            this_00 != (QQmlAbstractBinding *)0x0;
            this_00 = (QQmlAbstractBinding *)(*(ulong *)(this_00 + 0x18) & 0xfffffffffffffffc)) {
          uVar4 = *(uint *)(this_00 + 0xc);
          if (uVar4 == 0xffffffff) {
            uVar1 = 0xffffffff;
          }
          else {
            uVar1 = uVar4 & 0xffff;
          }
          if (uVar11 == uVar1) {
            local_8[0] = uVar4;
            cVar5 = FUN_0030eb6c(local_8);
            if (cVar5 == '\0') goto LAB_0030e86c;
          }
        }
      }
    }
    this_00 = operator_new(0x28);
    FUN_0030ece0(this_00,uVar10,uVar11);
    addToObject(this_00);
LAB_0030e86c:
    FUN_0030eb8c(this,*(undefined8 *)(this_00 + 0x20));
    FUN_002cdf28(this_00 + 0x20,this);
  }
  *(ulong *)(this + 0x18) = *(ulong *)(this + 0x18) | 1;
  return;
}

