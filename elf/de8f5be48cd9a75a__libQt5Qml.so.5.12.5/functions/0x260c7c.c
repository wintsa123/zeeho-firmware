// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QV4::ExecutionEngine::newArrayBuffer 的调用。
// rea decompile_all
// name: FUN_00260c7c
// address: 0x260c7c
// body: available
// range: 0x260c7c-0x2613e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00260c7c(long *param_1,long *param_2,int param_3,undefined8 param_4)

{
  void *__src;
  void *__dest;
  char cVar1;
  int iVar2;
  uint uVar3;
  TypedArray *pTVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long *plVar8;
  undefined **ppuVar9;
  Value *this;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  ExecutionEngine *pEVar14;
  undefined8 *puVar15;
  long lVar16;
  long *plVar17;
  int iVar18;
  uint uVar19;
  long *plVar20;
  code *pcVar21;
  double dVar22;
  double dVar23;
  long *local_40;
  long *local_38;
  long *local_30;
  long *local_28;
  ExecutionEngine *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  long *plStack_8;
  
  pEVar14 = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  uStack_18 = *(undefined8 *)(pEVar14 + 8);
  local_20 = pEVar14;
  local_10 = param_4;
  plStack_8 = param_1;
  if (param_3 == 0) {
    uVar7 = 0;
LAB_002613d0:
    pEVar14 = local_20;
    if (local_20[0x10] == (ExecutionEngine)0x0) {
      if (0xffffffff < uVar7) {
        local_28 = (long *)QString::fromLatin1_helper("Index out of range.",0x13);
        goto LAB_00260e6c;
      }
      uVar3 = *(int *)(&DAT_003e6548 + (long)*(int *)(*param_1 + 0x3c) * 0x68) * (int)uVar7;
      uVar6 = QV4::ExecutionEngine::newArrayBuffer(local_20,(ulong)uVar3);
      puVar15 = *(undefined8 **)(local_20 + 8);
      *(undefined8 **)(local_20 + 8) = puVar15 + 1;
      *puVar15 = uVar6;
      if (local_20[0x10] == (ExecutionEngine)0x0) {
        lVar16 = QV4::TypedArray::create(local_20,*(undefined4 *)(*param_1 + 0x3c));
        local_28 = *(long **)(local_20 + 8);
        *(long **)(local_20 + 8) = local_28 + 1;
        *local_28 = lVar16;
        *(undefined8 *)(*local_28 + 0x18) = *puVar15;
        *(uint *)(*local_28 + 0x28) = uVar3;
        *(undefined4 *)(*local_28 + 0x2c) = 0;
LAB_00260f38:
        FUN_00260b90(&local_10,&local_20,&local_28);
        goto LAB_00260f48;
      }
    }
  }
  else {
    cVar1 = FUN_00212538(param_2);
    local_28 = (long *)*param_2;
    if (cVar1 == '\0') {
      uVar7 = (ulong)(int)local_28;
      if ((ulong)local_28 >> 0x31 != 1) {
        if ((ulong)local_28 >> 0x32 == 0) {
          dVar22 = (double)QV4::Value::toNumberImpl(local_28);
        }
        else {
          dVar22 = (double)((ulong)local_28 ^ 0xfffc000000000000);
        }
        dVar22 = (double)QV4::Value::toInteger(dVar22);
        uVar7 = (ulong)dVar22;
        if (0x1fffffffffffff < (long)uVar7) {
          uVar7 = 0xffffffffffffffff;
        }
      }
      goto LAB_002613d0;
    }
    plVar13 = *(long **)(pEVar14 + 8);
    *(long **)(pEVar14 + 8) = plVar13 + 1;
    local_40 = plVar13;
    pTVar4 = QV4::Value::as<QV4::TypedArray>((Value *)&local_28);
    if (pTVar4 == (TypedArray *)0x0) {
      lVar16 = 0;
    }
    else {
      lVar16 = *(long *)pTVar4;
    }
    *plVar13 = lVar16;
    lVar5 = FUN_00262ab8(&local_40);
    if (lVar5 == 0) {
      local_28 = (long *)*param_2;
      plVar13 = *(long **)(local_20 + 8);
      *(long **)(local_20 + 8) = plVar13 + 1;
      local_38 = plVar13;
      cVar1 = FUN_001c05cc((Value *)&local_28);
      if (cVar1 != '\0') {
        for (ppuVar9 = *(undefined ***)(*local_28 + 0x10); ppuVar9 != (undefined **)0x0;
            ppuVar9 = (undefined **)*ppuVar9) {
          plVar17 = local_28;
          if (ppuVar9 == &QV4::ArrayBuffer::static_vtbl) goto LAB_0026101c;
        }
      }
      plVar17 = (long *)0x0;
LAB_0026101c:
      *plVar13 = (long)plVar17;
      lVar16 = FUN_00262ae4(&local_38);
      if (lVar16 == 0) {
        local_28 = (long *)*param_2;
        plVar17 = *(long **)(local_20 + 8);
        *(long **)(local_20 + 8) = plVar17 + 1;
        cVar1 = FUN_00212538((Value *)&local_28);
        plVar13 = local_28;
        if (cVar1 == '\0') {
          plVar13 = (long *)0x0;
        }
        *plVar17 = (long)plVar13;
        uVar6 = FUN_0021655c(plVar17,*(long *)(local_20 + 0x420) + 0x60,0,0);
        this = *(Value **)(local_20 + 8);
        *(Value **)(local_20 + 8) = this + 8;
        *(undefined8 *)this = uVar6;
        dVar23 = (double)QV4::Value::toInteger(this);
        dVar22 = 4294967295.0;
        if ((dVar23 <= 4294967295.0) && (dVar22 = dVar23, dVar23 <= 0.0)) {
          dVar22 = 0.0;
        }
        if (local_20[0x10] != (ExecutionEngine)0x0) goto LAB_0026104c;
        uVar19 = (uint)dVar22;
        uVar3 = *(uint *)(&DAT_003e6548 + (long)*(int *)(*param_1 + 0x3c) * 0x68);
        lVar16 = QV4::ExecutionEngine::newArrayBuffer(local_20,(ulong)uVar19 * (ulong)uVar3);
        plVar13 = *(long **)(local_20 + 8);
        *(long **)(local_20 + 8) = plVar13 + 1;
        *plVar13 = lVar16;
        if (local_20[0x10] != (ExecutionEngine)0x0) goto LAB_002613dc;
        lVar16 = QV4::TypedArray::create(local_20,*(undefined4 *)(*param_1 + 0x3c));
        local_30 = *(long **)(local_20 + 8);
        *(long **)(local_20 + 8) = local_30 + 1;
        *local_30 = lVar16;
        *(long *)(*local_30 + 0x18) = *plVar13;
        *(uint *)(*local_30 + 0x28) = uVar19 * uVar3;
        *(undefined4 *)(*local_30 + 0x2c) = 0;
        lVar16 = *(long *)(*plVar13 + 0x18) + *(long *)(*(long *)(*plVar13 + 0x18) + 0x10);
        FUN_00223574((Value *)&local_28,&local_20);
        for (uVar12 = 0; uVar12 != uVar19; uVar12 = uVar12 + 1) {
          lVar5 = FUN_0022361c(plVar17,uVar12,0,0);
          *local_28 = lVar5;
          lVar5 = FUN_0021c8b0(local_28);
          *local_28 = lVar5;
          if ((local_20[0x10] != (ExecutionEngine)0x0) ||
             ((**(code **)(*(long *)(*local_30 + 0x20) + 0x18))(lVar16,lVar5),
             local_20[0x10] != (ExecutionEngine)0x0)) goto LAB_002613dc;
          lVar16 = lVar16 + (ulong)uVar3;
        }
        FUN_00260b90(&local_10,&local_20,&local_30);
        local_28 = local_30;
LAB_00260f48:
        lVar16 = *local_28;
        goto LAB_00260e7c;
      }
      if (param_3 < 2) {
        dVar22 = 0.0;
      }
      else {
        dVar22 = (double)QV4::Value::toInteger((Value *)(param_2 + 1));
      }
      if (*(long *)(*plVar13 + 0x18) == 0) {
LAB_0026104c:
        lVar16 = QV4::ExecutionEngine::throwTypeError(local_20);
        goto LAB_00260e7c;
      }
      uVar19 = (uint)dVar22;
      uVar3 = *(uint *)(&DAT_003e6548 + (long)*(int *)(*param_1 + 0x3c) * 0x68);
      if (dVar22 < 0.0) {
LAB_00261124:
        local_28 = (long *)&DAT_0038f9a0;
LAB_00261130:
        pEVar14 = local_20;
      }
      else {
        uVar12 = 0;
        if (uVar3 != 0) {
          uVar12 = uVar19 / uVar3;
        }
        if ((uVar19 != uVar12 * uVar3) ||
           (uVar12 = *(uint *)(*(long *)(*plVar13 + 0x18) + 4), (double)uVar12 < dVar22))
        goto LAB_00261124;
        if ((param_3 < 3) || (param_2[2] == 0)) {
          if (uVar19 <= uVar12) {
            uVar12 = uVar12 - uVar19;
            uVar11 = 0;
            if (uVar3 != 0) {
              uVar11 = uVar12 / uVar3;
            }
            if (uVar12 == uVar11 * uVar3) {
LAB_00261174:
              lVar16 = QV4::TypedArray::create(local_20,*(undefined4 *)(*param_1 + 0x3c));
              local_28 = *(long **)(local_20 + 8);
              *(long **)(local_20 + 8) = local_28 + 1;
              *local_28 = lVar16;
              *(long *)(*local_28 + 0x18) = *plVar13;
              *(uint *)(*local_28 + 0x28) = uVar12;
              *(uint *)(*local_28 + 0x2c) = uVar19;
              goto LAB_00260f38;
            }
          }
          local_28 = (long *)&DAT_0038fa00;
          goto LAB_00261130;
        }
        dVar23 = (double)QV4::Value::toInteger((Value *)(param_2 + 2));
        dVar22 = 4294967295.0;
        if ((dVar23 <= 4294967295.0) && (dVar22 = dVar23, dVar23 <= 0.0)) {
          dVar22 = 0.0;
        }
        if (local_20[0x10] != (ExecutionEngine)0x0) goto LAB_002613dc;
        if (*(long *)(*plVar13 + 0x18) == 0) goto LAB_0026104c;
        if ((double)uVar3 * dVar22 <= (double)(*(int *)(*(long *)(*plVar13 + 0x18) + 4) - uVar19)) {
          uVar12 = (uint)((double)uVar3 * dVar22);
          goto LAB_00261174;
        }
        local_28 = (long *)&DAT_0038fa58;
        pEVar14 = local_20;
      }
LAB_00260e6c:
      lVar16 = QV4::ExecutionEngine::throwRangeError(pEVar14,(QString *)&local_28);
      FUN_001be5ec((QString *)&local_28);
      goto LAB_00260e7c;
    }
    lVar5 = *(long *)(lVar16 + 0x18);
    plVar17 = *(long **)(local_20 + 8);
    *(long **)(local_20 + 8) = plVar17 + 1;
    *plVar17 = lVar5;
    local_30 = plVar17;
    lVar16 = FUN_00262ae4();
    if ((lVar16 == 0) || (*(long *)(lVar5 + 0x18) == 0)) goto LAB_0026104c;
    uVar3 = *(uint *)(*plVar13 + 0x28);
    uVar19 = **(uint **)(*plVar13 + 0x20);
    uVar12 = *(uint *)(&DAT_003e6548 + (long)*(int *)(*param_1 + 0x3c) * 0x68);
    uVar11 = 0;
    if (uVar19 != 0) {
      uVar11 = (uVar12 * uVar3) / uVar19;
    }
    lVar16 = QV4::ExecutionEngine::newArrayBuffer(local_20,(ulong)uVar11);
    plVar20 = *(long **)(local_20 + 8);
    *(long **)(local_20 + 8) = plVar20 + 1;
    *plVar20 = lVar16;
    if (local_20[0x10] == (ExecutionEngine)0x0) {
      lVar16 = QV4::TypedArray::create(local_20,*(undefined4 *)(*param_1 + 0x3c));
      plVar8 = *(long **)(local_20 + 8);
      *(long **)(local_20 + 8) = plVar8 + 1;
      *plVar8 = lVar16;
      *(long *)(*plVar8 + 0x18) = *plVar20;
      *(uint *)(*plVar8 + 0x28) = uVar11;
      *(undefined4 *)(*plVar8 + 0x2c) = 0;
      lVar16 = *plVar13;
      __src = (void *)(*(long *)(*plVar17 + 0x18) +
                      (ulong)*(uint *)(lVar16 + 0x2c) + *(long *)(*(long *)(*plVar17 + 0x18) + 0x10)
                      );
      __dest = (void *)(*(long *)(*plVar20 + 0x18) + *(long *)(*(long *)(*plVar20 + 0x18) + 0x10));
      local_28 = plVar8;
      if (uVar19 == uVar12) {
        memcpy(__dest,__src,(ulong)uVar3);
      }
      else {
        iVar2 = FUN_00262a80(plVar13);
        pcVar10 = *(code **)(*(long *)(lVar16 + 0x20) + 0x10);
        iVar18 = 0;
        pcVar21 = *(code **)(*(long *)(*plVar8 + 0x20) + 0x18);
        uVar3 = 0;
        uVar11 = 0;
        while( true ) {
          if (iVar18 == iVar2) break;
          iVar18 = iVar18 + 1;
          uVar6 = (*pcVar10)((long)__src + (ulong)uVar3);
          (*pcVar21)((long)__dest + (ulong)uVar11,uVar6);
          uVar3 = uVar19 + uVar3;
          uVar11 = uVar12 + uVar11;
        }
      }
      goto LAB_00260f38;
    }
  }
LAB_002613dc:
  lVar16 = 0;
LAB_00260e7c:
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return lVar16;
}

