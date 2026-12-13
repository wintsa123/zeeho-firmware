// 功能：功能未能确认；可见对 QV4::Value::toInteger、QV4::ExecutionEngine::throwRangeError 的调用。
// rea decompile_all
// name: FUN_002205b4
// address: 0x2205b4
// body: available
// range: 0x2205b4-0x2209ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002205b4(undefined8 param_1,undefined8 param_2,double *param_3,int param_4)

{
  Value *pVVar1;
  ExecutionEngine *this;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  Object *this_00;
  int iVar11;
  undefined8 *puVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  double local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  uVar3 = FUN_002183c0(param_2,local_10);
  puVar12 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar12 + 1;
  *puVar12 = uVar3;
  local_30 = puVar12;
  lVar4 = FUN_002127a0(&local_30);
  if (lVar4 == 0) {
LAB_002207e0:
    uVar3 = 0;
  }
  else {
    uVar5 = FUN_0021e234(puVar12);
    if (param_4 == 0) {
      local_18 = 0.0;
    }
    else {
      local_18 = *param_3;
    }
    dVar13 = (double)QV4::Value::toInteger((Value *)&local_18);
    dVar15 = (double)(long)uVar5;
    if (0.0 <= dVar13) {
      dVar14 = dVar13;
      if (dVar15 <= dVar13) {
        dVar14 = dVar15;
      }
    }
    else {
      dVar14 = dVar15 + dVar13;
      if (dVar15 + dVar13 <= 0.0) {
        dVar14 = 0.0;
      }
    }
    uVar8 = (ulong)dVar14;
    if (param_4 == 1) {
      uVar10 = uVar5 - uVar8;
      lVar4 = 0;
    }
    else if (param_4 < 2) {
      lVar4 = 0;
      uVar10 = 0;
    }
    else {
      local_28 = (undefined8 *)QV4::Value::toInteger((Value *)(param_3 + 1));
      local_20 = 0;
      pVVar1 = (Value *)&local_20;
      if (0.0 <= (double)local_28) {
        pVVar1 = (Value *)&local_28;
      }
      lVar4 = (long)(param_4 + -2);
      local_18 = (double)(long)(uVar5 - uVar8);
      if ((double)(long)(uVar5 - uVar8) <= *(double *)pVVar1) {
        pVVar1 = (Value *)&local_18;
      }
      uVar10 = (ulong)*(double *)pVVar1;
    }
    this = local_10;
    if ((long)((lVar4 + uVar5) - uVar10) < 0xffffffff) {
      if (0xfffffffe < (long)uVar10) {
        FUN_001cbf34((Value *)&local_18,"Array length out of range.",0xffffffff);
        uVar3 = QV4::ExecutionEngine::throwRangeError(this,(QString *)&local_18);
        FUN_001be5ec((Value *)&local_18);
        goto LAB_00220740;
      }
      uVar3 = QV4::ExecutionEngine::newArrayObject(local_10,0);
      this_00 = *(Object **)(local_10 + 8);
      *(Object **)(local_10 + 8) = this_00 + 8;
      *(undefined8 *)this_00 = uVar3;
      FUN_0022360c(this_00,uVar10 & 0xffffffff);
      FUN_00223574(&local_28,&local_10);
      for (uVar7 = 0; (long)uVar7 < (long)uVar10; uVar7 = (ulong)((int)uVar7 + 1)) {
        uVar3 = FUN_0022361c(puVar12,(int)uVar7 + (int)uVar8,(Value *)&local_18,0);
        *local_28 = uVar3;
        if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_002207e0;
        if (local_18._0_1_ != (Value)0x0) {
          (**(code **)(*(long *)(**(long **)(*(long *)this_00 + 0x10) + 0x10) + 0xd8))
                    (this_00,uVar7);
        }
      }
      uVar6 = (uint)uVar10;
      QV4::Object::setArrayLengthUnchecked(this_00,uVar6);
      if (lVar4 < (long)uVar10) {
        uVar7 = uVar8 & 0xffffffff;
        while (puVar12 = local_30, (long)uVar7 < (long)(uVar5 - uVar10)) {
          iVar11 = (int)uVar7;
          uVar3 = FUN_0022361c(local_30,uVar6 + iVar11,(Value *)&local_18,0);
          *local_28 = uVar3;
          if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_002207e0;
          uVar7 = (ulong)(uint)(iVar11 + (int)lVar4);
          if (local_18._0_1_ == (Value)0x0) {
            cVar2 = FUN_00216630(puVar12,uVar7 | 0x3800000000000);
          }
          else {
            cVar2 = FUN_00223648(puVar12,uVar7,local_28,0);
          }
          if (cVar2 == '\0') goto LAB_00220690;
          uVar7 = (ulong)(iVar11 + 1);
        }
        uVar7 = uVar5 & 0xffffffff;
        do {
          if ((long)uVar7 <= (long)((uVar5 - uVar10) + lVar4)) goto LAB_002208d0;
          uVar7 = (ulong)((int)uVar7 - 1);
          cVar2 = FUN_00216630(puVar12,uVar7 | 0x3800000000000);
        } while (cVar2 != '\0');
      }
      else if ((long)uVar10 < lVar4) {
        iVar11 = ((int)uVar5 + -1) - uVar6;
        do {
          puVar12 = local_30;
          if ((long)(ulong)(iVar11 + 1) <= (long)uVar8) goto LAB_002208d0;
          uVar3 = FUN_0022361c(local_30,uVar6 + iVar11,(Value *)&local_18,0);
          *local_28 = uVar3;
          if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_002207e0;
          uVar7 = (ulong)(uint)(iVar11 + (int)lVar4);
          if (local_18._0_1_ == (Value)0x0) {
            cVar2 = FUN_00216630(puVar12,uVar7 | 0x3800000000000);
          }
          else {
            cVar2 = FUN_00223648(puVar12,uVar7,local_28,0);
          }
          iVar11 = iVar11 + -1;
        } while (cVar2 != '\0');
      }
      else {
LAB_002208d0:
        uVar7 = 0;
        while (puVar12 = local_30, (long)uVar7 < lVar4) {
          iVar11 = (int)uVar7;
          FUN_00223648(local_30,iVar11 + (int)uVar8,param_3 + (iVar11 + 2),0);
          uVar7 = (ulong)(iVar11 + 1);
        }
        lVar9 = *(long *)(local_10 + 0x420);
        local_20 = FUN_0022352c((double)(long)((uVar5 - uVar10) + lVar4));
        FUN_00223590((Value *)&local_18,&local_10);
        cVar2 = FUN_002165d4(puVar12,lVar9 + 0x60,local_18,0);
        if (cVar2 != '\0') {
          uVar3 = *(undefined8 *)this_00;
          goto LAB_00220740;
        }
      }
    }
LAB_00220690:
    uVar3 = QV4::ExecutionEngine::throwTypeError(local_10);
  }
LAB_00220740:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar3;
}

