// 功能：功能未能确认；可见对 method_destroy、method_toString 的调用。
// rea decompile_all
// name: QV4::QObjectMethod::callInternal
// address: 0x2586d4
// body: available
// range: 0x2586d4-0x258beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QObjectMethod::callInternal(QV4::Value const*, QV4::Value const*, int) const */

undefined8 __thiscall
QV4::QObjectMethod::callInternal(QObjectMethod *this,Value *param_1,Value *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  int *piVar10;
  undefined8 *puVar11;
  long *plVar12;
  int *piVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  undefined8 *puVar17;
  ExecutionEngine *this_00;
  undefined8 *puVar18;
  int iVar19;
  undefined1 auVar20 [16];
  QString aQStack_110 [8];
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  undefined8 local_f8;
  ulong local_f0;
  ExecutionEngine *local_e8;
  undefined8 uStack_e0;
  undefined1 *local_d8;
  undefined1 *puStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 local_b8;
  undefined8 uStack_b0;
  ulong local_a8;
  ulong uStack_a0;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [32];
  undefined1 local_38 [16];
  ExecutionEngine *local_28 [5];
  
  plVar12 = *(long **)this;
  this_00 = *(ExecutionEngine **)(*plVar12 + 8);
  if ((int)plVar12[0xc] == -1) {
    uVar6 = method_destroy(this,this_00,param_2,param_3);
    return uVar6;
  }
  if ((int)plVar12[0xc] == -2) {
    uVar6 = method_toString(this,this_00);
    return uVar6;
  }
  uVar7 = FUN_002427c4(plVar12 + 9);
  FUN_00259f64((QQmlMetaObject *)&local_f8,uVar7);
  local_f0 = uVar7;
  lVar8 = FUN_002427c4(*(long *)this + 0x48);
  if (lVar8 == 0) {
    lVar8 = *(long *)(*(long *)this + 0x40);
    if (lVar8 == 0) {
      return 0;
    }
    local_f8 = *(undefined8 *)(*(long *)this + 0x58);
    local_f0 = *(ulong *)(lVar8 + 0x18) | 2;
  }
  puVar17 = &local_b8;
  FUN_00259f00(puVar17);
  lVar8 = *(long *)this;
  if (*(QQmlPropertyCache **)(lVar8 + 0x58) == (QQmlPropertyCache *)0x0) {
    puVar11 = (undefined8 *)FUN_002427c4(lVar8 + 0x48);
    iVar5 = (**(code **)*puVar11)();
    local_58._0_16_ = QMetaObject::method(iVar5);
    FUN_002f84b0(puVar17,local_58);
    if (local_b8._4_2_ != -1) {
      QMetaMethod::name();
      iVar3 = QMetaObject::methodOffset();
      iVar19 = *(int *)(*(long *)this + 0x60);
      do {
        iVar19 = iVar19 + -1;
        if (iVar19 < iVar3) goto LAB_0025895c;
        auVar20 = QMetaObject::method(iVar5);
        local_38 = auVar20;
        QMetaMethod::name();
        cVar2 = FUN_001c026c(auStack_98,&local_78);
        FUN_001b9960(&local_78);
      } while (cVar2 == '\0');
      uStack_b0._0_4_ = CONCAT22((short)iVar19,(undefined2)uStack_b0);
      local_b8 = local_b8 & 0xffffffff7fffffff | 0x8000000;
LAB_0025895c:
      FUN_001b9960(auStack_98);
      goto LAB_002587e0;
    }
  }
  else {
    puVar9 = (ulong *)QQmlPropertyCache::method
                                (*(QQmlPropertyCache **)(lVar8 + 0x58),*(int *)(lVar8 + 0x60));
    if (puVar9 != (ulong *)0x0) {
      local_b8 = *puVar9;
      uStack_b0 = puVar9[1];
      local_a8 = puVar9[2];
      uStack_a0 = puVar9[3];
LAB_002587e0:
      uStack_e0 = *(undefined8 *)(this_00 + 8);
      local_e8 = this_00;
      FUN_00214e20(auStack_98,&local_e8,param_3,param_2,param_1);
      lVar8 = FUN_0025a044(auStack_98,0);
      if (((uint)local_b8 >> 0x19 & 1) == 0) {
        if (((uint)local_b8 >> 0x1b & 1) == 0) {
          uVar6 = FUN_00258038((QQmlMetaObject *)&local_f8,puVar17,this_00,lVar8,0);
        }
        else {
          iVar3 = 0x7fffffff;
          iVar19 = 0x7fffffff;
          uVar6 = *(undefined8 *)(*(long *)this + 0x58);
          iVar5 = *(int *)(lVar8 + 0x28);
          FUN_00259f00(&local_78);
          FUN_00259f00();
          puVar18 = *(undefined8 **)(this_00 + 8);
          *(undefined8 **)(this_00 + 8) = puVar18 + 1;
          *puVar18 = 0;
          puVar11 = puVar17;
          do {
            local_38._8_8_ = local_28;
            local_38._0_8_ = 9;
            if ((*(byte *)((long)puVar11 + 2) >> 6 & 1) == 0) {
              piVar13 = (int *)0x0;
              iVar16 = 0;
LAB_00258a20:
              if ((iVar16 <= iVar5) && (iVar1 = iVar5 - iVar16, iVar1 <= iVar19)) {
                iVar15 = 0;
                for (lVar14 = 0; (int)lVar14 < iVar16; lVar14 = lVar14 + 1) {
                  iVar4 = piVar13[lVar14];
                  *puVar18 = *(undefined8 *)(lVar8 + lVar14 * 8 + 0x30);
                  iVar4 = FUN_00253dc0(puVar18,iVar4);
                  iVar15 = iVar15 + iVar4;
                }
                if (iVar1 < iVar19 || iVar15 < iVar3) {
                  local_78 = (undefined1 *)*puVar11;
                  uStack_70 = puVar11[1];
                  local_68 = puVar11[2];
                  uStack_60 = puVar11[3];
                  iVar19 = iVar1;
                  iVar3 = iVar15;
                }
                if (iVar19 == 0 && iVar3 == 0) {
                  FUN_0025a128((QVarLengthArray *)local_38);
                  break;
                }
              }
            }
            else {
              piVar10 = (int *)QQmlMetaObject::methodParameterTypes
                                         ((QQmlMetaObject *)&local_f8,
                                          (int)*(short *)((long)puVar11 + 4),
                                          (QVarLengthArray *)local_38,(QByteArray *)0x0);
              if (piVar10 != (int *)0x0) {
                piVar13 = piVar10 + 1;
                iVar16 = *piVar10;
                goto LAB_00258a20;
              }
            }
            FUN_0025a128((QVarLengthArray *)local_38);
            puVar11 = (undefined8 *)FUN_00253c6c((QQmlMetaObject *)&local_f8,puVar11,local_58,uVar6)
            ;
          } while (puVar11 != (undefined8 *)0x0);
          if (local_78._4_2_ == -1) {
            FUN_001d5efc((QVarLengthArray *)local_38,
                         "Unable to determine callable overload.  Candidates are:");
            FUN_00259bfc(aQStack_110,local_38._0_8_,local_38._8_8_);
            do {
              FUN_001d5efc(auStack_c8,&DAT_0038f36e);
              iVar5 = FUN_00259fd8((QQmlMetaObject *)&local_f8);
              auVar20 = QMetaObject::method(iVar5);
              local_38 = auVar20;
              QMetaMethod::methodSignature();
              FUN_00259b78(auStack_108,auStack_100);
              local_d8 = auStack_c8;
              puStack_d0 = auStack_108;
              FUN_001cc374(aQStack_110,&local_d8);
              FUN_001be5ec(auStack_108);
              FUN_001b9960(auStack_100);
              puVar17 = (undefined8 *)
                        FUN_00253c6c((QQmlMetaObject *)&local_f8,puVar17,local_58,uVar6);
            } while (puVar17 != (undefined8 *)0x0);
            uVar6 = ExecutionEngine::throwError(this_00,aQStack_110);
            FUN_001be5ec(aQStack_110);
          }
          else {
            uVar6 = FUN_00258038((QQmlMetaObject *)&local_f8,&local_78,this_00,lVar8,0);
          }
          *(undefined8 **)(this_00 + 8) = puVar18;
        }
      }
      else {
        puVar17 = *(undefined8 **)(local_e8 + 8);
        *(undefined8 **)(local_e8 + 8) = puVar17 + 1;
        *puVar17 = 0;
        local_78 = local_38;
        *(undefined8 *)(lVar8 + 0x18) = 0;
        local_58._8_8_ = &local_78;
        local_58._0_8_ = 0;
        local_38._0_8_ = lVar8;
        local_38._8_8_ = puVar17;
        local_28[0] = this_00;
        FUN_002f8360((QQmlMetaObject *)&local_f8,0,(long)local_b8._4_2_,local_58);
        uVar6 = *puVar17;
      }
      *(undefined8 *)(local_e8 + 8) = uStack_e0;
      return uVar6;
    }
  }
  return 0;
}

