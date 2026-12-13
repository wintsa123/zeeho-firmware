// 功能：调用 QQmlInstantiator::countChanged 处理状态变化。
// rea decompile_all
// name: QQmlInstantiatorPrivate::_q_modelUpdated
// address: 0x3397ec
// body: available
// range: 0x3397ec-0x339bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlInstantiatorPrivate::_q_modelUpdated(QQmlChangeSet const&, bool) */

void __thiscall
QQmlInstantiatorPrivate::_q_modelUpdated
          (QQmlInstantiatorPrivate *this,QQmlChangeSet *param_1,bool param_2)

{
  QQmlInstantiatorPrivate *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  _func_void_Node_ptr *p_Var5;
  char cVar6;
  long lVar7;
  QObject *pQVar8;
  undefined8 *puVar9;
  QQmlInstantiator *this_00;
  long lVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  long lVar18;
  _func_void_Node_ptr *local_40;
  undefined8 *local_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined8 *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((((byte)this[0x70] & 1) == 0) || (((byte)this[0x70] >> 1 & 1) != 0)) {
    return;
  }
  this_00 = *(QQmlInstantiator **)(this + 8);
  if (param_2) {
    regenerate(this);
    if (*(int *)(param_1 + 0x18) != 0) {
      QQmlInstantiator::countChanged(this_00);
    }
  }
  else {
    lVar13 = *(long *)param_1;
    pQVar1 = this + 0x98;
    iVar16 = 0;
    iVar3 = *(int *)(lVar13 + 4);
    local_40 = (_func_void_Node_ptr *)&QHashData::shared_null;
    lVar7 = *(long *)(lVar13 + 0x10);
    for (piVar17 = (int *)(lVar13 + lVar7); (int *)(lVar13 + lVar7 + (long)iVar3 * 0x10) != piVar17;
        piVar17 = piVar17 + 4) {
      iVar15 = *(int *)(*(long *)pQVar1 + 4);
      iVar4 = *piVar17;
      iVar2 = iVar4;
      if (iVar15 < iVar4) {
        iVar2 = iVar15;
      }
      iVar14 = iVar4 + piVar17[1];
      if (iVar15 < iVar4 + piVar17[1]) {
        iVar14 = iVar15;
      }
      iVar14 = iVar14 - iVar2;
      lVar18 = (long)iVar2 * 0x10;
      if (piVar17[2] < 0) {
        while (iVar14 = iVar14 + -1, iVar14 != -1) {
          pQVar8 = (QObject *)
                   FUN_001c2f98(*(long *)pQVar1 + lVar18 + *(long *)(*(long *)pQVar1 + 0x10));
          lVar10 = *(long *)pQVar1;
          FUN_0033a8d8(pQVar1,lVar10 + *(long *)(lVar10 + 0x10) + lVar18,
                       lVar10 + *(long *)(lVar10 + 0x10) + lVar18 + 0x10);
          QQmlInstantiator::objectRemoved(this_00,iVar2,pQVar8);
          if (pQVar8 != (QObject *)0x0) {
            (**(code **)(**(long **)(this + 0x88) + 0x78))(*(long **)(this + 0x88),pQVar8);
          }
        }
      }
      else {
        FUN_0033a7bc(&local_10,pQVar1,iVar2,iVar14);
        FUN_0033a384(&local_40,piVar17 + 2,&local_10);
        FUN_0033a140(&local_10);
        FUN_0033a72c(pQVar1);
        lVar11 = *(long *)pQVar1;
        lVar10 = *(long *)(lVar11 + 0x10);
        FUN_0033a72c(pQVar1);
        FUN_0033a8d8(pQVar1,lVar11 + lVar18 + lVar10,
                     *(long *)pQVar1 +
                     *(long *)(*(long *)pQVar1 + 0x10) + ((long)iVar2 + (long)iVar14) * 0x10);
      }
      iVar16 = iVar16 - piVar17[1];
    }
    lVar13 = *(long *)(param_1 + 8);
    pQVar1 = this + 0x98;
    lVar7 = *(long *)(lVar13 + 0x10);
    iVar3 = *(int *)(lVar13 + 4);
    for (piVar17 = (int *)(lVar13 + lVar7); p_Var5 = local_40,
        (int *)(lVar13 + lVar7 + (long)iVar3 * 0x10) != piVar17; piVar17 = piVar17 + 4) {
      iVar15 = *piVar17;
      iVar4 = *(int *)(*(long *)pQVar1 + 4);
      iVar2 = iVar15;
      if (iVar4 < iVar15) {
        iVar2 = iVar4;
      }
      if (piVar17[2] < 0) {
        if (iVar15 <= iVar4) {
          iVar4 = piVar17[1];
          local_10 = 0;
          uStack_8 = 0;
          FUN_0033a72c(pQVar1);
          FUN_0033aacc(pQVar1,*(long *)pQVar1 +
                              *(long *)(*(long *)pQVar1 + 0x10) + (long)iVar15 * 0x10,iVar4,
                       &local_10);
          FUN_001c0c3c(&local_10);
        }
        for (iVar15 = 0; iVar15 < piVar17[1]; iVar15 = iVar15 + 1) {
          pQVar8 = (QObject *)modelObject(this,iVar2 + iVar15,(bool)((byte)this[0x70] >> 3 & 1));
          if (pQVar8 != (QObject *)0x0) {
            _q_createdItem(this,iVar2 + iVar15,pQVar8);
          }
        }
      }
      else {
        if (*(int *)(local_40 + 0x14) == 0) {
LAB_00339a60:
          local_38 = &QArrayData::shared_null;
        }
        else {
          if (*(int *)(local_40 + 0x20) == 0) {
            uVar12 = 0;
          }
          else {
            uVar12 = piVar17[2] ^ *(uint *)(local_40 + 0x24);
          }
          puVar9 = (undefined8 *)FUN_0033a1b0(&local_40,piVar17 + 2,uVar12);
          if (p_Var5 == (_func_void_Node_ptr *)*puVar9) goto LAB_00339a60;
          FUN_0033a214(&local_38,(_func_void_Node_ptr *)*puVar9 + 0x10);
        }
        FUN_0033a7bc(auStack_30,pQVar1,0,iVar2);
        FUN_0033a214(auStack_28,auStack_30);
        FUN_0033a9b0(auStack_28,&local_38);
        FUN_0033a7bc(auStack_20,pQVar1,iVar2,0xffffffff);
        FUN_0033a214(&local_18,auStack_28);
        FUN_0033a9b0(&local_18,auStack_20);
        local_10 = *(undefined8 *)(this + 0x98);
        *(undefined8 **)(this + 0x98) = local_18;
        local_18 = &QArrayData::shared_null;
        FUN_0033a140(&local_10);
        FUN_0033a140(&local_18);
        FUN_0033a140(auStack_20);
        FUN_0033a140(auStack_28);
        FUN_0033a140(auStack_30);
        FUN_0033a140(&local_38);
      }
      iVar16 = iVar16 + piVar17[1];
    }
    if (iVar16 != 0) {
      QQmlInstantiator::countChanged(this_00);
    }
    cVar6 = FUN_001b88e8(local_40 + 0x10);
    if (cVar6 == '\0') {
      QHashData::free_helper(local_40);
    }
  }
  return;
}

