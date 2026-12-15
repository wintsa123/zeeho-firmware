// 功能：功能未能确认；可见对 QQmlError::isValid、QQmlAbstractBinding::removeFromObject 的调用。
// rea decompile_all
// name: QQmlObjectCreator::finalize
// address: 0x31a5e0
// body: available
// range: 0x31a5e0-0x31a983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QQmlObjectCreator::finalize(QQmlInstantiationInterrupt&) */

undefined8 __thiscall
QQmlObjectCreator::finalize(QQmlObjectCreator *this,QQmlInstantiationInterrupt *param_1)

{
  QQmlObjectCreator *pQVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  QQmlComponentAttached *this_00;
  undefined8 uVar12;
  QQmlAbstractBinding *pQVar13;
  QQmlAbstractBinding *pQVar14;
  long *plVar15;
  undefined8 *local_38;
  undefined1 auStack_30 [16];
  char local_20;
  QQmlAbstractBinding *local_18;
  long local_10;
  undefined4 local_8;
  
  *(undefined4 *)(this + 8) = 4;
  pQVar1 = this + 0x58;
  FUN_00319f88(auStack_30,this);
  lVar11 = *(long *)(*(long *)(this + 0x10) + 8);
  uVar12 = *(undefined8 *)(lVar11 + 0xc0);
  *(QQmlObjectCreator **)(lVar11 + 0xc0) = this;
  while( true ) {
    lVar6 = *(long *)pQVar1;
    if (*(int *)(lVar6 + 0x24) == 0) break;
    uVar7 = *(int *)(lVar6 + 0x24) - 1;
    lVar9 = *(long *)(lVar6 + 0x18);
    *(uint *)(lVar6 + 0x24) = uVar7;
    uVar8 = -(ulong)(uVar7 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar7 << 3;
    pQVar13 = *(QQmlAbstractBinding **)(lVar9 + uVar8);
    if (pQVar13 != (QQmlAbstractBinding *)0x0) {
      *(int *)(pQVar13 + 8) = *(int *)(pQVar13 + 8) + 1;
    }
    FUN_002cdf00(lVar9 + uVar8);
    local_18 = pQVar13;
    if ((*(ulong *)(pQVar13 + 0x18) & 1) != 0) {
      lVar6 = FUN_001c05e8(*(ulong *)(pQVar13 + 0x10) & 0xfffffffffffffffc,0);
      uVar7 = *(uint *)(local_18 + 0xc);
      if (uVar7 != 0xffffffff) {
        uVar7 = uVar7 & 0xffff;
      }
      uVar7 = uVar7 * 2 + 1;
      uVar2 = uVar7 >> 6;
      if (uVar2 < *(ushort *)(lVar6 + 2)) {
        if (*(ushort *)(lVar6 + 2) == 2) {
          lVar6 = lVar6 + 8;
        }
        else {
          lVar6 = *(long *)(lVar6 + 8);
        }
        lVar9 = (ulong)uVar2 * 8;
        *(ulong *)(lVar6 + lVar9) =
             *(ulong *)(lVar6 + lVar9) & (1L << (uVar7 & 0x3f) ^ 0xffffffffffffffffU);
      }
      (**(code **)(*(long *)local_18 + 0x20))(local_18,1,3);
      cVar4 = (**(code **)(*(long *)local_18 + 0x18))();
      pQVar13 = local_18;
      if (cVar4 == '\0') {
        if (local_18 == (QQmlAbstractBinding *)0x0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x31a984);
          (*pcVar3)();
        }
        pQVar14 = local_18 + -0x50;
        if ((((QQmlError *)(*(ulong *)(local_18 + -0x38) & 0xfffffffffffffffc) == (QQmlError *)0x0)
            || (cVar4 = QQmlError::isValid((QQmlError *)
                                           (*(ulong *)(local_18 + -0x38) & 0xfffffffffffffffc)),
               cVar4 == '\0')) &&
           ((cVar4 = (**(code **)(*(long *)(pQVar13 + -0x50) + 0x40))(pQVar14), cVar4 == '\0' &&
            ((lVar6 = *(long *)(pQVar13 + -0x30), lVar6 != 0 &&
             ((*(byte *)(lVar6 + 0x14) >> 3 & 1) == 0)))))) {
          QQmlAbstractBinding::removeFromObject(local_18);
        }
      }
      if ((local_20 != '\0') || (cVar4 = FUN_002d2c68(param_1), cVar4 != '\0')) {
        FUN_002cdf00(&local_18);
        goto LAB_0031a798;
      }
    }
    FUN_002cdf00(&local_18);
  }
  cVar4 = QQmlVME::componentCompleteEnabled();
  if (cVar4 == '\0') {
LAB_0031a7d4:
    lVar6 = 0;
    while( true ) {
      lVar9 = *(long *)pQVar1;
      iVar5 = FUN_001c02bc(lVar9 + 0x58);
      local_18 = *(QQmlAbstractBinding **)(lVar9 + 0x58);
      if (iVar5 <= (int)lVar6) break;
      plVar15 = *(long **)(local_18 + (*(int *)(local_18 + 8) + lVar6) * 8 + 0x10);
      local_18 = (QQmlAbstractBinding *)*plVar15;
      local_10 = plVar15[1];
      if (local_18 != (QQmlAbstractBinding *)0x0) {
        FUN_001c0a20();
      }
      local_8 = (undefined4)plVar15[2];
      if (((local_18 != (QQmlAbstractBinding *)0x0) &&
          (iVar5 = FUN_0020f97c(local_18 + 4), iVar5 != 0)) && (local_10 != 0)) {
        local_38 = (undefined8 *)0x0;
        QMetaObject::metacall(local_10,0,local_8,&local_38);
      }
      lVar6 = lVar6 + 1;
      if (local_20 != '\0') {
        FUN_001c0c3c(&local_18);
        goto LAB_0031a798;
      }
      FUN_001c0c3c(&local_18);
    }
    local_38 = &QListData::shared_null;
    *(undefined8 **)(lVar9 + 0x58) = &QListData::shared_null;
    FUN_0031e3b4(&local_18);
    FUN_0031e3b4(&local_38);
    do {
      this_00 = *(QQmlComponentAttached **)(*(long *)pQVar1 + 0x50);
      if (this_00 == (QQmlComponentAttached *)0x0) {
        *(undefined4 *)(this + 8) = 5;
        uVar10 = *(undefined8 *)(*(long *)pQVar1 + 8);
        goto LAB_0031a79c;
      }
      FUN_0031e2f8(this_00);
      lVar6 = FUN_001c05e8(*(undefined8 *)(*(long *)(this_00 + 8) + 0x10),0);
      lVar6 = *(long *)(lVar6 + 0x20);
      *(long *)(this_00 + 0x10) = lVar6 + 0xb0;
      *(undefined8 *)(this_00 + 0x18) = *(undefined8 *)(lVar6 + 0xb0);
      *(QQmlComponentAttached **)(lVar6 + 0xb0) = this_00;
      if (*(long *)(this_00 + 0x18) != 0) {
        *(QQmlComponentAttached **)(*(long *)(this_00 + 0x18) + 0x10) = this_00 + 0x18;
      }
      cVar4 = QQmlVME::componentCompleteEnabled();
      if (cVar4 != '\0') {
        QQmlComponentAttached::completed(this_00);
      }
    } while ((local_20 == '\0') && (cVar4 = FUN_002d2c68(param_1), cVar4 == '\0'));
  }
  else {
    do {
      lVar6 = *(long *)pQVar1;
      if (*(int *)(lVar6 + 0x34) == 0) goto LAB_0031a7d4;
      iVar5 = *(int *)(lVar6 + 0x34) + -1;
      *(int *)(lVar6 + 0x34) = iVar5;
      plVar15 = *(long **)(*(long *)(lVar6 + 0x28) + (long)iVar5 * 8);
      if ((plVar15 != (long *)0x0) && (plVar15[1] != 0)) {
        pcVar3 = *(code **)(*plVar15 + 0x18);
        plVar15[1] = 0;
        (*pcVar3)();
      }
    } while ((local_20 == '\0') && (cVar4 = FUN_002d2c68(param_1), cVar4 == '\0'));
  }
LAB_0031a798:
  uVar10 = 0;
LAB_0031a79c:
  *(undefined8 *)(lVar11 + 0xc0) = uVar12;
  FUN_0031e524(auStack_30);
  return uVar10;
}

