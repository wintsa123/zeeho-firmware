// 功能：功能未能确认；可见对 QVariant::QVariant、QHashData::rehash 的调用。
// rea decompile_all
// name: FUN_002a1fc0
// address: 0x2a1fc0
// body: available
// range: 0x2a1fc0-0x2a25db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant *
FUN_002a1fc0(QVariant *param_1,undefined8 *param_2,Value *param_3,_func_void_Node_ptr **param_4)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  _func_void_Node_ptr *p_Var10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  QVariant *this;
  FunctionObject *pFVar14;
  ulong uVar15;
  ulong *puVar16;
  undefined8 *puVar17;
  int iVar18;
  undefined8 *puVar19;
  _func_void_Node_ptr *local_78;
  undefined8 *local_70;
  ulong *local_68;
  Value *local_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *puStack_28;
  undefined8 *local_20;
  undefined8 *local_18;
  long *local_10;
  undefined4 local_8;
  
  local_78 = (_func_void_Node_ptr *)&QHashData::shared_null;
  if (param_4 == (_func_void_Node_ptr **)0x0) {
    param_4 = &local_78;
  }
  else {
    local_20 = *(undefined8 **)param_3;
    puVar7 = (undefined8 *)FUN_002a751c(param_4,(QList *)&local_20,0);
    if ((_func_void_Node_ptr *)*puVar7 != *param_4) {
      lVar8 = FUN_0022366c(param_3);
      if (lVar8 == 0) {
        local_20 = &QMapDataBase::shared_null;
        QVariant::QVariant(param_1,(QMap *)&local_20);
        FUN_002a740c((QList *)&local_20);
      }
      else {
        local_20 = &QListData::shared_null;
        QVariant::QVariant(param_1,(QList *)&local_20);
        FUN_001ba098((QList *)&local_20);
      }
      goto LAB_002a2054;
    }
  }
  local_20 = *(undefined8 **)param_3;
  FUN_002a7448(param_4);
  plVar9 = (long *)FUN_002a751c(param_4,(QList *)&local_20,(QVariant *)&local_30);
  p_Var10 = (_func_void_Node_ptr *)*plVar9;
  if (p_Var10 == *param_4) {
    if (*(int *)(p_Var10 + 0x20) <= *(int *)(p_Var10 + 0x14)) {
      QHashData::rehash((int)p_Var10);
      plVar9 = (long *)FUN_002a74cc(param_4,(QList *)&local_20,(ulong)local_30 & 0xffffffff);
    }
    uVar3 = local_30._0_4_;
    plVar11 = (long *)QHashData::allocateNode((int)*param_4);
    if (plVar11 != (long *)0x0) {
      *plVar11 = *plVar9;
      *(undefined4 *)(plVar11 + 1) = uVar3;
      plVar11[2] = (long)local_20;
    }
    *plVar9 = (long)plVar11;
    *(int *)(*param_4 + 0x14) = *(int *)(*param_4 + 0x14) + 1;
  }
  local_50 = 0;
  local_48 = 0x80000000;
  lVar8 = FUN_0022366c(param_3);
  if (lVar8 == 0) {
    pFVar14 = QV4::Value::as<QV4::FunctionObject>(param_3);
    if (pFVar14 == (FunctionObject *)0x0) {
      local_70 = &QMapDataBase::shared_null;
      local_38 = (undefined8 *)param_2[1];
      local_10 = (long *)0x0;
      param_2[1] = local_38 + 1;
      *local_38 = 0;
      local_8 = 1;
      *local_38 = *(undefined8 *)param_3;
      local_40 = param_2;
      local_20 = param_2;
      local_18 = local_38;
      local_10 = (long *)FUN_00240914(local_38);
      FUN_00223574(&local_68,&local_40);
      FUN_00223574(&local_60,&local_40);
      while( true ) {
        uVar15 = QV4::ObjectIterator::nextPropertyNameAsString((ObjectIterator *)&local_20,local_60)
        ;
        *local_68 = uVar15;
        if (uVar15 >> 0x20 == 0x28000) break;
        QV4::Value::toQStringNoThrow();
        FUN_002a25dc((QVariant *)&local_30,param_2,local_60,0xffffffff,0,param_4);
        cVar5 = FUN_001bd1f8(local_70);
        if (cVar5 != '\0') {
          puVar7 = (undefined8 *)QMapDataBase::createData();
          if (local_70[2] != 0) {
            puVar16 = (ulong *)FUN_002a761c(local_70[2],puVar7);
            uVar15 = *puVar16;
            puVar7[2] = puVar16;
            *puVar16 = uVar15 & 3 | (ulong)(puVar7 + 1);
          }
          cVar5 = FUN_001b88e8(local_70);
          if (cVar5 == '\0') {
            FUN_002a73d0(local_70);
          }
          local_70 = puVar7;
          QMapDataBase::recalcMostLeftNode();
        }
        bVar4 = true;
        puVar19 = (undefined8 *)0x0;
        puVar7 = (undefined8 *)local_70[2];
        puVar12 = local_70 + 1;
        while (puVar17 = puVar7, puVar17 != (undefined8 *)0x0) {
          cVar5 = operator<((QString *)(puVar17 + 3),(QString *)&local_58);
          if (cVar5 != '\0') {
            puVar7 = (undefined8 *)puVar17[2];
          }
          else {
            puVar7 = (undefined8 *)puVar17[1];
            puVar19 = puVar17;
          }
          bVar4 = cVar5 == '\0';
          puVar12 = puVar17;
        }
        if ((puVar19 == (undefined8 *)0x0) ||
           (cVar5 = operator<((QString *)&local_58,(QString *)(puVar19 + 3)), cVar5 != '\0')) {
          FUN_002a43b0(local_70,(QString *)&local_58,(QVariant *)&local_30,puVar12,bVar4);
        }
        else {
          QVariant::operator=((QVariant *)(puVar19 + 4),(QVariant *)&local_30);
        }
        QVariant::~QVariant((QVariant *)&local_30);
        FUN_001be5ec((QString *)&local_58);
      }
      QVariant::QVariant((QVariant *)&local_30,(QMap *)&local_70);
      std::swap<QVariant::Private>((Private *)&local_50,(Private *)&local_30);
      QVariant::~QVariant((QVariant *)&local_30);
      if (local_10 != (long *)0x0) {
        (**(code **)(*local_10 + 8))();
      }
      local_40[1] = local_38;
      FUN_002a740c((QMap *)&local_70);
    }
  }
  else {
    puVar7 = (undefined8 *)param_2[1];
    local_20 = *(undefined8 **)param_3;
    param_2[1] = puVar7 + 1;
    local_30 = param_2;
    puStack_28 = puVar7;
    cVar5 = FUN_001c05cc((QList *)&local_20);
    if ((cVar5 == '\0') ||
       (puVar12 = (undefined8 *)FUN_0022366c((QList *)&local_20), puVar12 == (undefined8 *)0x0)) {
      uVar13 = 0;
    }
    else {
      uVar13 = *puVar12;
    }
    *puVar7 = uVar13;
    FUN_00223574(&local_58,(QVariant *)&local_30);
    local_40 = &QListData::shared_null;
    iVar6 = FUN_0021e234(puVar7);
    for (iVar18 = 0; iVar18 < iVar6; iVar18 = iVar18 + 1) {
      uVar13 = FUN_0022361c(puVar7,iVar18,0,0);
      *local_58 = uVar13;
      FUN_002a25dc((QList *)&local_20,param_2,local_58,0xffffffff,0,param_4);
      cVar5 = FUN_001bd1f8(local_40);
      if (cVar5 == '\0') {
        puVar12 = (undefined8 *)QListData::append();
      }
      else {
        puVar12 = (undefined8 *)FUN_001ba180((QList *)&local_40,0x7fffffff,1);
      }
      this = operator_new(0x10);
      QVariant::QVariant(this,(QVariant *)&local_20);
      *puVar12 = this;
      QVariant::~QVariant((QVariant *)&local_20);
    }
    QVariant::QVariant((QVariant *)&local_20,(QList *)&local_40);
    std::swap<QVariant::Private>((Private *)&local_50,(Private *)&local_20);
    QVariant::~QVariant((QVariant *)&local_20);
    FUN_001ba098((QList *)&local_40);
    local_30[1] = puStack_28;
  }
  local_20 = *(undefined8 **)param_3;
  if (*(int *)(*param_4 + 0x14) != 0) {
    FUN_002a7448(param_4);
    puVar7 = (undefined8 *)FUN_002a751c(param_4,(QList *)&local_20,0);
    if ((_func_void_Node_ptr *)*puVar7 != *param_4) {
      do {
        p_Var10 = *(_func_void_Node_ptr **)*puVar7;
        if (p_Var10 == *param_4) {
          bVar4 = false;
        }
        else {
          bVar4 = *(long *)(p_Var10 + 0x10) == ((undefined8 *)*puVar7)[2];
        }
        QHashData::freeNode(*param_4);
        *puVar7 = p_Var10;
        p_Var10 = *param_4;
        iVar18 = *(int *)(p_Var10 + 0x14);
        *(int *)(p_Var10 + 0x14) = iVar18 + -1;
      } while (bVar4);
      if ((iVar18 + -1 <= *(int *)(p_Var10 + 0x20) >> 3) &&
         (*(short *)(p_Var10 + 0x1c) < *(short *)(p_Var10 + 0x1e))) {
        QHashData::rehash((int)p_Var10);
      }
    }
  }
  *(undefined8 *)param_1 = local_50;
  uVar1 = *(uint *)(param_1 + 8) & 0xc0000000 | local_48 & 0x3fffffff;
  *(uint *)(param_1 + 8) = uVar1;
  bVar2 = local_48._3_1_ & 0x3f | (local_48._3_1_ >> 6 & 1) << 6;
  param_1[0xb] = (QVariant)((byte)(uVar1 >> 0x18) & 0x80 | bVar2);
  param_1[0xb] = (QVariant)(bVar2 | local_48._3_1_ & 0x80);
  local_50 = 0;
  local_48 = 0x80000000;
  QVariant::~QVariant((QVariant *)&local_50);
LAB_002a2054:
  cVar5 = FUN_001b88e8(local_78 + 0x10);
  if (cVar5 == '\0') {
    QHashData::free_helper(local_78);
  }
  return param_1;
}

