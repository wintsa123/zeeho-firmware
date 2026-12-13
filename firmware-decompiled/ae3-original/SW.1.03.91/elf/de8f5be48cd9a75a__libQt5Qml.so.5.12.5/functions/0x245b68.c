// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::ExecutionEngine::newArrayObject 的调用。
// rea decompile_all
// name: FUN_00245b68
// address: 0x245b68
// body: available
// range: 0x245b68-0x246347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00245b68(undefined8 param_1,long param_2,long *param_3,int param_4)

{
  Value *pVVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  ExecutionEngine *pEVar5;
  char cVar6;
  undefined1 uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  FunctionObject *pFVar14;
  undefined8 uVar15;
  ulong uVar16;
  Object *pOVar17;
  undefined8 **ppuVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  int iVar21;
  Object *this;
  undefined8 *local_e0;
  ulong local_c8;
  int local_b0;
  uint local_ac;
  undefined8 *local_a8;
  undefined8 *local_a0;
  long *local_98;
  Value *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  long local_70;
  undefined8 *local_68;
  undefined8 *puStack_60;
  undefined1 auStack_58 [8];
  ExecutionEngine *local_50;
  undefined8 uStack_48;
  undefined8 local_40 [2];
  undefined8 *local_30;
  undefined8 **ppuStack_28;
  ulong local_20;
  undefined4 local_18;
  undefined8 *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_50,param_1);
  puVar19 = *(undefined8 **)(local_50 + 8);
  *(undefined8 **)(local_50 + 8) = puVar19 + 1;
  local_a8 = puVar19;
  if ((param_2 == 0) ||
     (puVar11 = (undefined8 *)FUN_00214b08(param_2), puVar11 == (undefined8 *)0x0)) {
    uVar12 = 0;
  }
  else {
    uVar12 = *puVar11;
  }
  *puVar19 = uVar12;
  lVar13 = FUN_002127a0(&local_a8);
  if (lVar13 == 0) {
LAB_00245bdc:
    uVar12 = QV4::ExecutionEngine::throwTypeError(local_50);
  }
  else {
    if (param_4 == 0) {
      local_20 = 0;
    }
    else {
      local_20 = *param_3;
    }
    uVar12 = FUN_0021e0e8((Value *)&local_20,local_50);
    local_a0 = *(undefined8 **)(local_50 + 8);
    *(undefined8 **)(local_50 + 8) = local_a0 + 1;
    *local_a0 = uVar12;
    if (local_50[0x10] == (ExecutionEngine)0x0) {
      FUN_00214b30((Value *)&local_20,local_a0);
      local_b0 = *(int *)(local_20 + 4);
      FUN_001be5ec((Value *)&local_20);
      puVar19 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = puVar19 + 1;
      *puVar19 = 0;
      if (param_4 < 2) {
        local_20 = 0;
      }
      else {
        local_20 = param_3[1];
      }
      puVar11 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = puVar11 + 1;
      pFVar14 = QV4::Value::as<QV4::FunctionObject>((Value *)&local_20);
      if (pFVar14 == (FunctionObject *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(undefined8 *)pFVar14;
      }
      *puVar11 = uVar12;
      cVar6 = FUN_001c05cc(puVar11);
      local_e0 = puVar11;
      if (cVar6 == '\0') {
        if (param_4 < 2) {
          local_20 = 0;
        }
        else {
          local_20 = param_3[1];
        }
        uVar12 = FUN_0021e0e8((Value *)&local_20,local_50);
        local_e0 = (undefined8 *)0x0;
        *puVar19 = uVar12;
      }
      FUN_00223574(&local_98,&local_50);
      lVar13 = FUN_0021655c(local_a8,*(long *)(local_50 + 0x420) + 0x158,0,0);
      *local_98 = lVar13;
      cVar6 = FUN_0022350c(local_98);
      if (cVar6 == '\0') {
        uVar7 = 0;
      }
      else {
        lVar13 = FUN_0021655c(local_a8,*(long *)(local_50 + 0x420) + 0x170,0,0);
        *local_98 = lVar13;
        uVar7 = FUN_0022350c(local_98);
        local_20 = 0x3800000000000;
        cVar8 = FUN_002165d4(local_a8,*(long *)(local_50 + 0x420) + 0x130,(Value *)&local_20,0);
        if (cVar8 == '\0') goto LAB_00245bdc;
      }
      uVar12 = QV4::ExecutionEngine::newArrayObject(local_50,0);
      this = *(Object **)(local_50 + 8);
      *(Object **)(local_50 + 8) = this + 8;
      *(undefined8 *)this = uVar12;
      FUN_00223574(&local_90,&local_50);
      FUN_00223574(&local_88,&local_50);
      local_80 = *(undefined8 **)(local_50 + 8);
      *(undefined8 **)(local_50 + 8) = local_80 + 1;
      *local_80 = 0;
      while( true ) {
        uVar12 = FUN_002127a0(&local_a8);
        uVar15 = FUN_001d62f8(&local_a0);
        uVar16 = FUN_002453ac(local_50,uVar12,uVar15);
        *(ulong *)local_90 = uVar16;
        if (local_50[0x10] != (ExecutionEngine)0x0) break;
        if ((uVar16 >> 0x20 == 0x28000) || (QV4::Object::push_back(this,local_90), cVar6 == '\0')) {
          iVar21 = 0;
          local_78 = &QArrayData::shared_null;
          iVar9 = FUN_0021e234(this);
          local_c8 = 0;
          puVar20 = *(undefined8 **)(local_50 + 8);
          *(undefined8 **)(local_50 + 8) = puVar20 + 1;
          *puVar20 = 0;
          goto LAB_00245f54;
        }
        uVar12 = FUN_002165b8(local_90,0x3800000000000,0,0);
        *local_88 = uVar12;
        uVar12 = FUN_0021e0e8(local_88,local_50);
        pEVar5 = local_50;
        *local_80 = uVar12;
        if (local_50[0x10] != (ExecutionEngine)0x0) break;
        uVar12 = FUN_002127a0(&local_a8);
        uVar15 = FUN_001d62f8(&local_80);
        FUN_00214b30((Value *)&local_20,local_a0);
        FUN_00243b88(pEVar5,uVar7,uVar12,uVar15,(Value *)&local_20);
        FUN_001be5ec((Value *)&local_20);
      }
    }
    uVar12 = 0;
  }
LAB_00245c38:
  *(undefined8 *)(local_50 + 8) = uStack_48;
  return uVar12;
LAB_00245f54:
  if (iVar9 <= (int)local_c8) goto LAB_002462ec;
  local_20 = FUN_002165b8(this,local_c8 | 0x3800000000000,0,0);
  pOVar17 = QV4::Value::as<QV4::Object>((Value *)&local_20);
  if (pOVar17 == (Object *)0x0) {
    uVar12 = 0;
  }
  else {
    uVar12 = *(undefined8 *)pOVar17;
  }
  *puVar20 = uVar12;
  if (local_50[0x10] != (ExecutionEngine)0x0) {
LAB_002461bc:
    uVar12 = 0;
    goto LAB_002461c0;
  }
  iVar10 = FUN_0021e234(puVar20);
  iVar10 = iVar10 + -1;
  if (iVar10 < 0) {
    iVar10 = 0;
  }
  uVar12 = FUN_002165b8(puVar20,0x3800000000000,0,0);
  *local_88 = uVar12;
  uVar12 = FUN_0021e0e8(local_88,local_50);
  *local_80 = uVar12;
  if (local_50[0x10] != (ExecutionEngine)0x0) goto LAB_002461bc;
  FUN_00214b30(&local_70,local_80);
  iVar2 = *(int *)(local_70 + 4);
  lVar13 = FUN_0021655c(puVar20,*(long *)(local_50 + 0x420) + 0xe8,0,0);
  *local_98 = lVar13;
  local_ac = FUN_001ebd34(local_98);
  pEVar5 = local_50;
  local_20 = local_20 & 0xffffffff00000000;
  pVVar1 = (Value *)&local_b0;
  if ((int)local_ac < local_b0) {
    pVVar1 = (Value *)&local_ac;
  }
  if (*(int *)pVVar1 < 0) {
    pVVar1 = (Value *)&local_20;
  }
  uVar3 = *(uint *)pVVar1;
  local_ac = uVar3;
  if (local_50[0x10] != (ExecutionEngine)0x0) {
LAB_002461b4:
    FUN_001be5ec(&local_70);
    goto LAB_002461bc;
  }
  uVar12 = *(undefined8 *)(local_50 + 8);
  FUN_00214e20((Value *)&local_20,&local_50,iVar10 + 3,0,0);
  for (uVar16 = 1; (int)uVar16 <= iVar10; uVar16 = uVar16 + 1) {
    lVar13 = FUN_002165b8(puVar20,uVar16 | 0x3800000000000,0,0);
    puVar4 = local_10;
    *local_98 = lVar13;
    if (lVar13 != 0) {
      uVar15 = FUN_0021e0e8(local_98,local_50);
      puVar4[uVar16] = uVar15;
    }
  }
  local_68 = &QArrayData::shared_null;
  if (local_e0 == (undefined8 *)0x0) {
    ppuVar18 = &puStack_60;
    FUN_00214b30(ppuVar18);
    FUN_00214b30(auStack_58,local_a0);
    puVar4 = local_10;
    FUN_00214b30(local_40,puVar19);
    FUN_0024d2c0(&local_30,ppuVar18,auStack_58,uVar3,puVar4,iVar10,local_40);
    puVar4 = local_68;
    local_68 = local_30;
    local_30 = puVar4;
    FUN_001be5ec(&local_30);
    FUN_001be5ec(local_40);
    FUN_001be5ec(auStack_58);
  }
  else {
    *local_10 = *local_80;
    local_10[(long)iVar10 + 1] = (ulong)uVar3 | 0x3800000000000;
    local_10[(long)iVar10 + 2] = *local_a0;
    local_30 = (undefined8 *)FUN_00218594(puVar11,uStack_8,local_10,local_18);
    FUN_00214bc4(local_40,&local_50,&local_30);
    QV4::Value::toQString();
    puVar4 = local_30;
    local_30 = local_68;
    local_68 = puVar4;
    ppuVar18 = &local_30;
  }
  FUN_001be5ec(ppuVar18);
  uVar3 = local_ac;
  if (local_50[0x10] != (ExecutionEngine)0x0) {
    FUN_001be5ec(&local_68);
    *(undefined8 *)(pEVar5 + 8) = uVar12;
    goto LAB_002461b4;
  }
  if (iVar21 <= (int)local_ac) {
    FUN_00214b30(auStack_58,local_a0);
    QString::midRef((int)auStack_58,iVar21);
    local_30 = local_40;
    ppuStack_28 = &local_68;
    FUN_002474b8(&local_78,&local_30);
    FUN_001be5ec(auStack_58);
    iVar21 = uVar3 + iVar2;
  }
  FUN_001be5ec(&local_68);
  *(undefined8 *)(pEVar5 + 8) = uVar12;
  FUN_001be5ec(&local_70);
  local_c8 = local_c8 + 1;
  goto LAB_00245f54;
LAB_002462ec:
  if (iVar21 < local_b0) {
    FUN_00214b30(&local_30,local_a0);
    QString::midRef((int)&local_30,iVar21);
    QString::append((QString *)&local_78);
    FUN_001be5ec(&local_30);
  }
  uVar12 = QV4::ExecutionEngine::newString(local_50,(QString *)&local_78);
LAB_002461c0:
  FUN_001be5ec(&local_78);
  goto LAB_00245c38;
}

