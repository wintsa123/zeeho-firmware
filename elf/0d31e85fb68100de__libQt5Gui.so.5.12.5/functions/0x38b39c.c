// 功能：QShaderGraph：创建 Statements。
// rea decompile_all
// name: QShaderGraph::createStatements
// address: 0x38b39c
// body: available
// range: 0x38b39c-0x38be1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QShaderGraph::createStatements(QStringList const&) const */

void __thiscall QShaderGraph::createStatements(QShaderGraph *this,QStringList *param_1)

{
  undefined1 *puVar1;
  QShaderGraph *pQVar2;
  QArrayData *pQVar3;
  uint uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  QShaderNode *pQVar11;
  undefined8 *puVar12;
  _func_void_Node_ptr_void_ptr *p_Var13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  undefined8 *puVar17;
  QShaderGraph *pQVar18;
  uint uVar19;
  undefined **ppuVar20;
  undefined8 uVar21;
  long *in_x8;
  long lVar22;
  QShaderNode *pQVar23;
  undefined *puVar24;
  undefined1 auVar25 [16];
  undefined1 auStack_f0 [8];
  undefined8 *local_e8;
  undefined8 *local_e0;
  _func_void_Node_ptr_void_ptr *local_d8;
  long local_d0;
  QArrayData *local_c8;
  long local_c0;
  undefined8 *local_b8;
  long local_b0;
  undefined8 uStack_a8;
  long local_a0;
  undefined8 uStack_98;
  QShaderGraph *local_90;
  undefined8 uStack_88;
  undefined1 local_80 [3] [16];
  long local_50 [2];
  undefined1 local_40 [16];
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  FUN_00200494(auStack_f0);
  local_40._0_8_ = this;
  FUN_00200494(local_40 + 8,auStack_f0);
  local_e8 = &QArrayData::shared_null;
  lVar9 = *(long *)local_40._0_8_;
  lVar22 = *(long *)(lVar9 + 0x10);
  lVar10 = FUN_0038ab50();
  FUN_00200494(&local_90,local_40 + 8);
  for (lVar9 = lVar9 + lVar22; lVar9 != lVar10; lVar9 = lVar9 + 0x30) {
    QShaderNode::layers();
    cVar5 = FUN_0038ac3c(&local_90,(QUuid *)local_80);
    FUN_001fdc70((QUuid *)local_80);
    if (cVar5 != '\0') {
      FUN_0038ccd8(&local_e8,lVar9);
    }
  }
  puVar1 = local_40 + 8;
  FUN_001fdc70(&local_90);
  FUN_001fdc70(puVar1);
  local_40._0_8_ = this;
  FUN_00200494(puVar1,auStack_f0);
  local_e0 = &QArrayData::shared_null;
  lVar9 = *(long *)(local_40._0_8_ + 8);
  lVar22 = *(long *)(lVar9 + 0x10);
  lVar10 = FUN_0038ab68();
  FUN_00200494((QUuid *)local_80,puVar1);
  for (lVar9 = lVar9 + lVar22; lVar9 != lVar10; lVar9 = lVar9 + 0x38) {
    cVar5 = FUN_0038ac3c((QUuid *)local_80,lVar9);
    if (cVar5 != '\0') {
      FUN_0038c618(&local_e0,lVar9);
    }
  }
  FUN_001fdc70((QUuid *)local_80);
  FUN_001fdc70(local_40 + 8);
  iVar7 = 0;
  FUN_0038cdf8(&local_a0,&local_e8);
  ppuVar20 = &PTR_LAB_0048e000;
  local_d8 = (_func_void_Node_ptr_void_ptr *)&QHashData::shared_null;
  pQVar23 = (QShaderNode *)(local_a0 + *(long *)(local_a0 + 0x10));
  pQVar11 = (QShaderNode *)FUN_0038ab50();
  do {
    if (pQVar23 == pQVar11) {
      FUN_0038c050(&local_a0);
      *in_x8 = (long)&QArrayData::shared_null;
      FUN_0038c250(&local_d0,&local_e0);
      FUN_0038cdf8(&local_90,&local_e8);
      local_80[0]._0_8_ = &QArrayData::shared_null;
      pQVar23 = (QShaderNode *)(local_90 + *(long *)(local_90 + 0x10));
      pQVar11 = (QShaderNode *)FUN_0038ab50();
      for (; pQVar23 != pQVar11; pQVar23 = pQVar23 + 0x30) {
        cVar5 = QShaderNode::type(pQVar23);
        if (cVar5 == '\x02') {
          FUN_0038ccd8((QUuid *)local_80,pQVar23);
        }
      }
      local_c8 = (QArrayData *)&QArrayData::shared_null;
      pQVar23 = (QShaderNode *)(local_80[0]._0_8_ + *(long *)(local_80[0]._0_8_ + 0x10));
      pQVar11 = (QShaderNode *)FUN_0038ab50();
      for (; pQVar23 != pQVar11; pQVar23 = pQVar23 + 0x30) {
        auVar25 = QShaderNode::uuid(pQVar23);
        local_40 = auVar25;
        FUN_0038d2b8(&local_c8,(Statement *)local_40);
      }
      FUN_0038c050((QUuid *)local_80);
      FUN_0038c050(&local_90);
      while (*(int *)(local_c8 + 4) != 0) {
        FUN_0038d374(&local_c8);
        pQVar3 = local_c8 + *(long *)(local_c8 + 0x10);
        lVar9 = *(long *)pQVar3;
        uVar21 = *(undefined8 *)(pQVar3 + 8);
        if ((pQVar3 != pQVar3 + 0x10) && ((*(uint *)(local_c8 + 8) & 0x7fffffff) != 0)) {
          FUN_0038d374(&local_c8);
          memmove(local_c8 + *(long *)(local_c8 + 0x10),local_c8 + *(long *)(local_c8 + 0x10) + 0x10
                  ,((long)*(int *)(local_c8 + 4) + -1) * 0x10);
          *(int *)(local_c8 + 4) = *(int *)(local_c8 + 4) + -1;
        }
        local_b0 = lVar9;
        uStack_a8 = uVar21;
        FUN_0038c250(&local_c0,&local_e0);
        FUN_0038cf1c((QUuid *)local_80,&local_d8,&local_b0);
        lVar9 = local_c0 + *(long *)(local_c0 + 0x10);
        lVar10 = FUN_0038ab68();
        for (; lVar10 != lVar9; lVar9 = lVar9 + 0x38) {
          cVar5 = FUN_0038be24(lVar9 + 0x20,&local_b0);
          if (cVar5 != '\0') {
            FUN_0038cf1c((Statement *)local_40,&local_d8,lVar9 + 8);
            iVar7 = Statement::portIndex((Statement *)local_40,1,lVar9 + 0x18);
            iVar8 = Statement::portIndex((Statement *)local_80,0,lVar9 + 0x30);
            if ((iVar7 >= 0 && iVar8 < 0) == iVar7 < 0) {
              FUN_003467fc(&local_b8,&local_8);
              puVar12 = local_b8;
              lVar22 = local_b8[2];
              cVar5 = FUN_001f4c20(local_50[0]);
              if (cVar5 != '\0') {
                if ((*(uint *)(local_50[0] + 8) & 0x7fffffff) == 0) {
                  local_50[0] = FUN_0038c1a4(0,2);
                }
                else {
                  FUN_0027ab48(local_50,*(undefined4 *)(local_50[0] + 4),
                               *(uint *)(local_50[0] + 8) & 0x7fffffff,0);
                }
              }
              *(undefined4 *)(local_50[0] + *(long *)(local_50[0] + 0x10) + (long)iVar8 * 4) =
                   *(undefined4 *)((long)puVar12 + lVar22 + (long)iVar7 * 4);
              FUN_0027a798(&local_b8);
            }
            FUN_0038c018((Statement *)local_40);
          }
        }
        FUN_0038cfc8();
        FUN_0038c018((QUuid *)local_80);
        FUN_0038c104(&local_c0);
        local_b8 = &QArrayData::shared_null;
        lVar9 = local_d0 + *(long *)(local_d0 + 0x10);
        lVar10 = FUN_0038ab68();
        local_a0 = local_b0;
        uStack_98 = uStack_a8;
        for (; lVar9 != lVar10; lVar9 = lVar9 + 0x38) {
          cVar5 = FUN_0038be24(lVar9 + 0x20,&local_a0);
          if (cVar5 != '\0') {
            FUN_0038c618(&local_b8,lVar9);
          }
        }
        lVar9 = (long)local_b8 + local_b8[2];
        lVar10 = FUN_0038ab68();
        for (; lVar9 != lVar10; lVar9 = lVar9 + 0x38) {
          FUN_0038d77c(&local_d0,lVar9);
          pQVar18 = *(QShaderGraph **)(lVar9 + 8);
          uVar21 = *(undefined8 *)(lVar9 + 0x10);
          local_80[0]._0_8_ = &QArrayData::shared_null;
          lVar22 = local_d0 + *(long *)(local_d0 + 0x10);
          local_40._0_8_ = pQVar18;
          local_40._8_8_ = uVar21;
          lVar16 = FUN_0038ab68();
          local_90 = pQVar18;
          uStack_88 = uVar21;
          for (; lVar22 != lVar16; lVar22 = lVar22 + 0x38) {
            cVar5 = FUN_0038be24(lVar22 + 8,&local_90);
            if (cVar5 != '\0') {
              FUN_0038c618((QUuid *)local_80,lVar22);
            }
          }
          if (*(int *)(local_80[0]._0_8_ + 4) == 0) {
            FUN_0038c930(&local_c8,(Statement *)local_40);
          }
          FUN_0038c104((QUuid *)local_80);
        }
        FUN_0038c104(&local_b8);
      }
      FUN_0038aad4();
      puVar12 = (undefined8 *)(*in_x8 + *(long *)(*in_x8 + 0x10));
      FUN_0038aad4();
      lVar9 = *in_x8;
      puVar17 = (undefined8 *)(lVar9 + *(long *)(lVar9 + 0x10) + (long)*(int *)(lVar9 + 4) * 0x40);
      if (puVar12 != puVar17) {
        puVar24 = ppuVar20[0x1d0];
        for (; puVar17 = puVar17 + -8, puVar12 < puVar17; puVar12 = puVar12 + 8) {
          local_40._0_8_ = *puVar12;
          local_40._8_8_ = puVar12[1];
          local_30 = puVar12[2];
          puVar12[2] = &QListData::shared_null;
          local_28 = puVar12[3];
          puVar12[3] = &QArrayData::shared_null;
          local_20 = puVar12[4];
          puVar12[4] = puVar24;
          local_18 = puVar12[5];
          puVar12[5] = &QArrayData::shared_null;
          local_10 = (undefined8 *)puVar12[6];
          puVar12[6] = &QArrayData::shared_null;
          local_8 = (undefined8 *)puVar12[7];
          puVar12[7] = &QArrayData::shared_null;
          FUN_0038d3e4(puVar12,puVar17);
          FUN_0038d3e4(puVar17,(Statement *)local_40);
          FUN_0038c018((Statement *)local_40);
        }
      }
      cVar5 = FUN_001f3758(local_c8);
      if (cVar5 == '\0') {
        QArrayData::deallocate(local_c8,0x10,8);
      }
      FUN_0038c104(&local_d0);
      cVar5 = FUN_001f3758(local_d8 + 0x10);
      if (cVar5 == '\0') {
        QHashData::free_helper((_func_void_Node_ptr *)local_d8);
      }
      FUN_0038c104(&local_e0);
      FUN_0038c050(&local_e8);
      FUN_001fdc70(auStack_f0);
      return;
    }
    auVar25 = QShaderNode::uuid(pQVar23);
    local_40._0_8_ = (QShaderGraph *)0x0;
    local_40._8_8_ = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = (undefined8 *)0x0;
    local_8 = (undefined8 *)0x0;
    local_80[0] = auVar25;
    FUN_0038be74((Statement *)local_40);
    local_10 = &QArrayData::shared_null;
    local_8 = &QArrayData::shared_null;
    FUN_0038d118((Statement *)local_40,pQVar23);
    QShaderNode::ports();
    pQVar2 = local_90 + *(long *)(local_90 + 0x10) + (long)*(int *)(local_90 + 4) * 0x10;
    for (pQVar18 = local_90 + *(long *)(local_90 + 0x10); pQVar2 != pQVar18;
        pQVar18 = pQVar18 + 0x10) {
      if (*pQVar18 == (QShaderGraph)0x0) {
        uVar19 = *(int *)((long)local_10 + 4) + 1;
        uVar4 = *(uint *)(local_10 + 1) & 0x7fffffff;
        cVar5 = FUN_001f4c20();
        if (cVar5 == '\0') {
          if (uVar4 < uVar19) {
            lVar9 = 8;
            goto LAB_0038b644;
          }
        }
        else {
          lVar9 = (ulong)(uVar4 < uVar19) << 3;
LAB_0038b644:
          if (uVar4 < uVar19) {
            uVar19 = *(int *)((long)local_10 + 4) + 1;
          }
          else {
            uVar19 = *(uint *)(local_10 + 1) & 0x7fffffff;
          }
          FUN_0027ab48(&local_10,*(int *)((long)local_10 + 4),uVar19,lVar9);
        }
        lVar9 = local_10[2] + (long)*(int *)((long)local_10 + 4) * 4;
        if ((long)local_10 + lVar9 != 0) {
          *(undefined4 *)((long)local_10 + lVar9) = 0xffffffff;
        }
        *(int *)((long)local_10 + 4) = *(int *)((long)local_10 + 4) + 1;
      }
      else {
        uVar19 = *(int *)((long)local_8 + 4) + 1;
        uVar4 = *(uint *)(local_8 + 1) & 0x7fffffff;
        cVar5 = FUN_001f4c20();
        if (cVar5 == '\0') {
          if (uVar4 < uVar19) {
            lVar9 = 8;
            goto LAB_0038b6e4;
          }
          puVar12 = local_8;
          puVar17 = (undefined8 *)(local_8[2] + (long)*(int *)((long)local_8 + 4) * 4);
        }
        else {
          lVar9 = (ulong)(uVar4 < uVar19) << 3;
LAB_0038b6e4:
          if (uVar4 < uVar19) {
            uVar19 = *(int *)((long)local_8 + 4) + 1;
          }
          else {
            uVar19 = *(uint *)(local_8 + 1) & 0x7fffffff;
          }
          FUN_0027ab48(&local_8,*(int *)((long)local_8 + 4),uVar19,lVar9);
          puVar12 = (undefined8 *)(local_8[2] + (long)*(int *)((long)local_8 + 4) * 4);
          puVar17 = local_8;
        }
        *(int *)((long)puVar17 + (long)puVar12) = iVar7;
        iVar7 = iVar7 + 1;
        *(int *)((long)local_8 + 4) = *(int *)((long)local_8 + 4) + 1;
      }
    }
    FUN_0038a190(&local_90);
    cVar5 = FUN_001f4c20(local_d8 + 0x10);
    if (cVar5 != '\0') {
      p_Var13 = (_func_void_Node_ptr_void_ptr *)
                QHashData::detach_helper
                          (local_d8,(_func_void_Node_ptr *)&LAB_0038d0e4,0x38c048,0x60);
      cVar5 = FUN_001f3758(local_d8 + 0x10);
      if (cVar5 == '\0') {
        QHashData::free_helper((_func_void_Node_ptr *)local_d8);
      }
      local_d8 = p_Var13;
    }
    uVar6 = qHash((QUuid *)local_80,*(uint *)(local_d8 + 0x24));
    plVar14 = (long *)FUN_0038c730(&local_d8,(QUuid *)local_80,uVar6);
    p_Var13 = (_func_void_Node_ptr_void_ptr *)*plVar14;
    if (p_Var13 == local_d8) {
      if (*(int *)(p_Var13 + 0x20) <= *(int *)(p_Var13 + 0x14)) {
        QHashData::rehash((int)p_Var13);
        plVar14 = (long *)FUN_0038c730(&local_d8,(QUuid *)local_80,uVar6);
      }
      plVar15 = (long *)QHashData::allocateNode((int)local_d8);
      if (plVar15 != (long *)0x0) {
        *plVar15 = *plVar14;
        *(undefined4 *)(plVar15 + 1) = uVar6;
        *(undefined1 (*) [16])((long)plVar15 + 0xc) = local_80[0];
        FUN_0038cee4(plVar15 + 4,(Statement *)local_40);
      }
      *plVar14 = (long)plVar15;
      *(int *)(local_d8 + 0x14) = *(int *)(local_d8 + 0x14) + 1;
    }
    else {
      FUN_0038d118(p_Var13 + 0x20,(Statement *)local_40);
      if (local_10 != *(undefined8 **)(p_Var13 + 0x50)) {
        FUN_003467fc(&local_90,&local_10);
        pQVar18 = *(QShaderGraph **)(p_Var13 + 0x50);
        *(QShaderGraph **)(p_Var13 + 0x50) = local_90;
        local_90 = pQVar18;
        FUN_0027a798(&local_90);
      }
      if (local_8 != *(undefined8 **)(p_Var13 + 0x58)) {
        FUN_003467fc(&local_90,&local_8);
        pQVar18 = *(QShaderGraph **)(p_Var13 + 0x58);
        *(QShaderGraph **)(p_Var13 + 0x58) = local_90;
        local_90 = pQVar18;
        FUN_0027a798(&local_90);
      }
    }
    pQVar23 = pQVar23 + 0x30;
    FUN_0038c018((Statement *)local_40);
  } while( true );
}

