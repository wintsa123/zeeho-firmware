// 功能：功能未能确认；可见对 QV4::Value::toQString、QByteArray::resize 的调用。
// rea decompile_all
// name: FUN_0024ea2c
// address: 0x24ea2c
// body: available
// range: 0x24ea2c-0x24f033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024ea2c(long *param_1,ulong *param_2,ExecutionEngine *param_3)

{
  char cVar1;
  uint uVar2;
  Value **ppVVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  String *pSVar8;
  QQmlListModel *this;
  Value *pVVar9;
  undefined8 *puVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  int iVar14;
  ulong *puVar15;
  Value *local_30;
  double local_28;
  undefined8 local_20;
  Value *local_18;
  ExecutionEngine *local_10;
  ulong *local_8;
  
  plVar13 = (long *)*param_2;
  puVar15 = *(ulong **)(param_3 + 8);
  local_10 = param_3;
  local_8 = puVar15;
  if ((ulong)plVar13 >> 0x20 == 0x20000) goto LAB_0024ea88;
  if (plVar13 == (long *)0x0) goto LAB_0024ea70;
  if ((ulong)plVar13 >> 0x20 == 0x28000) {
    iVar12 = 0x1000000;
  }
  else {
    iVar12 = (int)((ulong)plVar13 >> 0x20);
    if (iVar12 == 0x30000) {
      iVar12 = (((int)plVar13 == 0) + 2) * 0x1000000;
    }
    else {
      if (((ulong)plVar13 >> 0x31 == 0) && (*(char *)(*(long *)(*plVar13 + 0x10) + 0xd) != '\0')) {
        ppVVar3 = &local_30;
        QV4::Value::toQString();
        uVar2 = *(uint *)(local_30 + 4);
        if ((int)uVar2 < 0x1000000) {
          FUN_0024e3f0(param_1,(uVar2 * 2 + 3 & 0xfffffffc) + 4);
          FUN_0024e3cc(param_1,uVar2 & 0xffffff | 0x4000000);
          iVar12 = *(int *)(*param_1 + 4);
          QByteArray::resize((int)param_1);
          lVar4 = FUN_001d5e9c(param_1);
          memcpy((void *)(lVar4 + iVar12),local_30 + *(long *)(local_30 + 0x10),
                 -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1);
        }
        else {
          FUN_0024e3cc(param_1,0);
        }
LAB_0024eb10:
        FUN_001be5ec(ppVVar3);
        goto LAB_0024ea88;
      }
      cVar1 = FUN_001c05cc(param_2);
      if (cVar1 == '\0') {
LAB_0024ec24:
        if (iVar12 != 0x38000) {
          if (6 < (ulong)plVar13 >> 0x2f) {
            FUN_0024e3f0(param_1,0xc);
            FUN_0024e3cc(param_1,0xa000000);
            uVar6 = *param_2;
            if (uVar6 >> 0x20 == 0x38000) {
              local_28 = (double)(int)uVar6;
            }
            else {
              local_28 = (double)(uVar6 ^ 0xfffc000000000000);
            }
            iVar12 = (int)&local_28;
LAB_0024ec90:
            QByteArray::append((char *)param_1,iVar12);
            goto LAB_0024ea88;
          }
          if (cVar1 != '\0') {
            puVar7 = *(undefined8 **)(*plVar13 + 0x10);
            if (*(char *)((long)puVar7 + 0x13) == '\v') {
              FUN_0024e3f0(param_1,0xc);
              FUN_0024e3cc(param_1,0xb000000);
              local_20 = *(undefined8 *)(*param_2 + 0x18);
              iVar12 = (int)&local_20;
              goto LAB_0024ec90;
            }
            puVar10 = puVar7;
            do {
              if (puVar10 == (undefined8 *)&DAT_003f29e8) {
                ppVVar3 = &local_18;
                uVar11 = *(uint *)(plVar13[3] + 0x2c);
                FUN_0024403c(ppVVar3,param_2);
                uVar2 = *(int *)(local_18 + 4) + 1;
                if ((int)uVar2 < 0x1000000) {
                  FUN_0024e3f0(param_1,(uVar2 * 2 + 3 & 0xfffffffc) + 4);
                  FUN_0024e3cc(param_1,uVar11 & 0xffffff | 0xc000000);
                  FUN_0024e3cc(param_1,uVar2);
                  iVar12 = *(int *)(*param_1 + 4);
                  QByteArray::resize((int)param_1);
                  lVar4 = FUN_001d5e9c(param_1);
                  memcpy((void *)(lVar4 + iVar12),local_18 + *(long *)(local_18 + 0x10),
                         -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1);
                }
                else {
                  FUN_0024e3cc(param_1,0);
                }
                goto LAB_0024eb10;
              }
              puVar10 = (undefined8 *)*puVar10;
            } while (puVar10 != (undefined8 *)0x0);
            do {
              if (puVar7 == (undefined8 *)QV4::QObjectWrapper::static_vtbl) {
                this = (QQmlListModel *)
                       QMetaObject::cast((QObject *)&QQmlListModel::staticMetaObject);
                if ((this == (QQmlListModel *)0x0) ||
                   (lVar4 = QQmlListModel::agent(this), lVar4 == 0)) goto LAB_0024ea70;
                pVVar9 = (Value *)QQmlListModel::agent(this);
                FUN_00348820();
                FUN_0024e3cc(param_1,0xd000000);
                iVar12 = (int)&local_18;
                local_18 = pVVar9;
                goto LAB_0024ec90;
              }
              puVar7 = (undefined8 *)*puVar7;
            } while (puVar7 != (undefined8 *)0x0);
          }
          cVar1 = FUN_00212538(param_2);
          if (cVar1 != '\0') {
            if (*(char *)(*(long *)(*plVar13 + 0x10) + 0x13) == '\x1a') {
              uVar6 = FUN_0021655c(param_2,*(long *)(param_3 + 0x420) + 0x60,0,0);
              puVar15 = *(ulong **)(local_10 + 8);
              *(ulong **)(local_10 + 8) = puVar15 + 1;
              *puVar15 = uVar6;
              if (uVar6 >> 0x31 != 1) {
                if (uVar6 >> 0x32 == 0) {
                  uVar6 = QV4::Value::toNumberImpl();
                }
                else {
                  uVar6 = uVar6 ^ 0xfffc000000000000;
                }
                uVar6 = FUN_001ebc8c(uVar6);
                uVar6 = uVar6 & 0xffffffff;
              }
              iVar12 = (int)uVar6;
              if (iVar12 + 1U < 0x1000000) {
                FUN_0024e3f0(param_1,(iVar12 + 2) * 4);
                FUN_0024e3cc(param_1,iVar12 + 1U | 0xe000000);
                uVar6 = FUN_00270058(param_2);
                local_18 = (Value *)(uVar6 & 0xffffffff | 0x3800000000000);
                FUN_0024ea2c(param_1,&local_18,param_3);
                FUN_00223574(&local_18,&local_10);
                for (iVar14 = 0; iVar14 != iVar12; iVar14 = iVar14 + 1) {
                  uVar5 = FUN_0022361c(param_2,iVar14,0,0);
                  *(undefined8 *)local_18 = uVar5;
                  FUN_0024ea2c(param_1,local_18,param_3);
                }
                goto LAB_0024ea88;
              }
            }
            else {
              *(ulong **)(param_3 + 8) = puVar15 + 1;
              *puVar15 = *param_2;
              uVar5 = FUN_0023ba10(param_3,puVar15);
              puVar7 = *(undefined8 **)(local_10 + 8);
              *(undefined8 **)(local_10 + 8) = puVar7 + 1;
              *puVar7 = uVar5;
              uVar2 = FUN_0021e234(puVar7);
              if (uVar2 < 0x1000000) {
                FUN_0024e3cc(param_1,uVar2 | 0x7000000);
                FUN_00223574(&local_18,&local_10);
                for (uVar11 = 0; uVar11 < uVar2; uVar11 = uVar11 + 1) {
                  uVar5 = FUN_0022361c(puVar7,uVar11,0,0);
                  *(undefined8 *)local_18 = uVar5;
                  FUN_0024ea2c(param_1,local_18,param_3);
                  pSVar8 = QV4::Value::as<QV4::String>(local_18);
                  uVar6 = FUN_0021655c(param_2,pSVar8,0,0);
                  *puVar15 = uVar6;
                  if (local_10[0x10] != (ExecutionEngine)0x0) {
                    QV4::ExecutionEngine::catchException(local_10,(QVector *)0x0);
                  }
                  FUN_0024ea2c(param_1,puVar15,param_3);
                }
                goto LAB_0024ea88;
              }
            }
          }
          goto LAB_0024ea70;
        }
        FUN_0024e3f0(param_1,8);
        FUN_0024e3cc(param_1,0x8000000);
        iVar12 = (int)*param_2;
      }
      else {
        if (*(char *)(*(long *)(*plVar13 + 0x10) + 0xf) == '\0') {
          if (*(char *)(*(long *)(*plVar13 + 0x10) + 0x13) != '\x04') goto LAB_0024ec24;
          uVar2 = FUN_0021e234(param_2);
          if (uVar2 < 0x1000000) {
            FUN_0024e3f0(param_1,uVar2 * 4 + 4);
            FUN_0024e3cc(param_1,uVar2 | 0x6000000);
            FUN_00223574(&local_18,&local_10);
            for (uVar11 = 0; uVar11 < uVar2; uVar11 = uVar11 + 1) {
              uVar5 = FUN_0022361c(param_2,uVar11,0,0);
              *(undefined8 *)local_18 = uVar5;
              FUN_0024ea2c(param_1,local_18,param_3);
            }
            goto LAB_0024ea88;
          }
        }
LAB_0024ea70:
        iVar12 = 0;
      }
    }
  }
  FUN_0024e3cc(param_1,iVar12);
LAB_0024ea88:
  *(ulong **)(local_10 + 8) = local_8;
  return;
}

