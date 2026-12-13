// 功能：功能未能确认；可见对 QV4::Value::toString、QString::left 的调用。
// rea decompile_all
// name: FUN_00232f7c
// address: 0x232f7c
// body: available
// range: 0x232f7c-0x233367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00232f7c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  QString *pQVar12;
  ExecutionEngine *this;
  Value *this_00;
  ulong *puVar13;
  ulong uVar14;
  long lVar15;
  double dVar16;
  Value *local_50;
  long local_48;
  undefined8 *local_40;
  ExecutionEngine *local_38;
  FunctionObject *local_30;
  long local_28;
  undefined4 local_20;
  undefined8 *local_18;
  undefined8 *puStack_10;
  QArrayData *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  uVar5 = *(undefined8 *)(this + 8);
  local_30 = (FunctionObject *)0x0;
  local_28 = 0;
  local_20 = 0;
  local_18 = &QArrayData::shared_null;
  puStack_10 = &QArrayData::shared_null;
  local_8 = (QArrayData *)&QArrayData::shared_null;
  if (param_4 < 2) {
    local_40 = (undefined8 *)0x0;
  }
  else {
    local_40 = (undefined8 *)param_3[1];
  }
  this_00 = *(Value **)(this + 8);
  *(Value **)(this + 8) = this_00 + 8;
  local_50 = this_00;
  local_38 = this;
  puVar6 = (undefined8 *)FUN_00214b08((QString *)&local_40);
  if (puVar6 == (undefined8 *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *puVar6;
  }
  *(undefined8 *)this_00 = uVar7;
  lVar8 = FUN_002127a0(&local_50);
  if (lVar8 != 0) {
    local_30 = QV4::Value::as<QV4::FunctionObject>(this_00);
    cVar2 = FUN_00223548(this_00);
    if (cVar2 != '\0') {
      uVar3 = FUN_0021e234(this_00);
      local_28 = *(long *)(this + 8);
      *(long *)(this + 8) = local_28 + (long)(int)uVar3 * 8;
      for (lVar8 = 0; (int)lVar8 < (int)uVar3; lVar8 = lVar8 + 1) {
        *(undefined8 *)(local_28 + lVar8 * 8) = 0;
      }
      uVar14 = 0;
      while( true ) {
        lVar8 = local_28;
        if (uVar3 <= (uint)uVar14) break;
        lVar15 = uVar14 * 8;
        uVar9 = FUN_0022361c(this_00,uVar14 & 0xffffffff,0,0);
        *(ulong *)(lVar8 + lVar15) = uVar9;
        plVar11 = (long *)(lVar8 + lVar15);
        lVar10 = FUN_00233a78(plVar11);
        if (((lVar10 != 0) || (lVar10 = FUN_00233ad0(plVar11), lVar10 != 0)) || (6 < uVar9 >> 0x2f))
        {
          cVar2 = FUN_00214ad8(plVar11);
          if (cVar2 == '\0') {
            uVar9 = QV4::Value::toString(this,*(undefined8 *)(lVar8 + lVar15));
          }
          *(ulong *)(lVar8 + lVar15) = uVar9;
        }
        cVar2 = FUN_00214ad8(plVar11);
        if (cVar2 != '\0') {
          lVar10 = 0;
          do {
            if ((uint)uVar14 <= (uint)lVar10) goto LAB_0023312c;
            lVar1 = lVar10 * 8;
            lVar10 = lVar10 + 1;
          } while (*(long *)(local_28 + lVar1) != *plVar11);
        }
        *(undefined8 *)(lVar8 + lVar15) = 0;
LAB_0023312c:
        uVar14 = uVar14 + 1;
      }
    }
  }
  if (param_4 < 3) {
    uVar14 = 0;
  }
  else {
    uVar14 = param_3[2];
  }
  puVar13 = *(ulong **)(this + 8);
  *(ulong **)(this + 8) = puVar13 + 1;
  *puVar13 = uVar14;
  plVar11 = (long *)FUN_00233a78(puVar13);
  if (plVar11 == (long *)0x0) {
    plVar11 = (long *)FUN_00233ad0(puVar13);
    if (plVar11 != (long *)0x0) {
      puVar6 = *(undefined8 **)(*plVar11 + 0x18);
      goto LAB_00233180;
    }
  }
  else {
    FUN_001ebd14(*(undefined8 *)(*plVar11 + 0x18),(QString *)&local_40);
    puVar6 = local_40;
LAB_00233180:
    *puVar13 = (ulong)puVar6;
  }
  uVar14 = *puVar13;
  if (uVar14 >> 0x2f < 7) {
    cVar2 = FUN_00214ad8(puVar13);
    if (cVar2 == '\0') goto LAB_002331dc;
    FUN_00214b30((QString *)&local_48,puVar13);
    QString::left((int)(QString *)&local_48);
    puVar6 = local_40;
    local_40 = local_18;
    local_18 = puVar6;
    FUN_001be5ec((QString *)&local_40);
    pQVar12 = (QString *)&local_48;
  }
  else {
    if (uVar14 >> 0x31 == 1) {
      dVar16 = (double)(int)uVar14;
    }
    else {
      dVar16 = (double)(uVar14 ^ 0xfffc000000000000);
      if (NAN(dVar16)) {
        dVar16 = 0.0;
      }
      else if ((dVar16 != 0.0) && (ABS(dVar16) <= 1.79769313486232e+308)) {
        if (dVar16 < 0.0) {
          dVar16 = (double)(long)dVar16;
        }
        else {
          dVar16 = (double)(long)dVar16;
        }
      }
    }
    iVar4 = (int)dVar16;
    if (10 < iVar4) {
      iVar4 = 10;
    }
    QString::QString((QString *)&local_40,iVar4,0x20);
    puVar6 = local_40;
    local_40 = local_18;
    local_18 = puVar6;
    pQVar12 = (QString *)&local_40;
  }
  FUN_001be5ec(pQVar12);
LAB_002331dc:
  if (param_4 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *param_3;
  }
  puVar6 = *(undefined8 **)(this + 8);
  *(undefined8 **)(this + 8) = puVar6 + 1;
  *puVar6 = uVar7;
  local_40 = &QArrayData::shared_null;
  FUN_00232610((QString *)&local_48,&local_38,(QString *)&local_40);
  FUN_001be5ec((QString *)&local_40);
  if ((*(int *)(local_48 + 4) == 0) || (this[0x10] != (ExecutionEngine)0x0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = QV4::ExecutionEngine::newString(this,(QString *)&local_48);
  }
  FUN_001be5ec((QString *)&local_48);
  cVar2 = FUN_001b88e8(local_8);
  if (cVar2 == '\0') {
    QArrayData::deallocate(local_8,8,8);
  }
  FUN_001be5ec(&puStack_10);
  FUN_001be5ec(&local_18);
  *(undefined8 *)(this + 8) = uVar5;
  return uVar7;
}

