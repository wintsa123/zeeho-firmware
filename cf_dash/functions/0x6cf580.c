// 功能：调用 BaseSettingsPage::playCloseAnimationfinishChanged 处理状态变化。
// rea decompile_all
// name: FUN_006cf580
// address: 0x6cf580
// body: available
// range: 0x6cf580-0x6cfa87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006cf580(BaseSettingsPage *param_1,int param_2,int param_3,undefined8 *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  char *__s;
  size_t sVar10;
  QArrayData *pQVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined8 uVar15;
  QArrayData *local_8;
  
  if (param_2 == 0) {
    if (param_3 == 4) {
      BaseSettingsPage::playCloseAnimationfinishChanged(param_1);
      return;
    }
    if (4 < param_3) {
      if (param_3 == 6) {
        BaseSettingsPage::screenLightPngChanged(param_1);
        return;
      }
      if (param_3 < 6) {
        BaseSettingsPage::carModelPngChanged(param_1);
        return;
      }
      if (param_3 == 7) {
        BaseSettingsPage::screenOpacityChanged(param_1);
        return;
      }
      if (param_3 == 8) {
        thunk_FUN_005ef5c8();
        return;
      }
      return;
    }
    if (param_3 == 1) {
      BaseSettingsPage::itemModelObjectChanged(param_1);
      return;
    }
    if (param_3 < 2) {
      if (param_3 == 0) {
        BaseSettingsPage::currentItemIndexChanged(param_1);
        return;
      }
      return;
    }
    if (param_3 == 2) {
      BaseSettingsPage::noticeTextChanged(param_1);
      return;
    }
    if (param_3 == 3) {
      BaseSettingsPage::playCloseAnimationChanged(param_1);
      return;
    }
    return;
  }
  if (param_2 != 10) {
    if (param_2 != 0xb) {
      if (param_2 != 1) {
        if (param_2 != 2) {
          return;
        }
        if (param_3 == 3) {
          FUN_0068a028();
          return;
        }
        if (param_3 < 4) {
          if (param_3 == 0) {
            FUN_00689f40(param_1,*(undefined4 *)*param_4);
            return;
          }
          if (param_3 == 2) {
            FUN_00689fc0();
            return;
          }
          return;
        }
        if (param_3 == 5) {
          FUN_0068a270();
          return;
        }
        if (param_3 < 5) {
          FUN_0068a1d8();
          return;
        }
        if (param_3 == 6) {
          FUN_0068a2d8();
          return;
        }
        return;
      }
      param_4 = (undefined8 *)*param_4;
      if (param_3 == 3) {
        uVar6 = FUN_0068a020();
        *(undefined1 *)param_4 = uVar6;
        return;
      }
      if (param_3 < 4) {
        if (param_3 == 1) {
          uVar15 = FUN_00689f80();
          *param_4 = uVar15;
          return;
        }
        if (param_3 < 2) {
          if (param_3 == 0) {
            uVar7 = FUN_00689f38();
            *(undefined4 *)param_4 = uVar7;
            return;
          }
          return;
        }
        FUN_00689f88(&local_8);
        pQVar11 = (QArrayData *)*param_4;
        *param_4 = local_8;
        local_8 = pQVar11;
        if (*(int *)pQVar11 == 0) goto LAB_006cf998;
        if (*(int *)pQVar11 == -1) {
          return;
        }
        do {
          iVar8 = *(int *)pQVar11 + -1;
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pQVar11,0x10);
          if (bVar4) {
            *(int *)pQVar11 = iVar8;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      else if (param_3 == 5) {
        FUN_0068a238(&local_8);
        pQVar11 = (QArrayData *)*param_4;
        *param_4 = local_8;
        local_8 = pQVar11;
        if (*(int *)pQVar11 == 0) goto LAB_006cf998;
        if (*(int *)pQVar11 == -1) {
          return;
        }
        do {
          iVar8 = *(int *)pQVar11 + -1;
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pQVar11,0x10);
          if (bVar4) {
            *(int *)pQVar11 = iVar8;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      else {
        if (4 < param_3) {
          if (param_3 == 6) {
            uVar15 = FUN_0068a2d0();
            *param_4 = uVar15;
            return;
          }
          return;
        }
        FUN_0068a1a0(&local_8);
        pQVar11 = (QArrayData *)*param_4;
        *param_4 = local_8;
        local_8 = pQVar11;
        if (*(int *)pQVar11 == 0) goto LAB_006cf998;
        if (*(int *)pQVar11 == -1) {
          return;
        }
        do {
          iVar8 = *(int *)pQVar11 + -1;
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pQVar11,0x10);
          if (bVar4) {
            *(int *)pQVar11 = iVar8;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      if (iVar8 != 0) {
        return;
      }
LAB_006cf998:
      QArrayData::deallocate(local_8,2,8);
      return;
    }
    piVar14 = (int *)*param_4;
    if (param_3 != 1) {
      *piVar14 = -1;
      return;
    }
    iVar8 = QMetaTypeIdQObject<SettingsItemModel*,8>::qt_metatype_id()::metatype_id;
    if (QMetaTypeIdQObject<SettingsItemModel*,8>::qt_metatype_id()::metatype_id != 0)
    goto LAB_006cf7ec;
    __s = (char *)QMetaObject::className();
    local_8 = (QArrayData *)&QArrayData::shared_null;
    sVar10 = strlen(__s);
    uVar1 = (int)sVar10 + 1;
    if (((uint)QArrayData::shared_null < 2) && ((int)sVar10 + 2U <= (__locale & 0x7fffffff))) {
      __locale = __locale | 0x80000000;
    }
    else {
      uVar2 = QArrayData::shared_null._4_4_;
      if (QArrayData::shared_null._4_4_ < uVar1) {
        uVar2 = uVar1;
      }
                    /* try { // try from 006cf8b0 to 006cf8eb has its CatchHandler @ 006cfa88 */
      QByteArray::reallocData(&local_8,uVar2 + 1);
    }
    cVar5 = QByteArray::append((char *)&local_8);
    QByteArray::append(cVar5);
    iVar8 = QMetaType::registerNormalizedType
                      (&local_8,QtMetaTypePrivate::QMetaTypeFunctionHelper<SettingsItemModel*,true>
                                ::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<SettingsItemModel*,true>::
                       Construct,8,0x10c,&SettingsItemModel::staticMetaObject);
    QMetaTypeIdQObject<SettingsItemModel*,8>::qt_metatype_id()::metatype_id = iVar8;
    if (*(int *)local_8 != 0) {
      if (*(int *)local_8 == -1) goto LAB_006cf7ec;
      do {
        iVar3 = *(int *)local_8;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_8,0x10);
        if (bVar4) {
          *(int *)local_8 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 + -1 != 0) goto LAB_006cf7ec;
    }
    QArrayData::deallocate(local_8,1,8);
LAB_006cf7ec:
    *piVar14 = iVar8;
    return;
  }
  puVar12 = (undefined8 *)param_4[1];
  puVar13 = (undefined4 *)*param_4;
  pcVar9 = (code *)*puVar12;
  if ((pcVar9 == BaseSettingsPage::currentItemIndexChanged) && (puVar12[1] == 0)) {
    *puVar13 = 0;
    return;
  }
  if ((pcVar9 == BaseSettingsPage::itemModelObjectChanged) && (puVar12[1] == 0)) {
    *puVar13 = 1;
    return;
  }
  if ((pcVar9 == BaseSettingsPage::noticeTextChanged) && (puVar12[1] == 0)) {
    *puVar13 = 2;
    return;
  }
  if ((pcVar9 == BaseSettingsPage::playCloseAnimationChanged) && (puVar12[1] == 0)) {
    *puVar13 = 3;
    return;
  }
  if (pcVar9 == BaseSettingsPage::playCloseAnimationfinishChanged) {
    if (puVar12[1] == 0) {
      *puVar13 = 4;
      return;
    }
  }
  else {
    if (pcVar9 != BaseSettingsPage::carModelPngChanged) {
      if (pcVar9 == BaseSettingsPage::screenLightPngChanged) {
        if (puVar12[1] == 0) {
          *puVar13 = 6;
          return;
        }
        return;
      }
      goto LAB_006cf6ac;
    }
    if (puVar12[1] == 0) {
      *puVar13 = 5;
      return;
    }
  }
  if (pcVar9 == BaseSettingsPage::screenLightPngChanged) {
    return;
  }
LAB_006cf6ac:
  if ((pcVar9 == BaseSettingsPage::screenOpacityChanged) && (puVar12[1] == 0)) {
    *puVar13 = 7;
  }
  return;
}

