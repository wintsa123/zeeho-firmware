// 功能：调用 PasswordUnlockData::currentDigitChanged 处理状态变化。
// rea decompile_all
// name: FUN_006c47f8
// address: 0x6c47f8
// body: available
// range: 0x6c47f8-0x6c4d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006c4af0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c47f8(PasswordUnlockData *param_1,int param_2,int param_3,undefined8 *param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  char *__s;
  size_t sVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  int *piVar15;
  undefined8 *local_10;
  QArrayData *local_8;
  
  if (param_2 == 0) {
    if (param_3 == 4) {
      PasswordUnlockData::currentDigitChanged(param_1);
      return;
    }
    if (param_3 < 5) {
      if (param_3 == 1) {
        PasswordUnlockData::hasSetPasswordChanged(param_1);
        return;
      }
      if (param_3 < 2) {
        if (param_3 == 0) {
          PasswordUnlockData::isStartUpByPasswordChanged(param_1);
          return;
        }
        return;
      }
      if (param_3 == 2) {
        PasswordUnlockData::isErrorLockedChanged(param_1);
        return;
      }
      if (param_3 == 3) {
        PasswordUnlockData::remainLockedTimeSecChanged(param_1);
        return;
      }
      return;
    }
    if (param_3 == 7) {
      PasswordUnlockData::remainTimesChanged(param_1);
      return;
    }
    if (param_3 < 8) {
      if (param_3 == 5) {
        PasswordUnlockData::passwordChanged(param_1);
        return;
      }
      if (param_3 == 6) {
        PasswordUnlockData::passwordWrongChanged(param_1);
        return;
      }
      return;
    }
    if (param_3 == 8) {
      PasswordUnlockData::siglePowerOff(param_1);
      return;
    }
    if (param_3 == 9) {
      PasswordUnlockData::verifySuccess(param_1);
      return;
    }
    return;
  }
  if (param_2 != 10) {
    if (param_2 != 0xb) {
      if (param_2 == 1) {
        param_4 = (undefined8 *)*param_4;
        if (param_3 == 3) {
          uVar7 = FUN_00630c08();
          *(undefined4 *)param_4 = uVar7;
          return;
        }
        if (param_3 < 4) {
          if (param_3 == 1) {
            uVar6 = FUN_00630a90();
            *(undefined1 *)param_4 = uVar6;
            return;
          }
          if (1 < param_3) {
            uVar6 = FUN_00630c00();
            *(undefined1 *)param_4 = uVar6;
            return;
          }
          if (param_3 == 0) {
            uVar6 = FUN_00630a88();
            *(undefined1 *)param_4 = uVar6;
            return;
          }
          return;
        }
        if (param_3 == 5) {
          FUN_006312c0(&local_10);
          puVar14 = local_10;
          local_10 = &QListData::shared_null;
          local_8 = (QArrayData *)*param_4;
          *param_4 = puVar14;
          FUN_00632218();
          FUN_00632218(&local_10);
          return;
        }
        if (param_3 < 5) {
          uVar7 = FUN_00630ea0();
          *(undefined4 *)param_4 = uVar7;
          return;
        }
        if (param_3 == 6) {
          uVar6 = FUN_00630c10();
          *(undefined1 *)param_4 = uVar6;
          return;
        }
        if (param_3 == 7) {
          uVar7 = FUN_00630c38();
          *(undefined4 *)param_4 = uVar7;
          return;
        }
        return;
      }
      if (param_2 != 2) {
        return;
      }
      puVar13 = (undefined4 *)*param_4;
      if (param_3 == 1) {
        FUN_006309f0(param_1,*(undefined1 *)puVar13);
        return;
      }
      if (param_3 < 2) {
        if (param_3 == 0) {
          FUN_00630990(param_1,*(undefined1 *)puVar13);
          return;
        }
        return;
      }
      if (param_3 == 2) {
        FUN_00630a50(param_1,*(undefined1 *)puVar13);
        return;
      }
      if (param_3 == 3) {
        FUN_00630a70(param_1,*puVar13);
        return;
      }
      return;
    }
    piVar15 = (int *)*param_4;
    if (param_3 != 5) {
      *piVar15 = -1;
      return;
    }
    iVar8 = QMetaTypeId<QList<int>>::qt_metatype_id()::metatype_id;
    if (QMetaTypeId<QList<int>>::qt_metatype_id()::metatype_id != 0) goto LAB_006c4ac8;
    __s = (char *)QMetaType::typeName(2);
    uVar12 = 9;
    if (__s != (char *)0x0) {
      sVar10 = strlen(__s);
      uVar12 = (int)sVar10 + 9;
    }
    local_8 = (QArrayData *)&QArrayData::shared_null;
    if (((uint)QArrayData::shared_null < 2) && (uVar12 + 1 <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar1 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar12) {
        uVar1 = uVar12;
      }
                    /* try { // try from 006c4b90 to 006c4bf7 has its CatchHandler @ 006c4d34 */
      QByteArray::reallocData(&local_8,uVar1 + 1);
    }
    cVar4 = QByteArray::append((char *)&local_8,0xf85f90);
    pcVar11 = (char *)QByteArray::append(cVar4);
    QByteArray::append(pcVar11,(int)__s);
    cVar5 = (char)&local_8;
    cVar4 = QByteArray::endsWith(cVar5);
    if (cVar4 != '\0') {
      QByteArray::append(cVar5);
    }
    QByteArray::append(cVar5);
    iVar8 = FUN_006c5088(&local_8,0xffffffffffffffff,1);
    QMetaTypeId<QList<int>>::qt_metatype_id()::metatype_id = iVar8;
    if (*(int *)local_8 != 0) {
      if (*(int *)local_8 == -1) goto LAB_006c4ac8;
      do {
        iVar2 = *(int *)local_8;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar3) {
          *(int *)local_8 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 + -1 != 0) goto LAB_006c4ac8;
    }
    QArrayData::deallocate(local_8,1,8);
LAB_006c4ac8:
    *piVar15 = iVar8;
    return;
  }
  puVar14 = (undefined8 *)param_4[1];
  puVar13 = (undefined4 *)*param_4;
  pcVar9 = (code *)*puVar14;
  if ((pcVar9 == PasswordUnlockData::isStartUpByPasswordChanged) && (puVar14[1] == 0)) {
    *puVar13 = 0;
    return;
  }
  if ((pcVar9 == PasswordUnlockData::hasSetPasswordChanged) && (puVar14[1] == 0)) {
    *puVar13 = 1;
    return;
  }
  if ((pcVar9 == PasswordUnlockData::isErrorLockedChanged) && (puVar14[1] == 0)) {
    *puVar13 = 2;
    return;
  }
  if (pcVar9 == PasswordUnlockData::remainLockedTimeSecChanged) {
    if (puVar14[1] == 0) {
      *puVar13 = 3;
      return;
    }
LAB_006c48dc:
    if ((pcVar9 == PasswordUnlockData::passwordChanged) && (puVar14[1] == 0)) {
      *puVar13 = 5;
      return;
    }
  }
  else {
    if (pcVar9 != PasswordUnlockData::currentDigitChanged) goto LAB_006c48dc;
    if (puVar14[1] == 0) {
      *puVar13 = 4;
      return;
    }
  }
  if (pcVar9 == PasswordUnlockData::passwordWrongChanged) {
    if (puVar14[1] == 0) {
      *puVar13 = 6;
      return;
    }
  }
  else {
    if (pcVar9 != PasswordUnlockData::remainTimesChanged) {
      if (pcVar9 == PasswordUnlockData::siglePowerOff) {
        if (puVar14[1] == 0) {
          *puVar13 = 8;
          return;
        }
        return;
      }
      goto LAB_006c491c;
    }
    if (puVar14[1] == 0) {
      *puVar13 = 7;
      return;
    }
  }
  if (pcVar9 == PasswordUnlockData::siglePowerOff) {
    return;
  }
LAB_006c491c:
  if ((pcVar9 == PasswordUnlockData::verifySuccess) && (puVar14[1] == 0)) {
    *puVar13 = 9;
  }
  return;
}

