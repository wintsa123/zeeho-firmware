// 功能：功能未能确认；可见对 QV8Engine::illegalNames、QString::reallocData 的调用。
// rea decompile_all
// name: QQmlPropertyCache::signalParameterStringForJS
// address: 0x2f7a44
// body: available
// range: 0x2f7a44-0x2f7d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyCache::signalParameterStringForJS(QV4::ExecutionEngine*, QList<QByteArray> const&,
   QString*) */

void __thiscall
QQmlPropertyCache::signalParameterStringForJS
          (QQmlPropertyCache *this,ExecutionEngine *param_1,QList *param_2,QString *param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  undefined8 *in_x8;
  int iVar14;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  iVar14 = 0;
  bVar3 = false;
  plVar6 = (long *)QV8Engine::illegalNames(*(QV8Engine **)(this + 0x3f8));
  local_20 = &QArrayData::shared_null;
  do {
    if (*(int *)(*(long *)param_1 + 0xc) - *(int *)(*(long *)param_1 + 8) <= iVar14) {
      *in_x8 = local_20;
      local_20 = &QArrayData::shared_null;
LAB_002f7b84:
      FUN_001be5ec(&local_20);
      return;
    }
    if (0 < iVar14) {
      cVar4 = FUN_001bd1f8(local_20);
      if ((cVar4 != '\0') ||
         ((*(uint *)(local_20 + 1) & 0x7fffffff) < *(int *)((long)local_20 + 4) + 2U)) {
        QString::reallocData
                  ((uint)(QString *)&local_20,
                   (bool)((char)*(undefined4 *)((long)local_20 + 4) + '\x02'));
      }
      uVar1 = *(uint *)((long)local_20 + 4);
      lVar11 = local_20[2];
      *(uint *)((long)local_20 + 4) = uVar1 + 1;
      uVar10 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1;
      *(undefined2 *)((long)local_20 + uVar10 + lVar11) = 0x2c;
      *(undefined2 *)((long)local_20 + uVar10 + lVar11 + 2) = 0;
    }
    plVar7 = (long *)FUN_001c02cc(param_1,iVar14);
    if (*(int *)(*plVar7 + 4) != 0) {
      if (bVar3) {
        if (param_2 != (QList *)0x0) {
          puVar9 = &local_8;
          QCoreApplication::translate
                    ("QQmlRewrite","Signal uses unnamed parameter followed by named parameter.",
                     (char *)0x0,-1);
          uVar8 = *(undefined8 *)param_2;
          *(undefined8 *)param_2 = local_8;
          local_8 = uVar8;
LAB_002f7b78:
          FUN_001be5ec(puVar9);
        }
      }
      else {
        FUN_00259b78((QString *)&local_8);
        lVar11 = *plVar6;
        uVar1 = *(uint *)(lVar11 + 0x20);
        if (uVar1 == 0) {
          plVar12 = plVar6;
        }
        else {
          uVar5 = qHash((QString *)&local_8,*(uint *)(lVar11 + 0x24));
          uVar2 = 0;
          if (uVar1 != 0) {
            uVar2 = uVar5 / uVar1;
          }
          for (plVar12 = (long *)(*(long *)(lVar11 + 8) + (ulong)(uVar5 - uVar2 * uVar1) * 8);
              lVar11 = *plVar12, lVar11 != *plVar6; plVar12 = (long *)*plVar12) {
            if (uVar5 == *(uint *)(lVar11 + 8)) {
              cVar4 = operator==((QString *)&local_8,(QString *)(lVar11 + 0x10));
              if (cVar4 != '\0') break;
            }
          }
        }
        lVar13 = *plVar12;
        lVar11 = *plVar6;
        FUN_001be5ec((QString *)&local_8);
        if (lVar13 == lVar11) goto LAB_002f7cd4;
        if (param_2 != (QList *)0x0) {
          puVar9 = &uStack_18;
          QCoreApplication::translate
                    ("QQmlRewrite","Signal parameter \"%1\" hides global variable.",(char *)0x0,-1);
          FUN_00259b78(auStack_10,plVar7);
          QString::arg((QString *)&local_8,puVar9,auStack_10,0,0x20);
          uVar8 = *(undefined8 *)param_2;
          *(undefined8 *)param_2 = local_8;
          local_8 = uVar8;
          FUN_001be5ec((QString *)&local_8);
          FUN_001be5ec(auStack_10);
          goto LAB_002f7b78;
        }
      }
      *in_x8 = &QArrayData::shared_null;
      goto LAB_002f7b84;
    }
    bVar3 = true;
LAB_002f7cd4:
    FUN_00259b78((QString *)&local_8,plVar7);
    iVar14 = iVar14 + 1;
    QString::append((QString *)&local_20);
    FUN_001be5ec((QString *)&local_8);
  } while( true );
}

