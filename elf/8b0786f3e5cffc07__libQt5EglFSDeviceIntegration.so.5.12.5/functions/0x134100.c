// 功能：功能未能确认；可见对 QGuiApplication::desktopSettingsAware、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_00134100
// address: 0x134100
// body: available
// range: 0x134100-0x1344a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00134100(undefined8 *param_1)

{
  char *__s;
  char cVar1;
  int iVar2;
  long *plVar3;
  QByteArray *pQVar4;
  QByteArray *pQVar5;
  QByteArray *pQVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  size_t sVar10;
  undefined *puVar11;
  QByteArray aQStack_48 [8];
  undefined8 *local_40;
  QByteArray aQStack_38 [8];
  QByteArray aQStack_30 [8];
  QByteArray aQStack_28 [8];
  undefined8 *local_20;
  undefined8 *local_18;
  undefined *local_10;
  undefined8 uStack_8;
  
  *param_1 = &QListData::shared_null;
  cVar1 = QGuiApplication::desktopSettingsAware();
  if (cVar1 != '\0') {
    plVar3 = (long *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x98))();
    (**(code **)(*plVar3 + 0x20))(aQStack_48);
    local_40 = &QListData::shared_null;
    QByteArray::QByteArray(aQStack_38,"GNOME",-1);
    FUN_00135d3c(&local_40,aQStack_38);
    QByteArray::QByteArray(aQStack_30,"X-CINNAMON",-1);
    FUN_00135d3c(&local_40,aQStack_30);
    QByteArray::QByteArray(aQStack_28,"UNITY",-1);
    FUN_00135d3c(&local_40,aQStack_28);
    QByteArray::QByteArray((QByteArray *)&local_20,"MATE",-1);
    FUN_00135d3c(&local_40,(QByteArray *)&local_20);
    QByteArray::QByteArray((QByteArray *)&local_18,"XFCE",-1);
    FUN_00135d3c(&local_40,(QByteArray *)&local_18);
    QByteArray::QByteArray((QByteArray *)&local_10,"LXDE",-1);
    FUN_00135d3c(&local_40,(QByteArray *)&local_10);
    FUN_0012c198((QByteArray *)&local_10);
    FUN_0012c198((QByteArray *)&local_18);
    FUN_0012c198((QByteArray *)&local_20);
    FUN_0012c198(aQStack_28);
    FUN_0012c198(aQStack_30);
    FUN_0012c198(aQStack_38);
    QByteArray::split((char)aQStack_48);
    pQVar4 = (QByteArray *)FUN_0012c220(aQStack_28);
    pQVar5 = (QByteArray *)FUN_0013530c(aQStack_28);
    for (; pQVar5 != pQVar4; pQVar4 = pQVar4 + 8) {
      iVar2 = qstrcmp(aQStack_48,"KDE");
      if (iVar2 == 0) {
        puVar11 = PTR_DAT_001ebca0;
LAB_001342d8:
        FUN_0013520c((QByteArray *)&local_10,puVar11);
        FUN_00135284((QByteArray *)&local_18,local_10,uStack_8);
        FUN_0013583c(param_1,(QByteArray *)&local_18);
        pQVar6 = (QByteArray *)&local_18;
      }
      else {
        uVar7 = FUN_0012c220(&local_40);
        lVar8 = FUN_0013530c(&local_40);
        lVar9 = FUN_0012eb18(uVar7,lVar8,pQVar4,0);
        if (lVar8 != lVar9) {
          local_10 = &DAT_001b4ed0;
          FUN_0013583c(param_1,(QByteArray *)&local_10);
          FUN_0012c1dc((QByteArray *)&local_10);
          puVar11 = PTR_s_gnome_001ebca8;
          goto LAB_001342d8;
        }
        QByteArray::toLower_helper(pQVar4);
        cVar1 = QByteArray::isNull();
        if (cVar1 == '\0') {
          __s = local_10 + *(long *)(local_10 + 0x10);
          iVar2 = FUN_001351d8(__s,*(undefined4 *)(local_10 + 4));
          if (__s != (char *)0x0 && iVar2 == -1) {
            sVar10 = strlen(__s);
            iVar2 = (int)sVar10;
          }
          local_20 = (undefined8 *)QString::fromLatin1_helper(__s,iVar2);
        }
        else {
          local_20 = &QArrayData::shared_null;
        }
        FUN_0012c198((QByteArray *)&local_10);
        FUN_0013520c((QByteArray *)&local_10,&DAT_001b521e);
        cVar1 = QString::startsWith((QByteArray *)&local_20,local_10,uStack_8,1);
        if (cVar1 == '\0') {
          local_18 = local_20;
          FUN_0012c168();
        }
        else {
          QString::mid((int)(QByteArray *)&local_20,2);
        }
        FUN_0013583c(param_1,(QByteArray *)&local_18);
        FUN_0012c1dc((QByteArray *)&local_18);
        pQVar6 = (QByteArray *)&local_20;
      }
      FUN_0012c1dc(pQVar6);
    }
    FUN_001357c0(aQStack_28);
    FUN_001357c0(&local_40);
    FUN_0012c198(aQStack_48);
  }
  FUN_0013520c((QByteArray *)&local_10,PTR_s_generic_001ebcb0);
  FUN_00135284((QByteArray *)&local_18,local_10,uStack_8);
  FUN_0013583c(param_1,(QByteArray *)&local_18);
  FUN_0012c1dc((QByteArray *)&local_18);
  return param_1;
}

