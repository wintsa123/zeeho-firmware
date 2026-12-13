// 功能：QQmlAbstractBinding：移除 FromObject。
// rea decompile_all
// name: QQmlAbstractBinding::removeFromObject
// address: 0x30e950
// body: available
// range: 0x30e950-0x30eb6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QQmlAbstractBinding::removeFromObject() */

void __thiscall QQmlAbstractBinding::removeFromObject(QQmlAbstractBinding *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  code *pcVar5;
  char cVar6;
  QQmlAbstractBinding *pQVar7;
  ulong uVar8;
  long lVar9;
  QQmlAbstractBinding *pQVar10;
  uint uVar11;
  uint local_10 [2];
  QQmlAbstractBinding *local_8;
  
  uVar8 = *(ulong *)(this + 0x18);
  if ((uVar8 & 1) == 0) {
    return;
  }
  *(ulong *)(this + 0x18) = uVar8 & 0xfffffffffffffffe;
  lVar9 = *(long *)((*(ulong *)(this + 0x10) & 0xfffffffffffffffc) + 8);
  if ((*(byte *)(lVar9 + 0x20) & 0xc) == 0) {
    lVar9 = *(long *)(lVar9 + 0x60);
  }
  else {
    lVar9 = 0;
  }
  local_8 = (QQmlAbstractBinding *)0x0;
  FUN_002cdf28(&local_8,uVar8 & 0xfffffffffffffffc);
  FUN_0030eb8c(this,0);
  local_10[0] = *(uint *)(this + 0xc);
  if (local_10[0] == 0xffffffff) {
    uVar11 = 0xffffffff;
  }
  else {
    uVar11 = local_10[0] & 0xffff;
  }
  cVar6 = FUN_0030eb6c(local_10);
  pQVar10 = *(QQmlAbstractBinding **)(lVar9 + 0x38);
  if (cVar6 == '\0') {
    if (this == pQVar10) {
      if (local_8 != (QQmlAbstractBinding *)0x0) {
        *(int *)(local_8 + 8) = *(int *)(local_8 + 8) + 1;
      }
      iVar3 = *(int *)(this + 8);
      *(QQmlAbstractBinding **)(lVar9 + 0x38) = local_8;
      *(int *)(this + 8) = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        (**(code **)(*(long *)this + 8))(this);
      }
    }
    else {
      for (; this != (QQmlAbstractBinding *)(*(ulong *)(pQVar10 + 0x18) & 0xfffffffffffffffc);
          pQVar10 = (QQmlAbstractBinding *)(*(ulong *)(pQVar10 + 0x18) & 0xfffffffffffffffc)) {
      }
      FUN_0030eb8c(pQVar10);
    }
    uVar2 = (uVar11 & 0x7fffffff) >> 5;
    if (uVar2 < *(ushort *)(lVar9 + 2)) {
      if (*(ushort *)(lVar9 + 2) == 2) {
        lVar9 = lVar9 + 8;
      }
      else {
        lVar9 = *(long *)(lVar9 + 8);
      }
      lVar4 = (ulong)uVar2 * 8;
      *(ulong *)(lVar9 + lVar4) =
           *(ulong *)(lVar9 + lVar4) & (1L << ((uVar11 & 0x1f) << 1) ^ 0xffffffffffffffffU);
    }
LAB_0030ea7c:
    FUN_002cdf00(&local_8);
    return;
  }
  do {
    if (pQVar10 == (QQmlAbstractBinding *)0x0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x30eb68);
      (*pcVar5)();
    }
    uVar2 = *(uint *)(pQVar10 + 0xc);
    if (uVar2 == 0xffffffff) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = uVar2 & 0xffff;
    }
    if (uVar11 == uVar1) {
      local_10[0] = uVar2;
      cVar6 = FUN_0030eb6c(local_10);
      if (cVar6 == '\0') {
        pQVar7 = *(QQmlAbstractBinding **)(pQVar10 + 0x20);
        if (this == pQVar7) {
          if (pQVar7 != local_8) {
            if (local_8 != (QQmlAbstractBinding *)0x0) {
              *(int *)(local_8 + 8) = *(int *)(local_8 + 8) + 1;
            }
            *(QQmlAbstractBinding **)(pQVar10 + 0x20) = local_8;
            iVar3 = *(int *)(pQVar7 + 8);
            *(int *)(pQVar7 + 8) = iVar3 + -1;
            if (iVar3 + -1 == 0) {
              (**(code **)(*(long *)pQVar7 + 8))();
            }
          }
        }
        else {
          do {
            pQVar7 = (QQmlAbstractBinding *)(*(ulong *)(pQVar7 + 0x18) & 0xfffffffffffffffc);
          } while (this != pQVar7);
          FUN_0030eb8c();
        }
        goto LAB_0030ea7c;
      }
    }
    pQVar10 = (QQmlAbstractBinding *)(*(ulong *)(pQVar10 + 0x18) & 0xfffffffffffffffc);
  } while( true );
}

