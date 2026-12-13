// 功能：功能未能确认；可见对 QV4::Value::toInteger、QV4::Value::toObject 的调用。
// rea decompile_all
// name: FUN_0025f648
// address: 0x25f648
// body: available
// range: 0x25f648-0x25fb13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025f648(undefined8 param_1,Value *param_2,Value *param_3,int param_4)

{
  void *__dest;
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  TypedArray *pTVar6;
  long lVar7;
  ExecutionEngine *this;
  undefined8 uVar8;
  long lVar9;
  void *__dest_00;
  undefined8 *puVar10;
  code *pcVar11;
  int iVar12;
  long lVar13;
  void *__src;
  long *plVar14;
  long *plVar15;
  long *plVar16;
  uint uVar17;
  code *pcVar18;
  double dVar19;
  long *local_38;
  long *local_30;
  long *local_28;
  long *local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  plVar15 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar15 + 1;
  local_38 = plVar15;
  pTVar6 = QV4::Value::as<QV4::TypedArray>(param_2);
  if (pTVar6 == (TypedArray *)0x0) {
    lVar13 = 0;
  }
  else {
    lVar13 = *(long *)pTVar6;
  }
  *plVar15 = lVar13;
  lVar7 = FUN_00262ab8(&local_38);
  if (lVar7 == 0) {
LAB_0025f6b8:
    this = local_10;
  }
  else {
    lVar13 = *(long *)(lVar13 + 0x18);
    plVar14 = *(long **)(local_10 + 8);
    *(long **)(local_10 + 8) = plVar14 + 1;
    *plVar14 = lVar13;
    local_30 = plVar14;
    if (param_4 < 2) {
      dVar19 = 0.0;
    }
    else {
      dVar19 = (double)QV4::Value::toInteger(param_3 + 8);
    }
    this = local_10;
    if (local_10[0x10] != (ExecutionEngine)0x0) {
LAB_0025f704:
      uVar8 = 0;
      goto LAB_0025f738;
    }
    lVar13 = FUN_00262ae4(&local_30);
    if ((lVar13 != 0) && (*(long *)(*plVar14 + 0x18) != 0)) {
      if ((dVar19 < 0.0) || (4294967295.0 <= dVar19)) {
        local_18 = (undefined8 *)&DAT_0038f838;
      }
      else {
        iVar12 = (int)dVar19;
        plVar16 = *(long **)(this + 8);
        uVar1 = **(uint **)(*plVar15 + 0x20);
        *(long **)(this + 8) = plVar16 + 1;
        local_28 = plVar16;
        pTVar6 = QV4::Value::as<QV4::TypedArray>(param_3);
        if (pTVar6 == (TypedArray *)0x0) {
          lVar13 = 0;
        }
        else {
          lVar13 = *(long *)pTVar6;
        }
        *plVar16 = lVar13;
        lVar7 = FUN_00262ab8(&local_28);
        if (lVar7 == 0) {
          cVar3 = FUN_00212538(param_3);
          if (cVar3 == '\0') {
            lVar13 = QV4::Value::toObject(local_10,*(undefined8 *)param_3);
          }
          else {
            lVar13 = *(long *)param_3;
          }
          this = local_10;
          plVar16 = *(long **)(local_10 + 8);
          *(long **)(local_10 + 8) = plVar16 + 1;
          *plVar16 = lVar13;
          local_20 = plVar16;
          if ((local_10[0x10] == (ExecutionEngine)0x0) &&
             (lVar13 = FUN_002127a0(&local_20), lVar13 != 0)) {
            uVar8 = FUN_0021655c(plVar16,*(long *)(this + 0x420) + 0x60,0,0);
            puVar10 = *(undefined8 **)(local_10 + 8);
            *(undefined8 **)(local_10 + 8) = puVar10 + 1;
            *puVar10 = uVar8;
            dVar19 = (double)FUN_00212568(puVar10);
            this = local_10;
            if ((local_10[0x10] == (ExecutionEngine)0x0) &&
               (uVar17 = (uint)dVar19, (double)uVar17 == dVar19)) {
              uVar4 = FUN_00262a80(plVar15);
              if (uVar4 < iVar12 + uVar17) {
                local_18 = (undefined8 *)&DAT_0038f890;
                goto LAB_0025f79c;
              }
              lVar13 = *(long *)(*plVar14 + 0x18);
              if (lVar13 != 0) {
                lVar13 = lVar13 + (ulong)*(uint *)(*plVar15 + 0x2c) + *(long *)(lVar13 + 0x10) +
                                  (ulong)(iVar12 * uVar1);
                FUN_00223574(&local_18,&local_10);
                for (uVar4 = 0; uVar4 != uVar17; uVar4 = uVar4 + 1) {
                  uVar8 = FUN_0022361c(plVar16,uVar4,0,0);
                  *local_18 = uVar8;
                  if (local_10[0x10] != (ExecutionEngine)0x0) break;
                  uVar8 = FUN_0021c8b0(local_18);
                  *local_18 = uVar8;
                  this = local_10;
                  if ((local_10[0x10] != (ExecutionEngine)0x0) || (*(long *)(*plVar14 + 0x18) == 0))
                  goto LAB_0025f730;
                  (**(code **)(*(long *)(*plVar15 + 0x20) + 0x18))(lVar13);
                  if (local_10[0x10] != (ExecutionEngine)0x0) break;
                  lVar13 = lVar13 + (ulong)uVar1;
                }
                goto LAB_0025f704;
              }
            }
            goto LAB_0025f730;
          }
          goto LAB_0025f72c;
        }
        lVar7 = *(long *)(lVar13 + 0x18);
        local_20 = *(long **)(local_10 + 8);
        *(long **)(local_10 + 8) = local_20 + 1;
        *local_20 = lVar7;
        lVar13 = FUN_00262ae4();
        if ((lVar13 == 0) || (lVar13 = *(long *)(lVar7 + 0x18), lVar13 == 0)) goto LAB_0025f6b8;
        iVar5 = FUN_00262a80(plVar16);
        uVar17 = FUN_00262a80(plVar15);
        if ((uint)(iVar12 + iVar5) <= uVar17) {
          lVar9 = *(long *)(*plVar14 + 0x18);
          __dest = (void *)(lVar9 + (ulong)*(uint *)(*plVar15 + 0x2c) + *(long *)(lVar9 + 0x10) +
                                    (ulong)(iVar12 * uVar1));
          lVar9 = *plVar16;
          __src = (void *)(lVar13 + (ulong)*(uint *)(lVar9 + 0x2c) + *(long *)(lVar13 + 0x10));
          if (*(long *)(lVar9 + 0x20) == *(long *)(*plVar15 + 0x20)) {
            memmove(__dest,__src,(ulong)*(uint *)(lVar9 + 0x28));
          }
          else {
            if (lVar7 == *plVar14) {
              __dest_00 = operator_new__((ulong)*(uint *)(lVar9 + 0x28));
              memcpy(__dest_00,__src,(ulong)*(uint *)(*plVar16 + 0x28));
              __src = __dest_00;
            }
            else {
              __dest_00 = (void *)0x0;
            }
            iVar12 = 0;
            pcVar11 = *(code **)(*(int **)(*plVar16 + 0x20) + 4);
            iVar2 = **(int **)(*plVar16 + 0x20);
            pcVar18 = *(code **)(*(long *)(*plVar15 + 0x20) + 0x18);
            uVar17 = 0;
            uVar4 = 0;
            while( true ) {
              if (iVar12 == iVar5) break;
              iVar12 = iVar12 + 1;
              uVar8 = (*pcVar11)((long)__src + (ulong)uVar17);
              (*pcVar18)((long)__dest + (ulong)uVar4,uVar8);
              uVar17 = iVar2 + uVar17;
              uVar4 = uVar1 + uVar4;
            }
            if (__dest_00 != (void *)0x0) {
              operator_delete__(__dest_00);
            }
          }
          goto LAB_0025f704;
        }
        local_18 = (undefined8 *)&DAT_0038f8e8;
        this = local_10;
      }
LAB_0025f79c:
      uVar8 = QV4::ExecutionEngine::throwRangeError(this,(QString *)&local_18);
      FUN_001be5ec((QString *)&local_18);
      goto LAB_0025f738;
    }
LAB_0025f72c:
  }
LAB_0025f730:
  uVar8 = QV4::ExecutionEngine::throwTypeError(this);
LAB_0025f738:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar8;
}

