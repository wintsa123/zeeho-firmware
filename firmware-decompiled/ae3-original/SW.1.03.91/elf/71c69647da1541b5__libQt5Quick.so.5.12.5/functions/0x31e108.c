// 功能：功能未能确认；可见对 QIODevice::readLine、QByteArray::trimmed_helper 的调用。
// rea decompile_all
// name: FUN_0031e108
// address: 0x31e108
// body: available
// range: 0x31e108-0x31e5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031e108(int *param_1,longlong param_2)

{
  char *pcVar1;
  char *__s;
  undefined8 *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  size_t sVar11;
  long lVar12;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined1 auStack_40 [16];
  undefined8 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 *local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar7 = -1;
  iVar10 = -1;
  param_1[0] = -1;
  param_1[1] = -1;
  param_1[2] = -1;
  param_1[3] = -1;
  iVar9 = -1;
  param_1[4] = 0;
  param_1[5] = 0;
  iVar8 = -1;
  *(undefined8 **)(param_1 + 6) = &QArrayData::shared_null;
  local_58 = &QArrayData::shared_null;
  local_50 = &QArrayData::shared_null;
  do {
    QIODevice::readLine(param_2);
    puVar2 = local_10;
    local_10 = local_50;
    iVar5 = *(int *)((long)puVar2 + 4);
    local_50 = puVar2;
    FUN_0021778c(&local_10);
    if (iVar5 == 0) {
      if ((((iVar7 >= 0 && iVar8 < 0) == iVar7 < 0) && ((iVar9 >= 0 && iVar10 < 0) == iVar9 < 0)) &&
         (*(int *)((long)local_58 + 4) != 0)) {
        *param_1 = iVar7;
        param_1[1] = iVar8;
        param_1[2] = iVar9;
        param_1[3] = iVar10;
        QString::operator=((QString *)(param_1 + 6),(QString *)&local_58);
        FUN_0021778c((QByteArray *)&local_50);
      }
      else {
LAB_0031e52c:
        FUN_0021778c((QByteArray *)&local_50);
      }
      FUN_0021a56c(&local_58);
      return;
    }
    QByteArray::trimmed_helper((QByteArray *)&local_50);
    cVar3 = QByteArray::isNull();
    if (cVar3 == '\0') {
      __s = (char *)((long)local_10 + local_10[2]);
      if (__s == (char *)0x0) {
        uVar4 = 0;
      }
      else {
        lVar12 = 0;
        do {
          uVar4 = (uint)lVar12;
          if (*(uint *)((long)local_10 + 4) <= uVar4) break;
          pcVar1 = __s + lVar12;
          lVar12 = lVar12 + 1;
        } while (*pcVar1 != '\0');
      }
      if (__s != (char *)0x0 && uVar4 == 0xffffffff) {
        sVar11 = strlen(__s);
        uVar4 = (uint)sVar11;
      }
      QString::fromUtf8_helper(__s,uVar4);
    }
    else {
      local_48 = &QArrayData::shared_null;
    }
    FUN_0021778c(&local_10);
    if ((*(int *)((long)local_48 + 4) != 0) &&
       (cVar3 = QString::startsWith(&local_48,0x23,1), cVar3 == '\0')) {
      iVar5 = QString::indexOf(&local_48,0x3a,0,1);
      if (iVar5 < 1) {
        FUN_0021a56c(&local_48);
        goto LAB_0031e52c;
      }
      iVar6 = (int)&local_48;
      QString::leftRef(iVar6);
      QStringRef::trimmed();
      QString::midRef(iVar6,iVar5 + 1);
      QStringRef::trimmed();
      FUN_0024686c(&local_10,"border.left");
      cVar3 = operator==(local_10,CONCAT44(local_4,local_8),auStack_40);
      if (cVar3 == '\0') {
        FUN_0024686c(&local_10,"border.right");
        cVar3 = operator==(local_10,CONCAT44(local_4,local_8),auStack_40);
        if (cVar3 == '\0') {
          FUN_0024686c(&local_10,"border.top");
          cVar3 = operator==(local_10,CONCAT44(local_4,local_8),auStack_40);
          if (cVar3 == '\0') {
            FUN_0024686c(&local_10,"border.bottom");
            cVar3 = operator==(local_10,CONCAT44(local_4,local_8),auStack_40);
            if (cVar3 == '\0') {
              FUN_0024686c(&local_10,"source");
              cVar3 = operator==(local_10,CONCAT44(local_4,local_8),auStack_40);
              if (cVar3 == '\0') {
                FUN_0024686c(&local_20,"horizontalTileRule");
                cVar3 = operator==(local_20,uStack_18,auStack_40);
                if (cVar3 == '\0') {
                  FUN_0024686c(&local_10,"horizontalTileMode");
                  cVar3 = operator==(local_10,CONCAT44(local_4,local_8),auStack_40);
                  if (cVar3 == '\0') {
                    FUN_0024686c(&local_20,"verticalTileRule");
                    cVar3 = operator==(local_20,uStack_18,auStack_40);
                    if (cVar3 == '\0') {
                      FUN_0024686c(&local_10,"verticalTileMode");
                      cVar3 = operator==(local_10,CONCAT44(local_4,local_8),auStack_40);
                      if (cVar3 == '\0') goto LAB_0031e1e0;
                    }
                    iVar5 = FUN_0031df58(&local_30);
                    param_1[5] = iVar5;
                    goto LAB_0031e1e0;
                  }
                }
                iVar5 = FUN_0031df58(&local_30);
                param_1[4] = iVar5;
              }
              else {
                cVar3 = QStringRef::startsWith(&local_30,0x22,1);
                if ((cVar3 != '\0') &&
                   (cVar3 = QStringRef::endsWith(&local_30,0x22,1), cVar3 != '\0')) {
                  QStringRef::mid((int)&local_30,1);
                  local_30 = local_10;
                  local_28 = local_8;
                  local_24 = local_4;
                }
                QStringRef::toString();
                puVar2 = local_58;
                local_58 = local_10;
                local_10 = puVar2;
                FUN_0021a56c(&local_10);
              }
            }
            else {
              iVar10 = QStringRef::toInt((bool *)&local_30,0);
            }
          }
          else {
            iVar9 = QStringRef::toInt((bool *)&local_30,0);
          }
        }
        else {
          iVar8 = QStringRef::toInt((bool *)&local_30,0);
        }
      }
      else {
        iVar7 = QStringRef::toInt((bool *)&local_30,0);
      }
    }
LAB_0031e1e0:
    FUN_0021a56c(&local_48);
  } while( true );
}

