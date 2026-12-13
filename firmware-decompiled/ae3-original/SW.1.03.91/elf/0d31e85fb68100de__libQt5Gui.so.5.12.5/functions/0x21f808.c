// 功能：功能未能确认；可见对 QString::toLower_helper、QCoreApplication::translate 的调用。
// rea decompile_all
// name: FUN_0021f808
// address: 0x21f808
// body: available
// range: 0x21f808-0x2200bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0021f808(QString *param_1,int param_2)

{
  long lVar1;
  uint *puVar2;
  bool bVar3;
  code *pcVar4;
  char cVar5;
  undefined2 uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  QString *pQVar11;
  undefined8 *puVar12;
  ulong *puVar13;
  uint uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long lVar17;
  undefined8 *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  ulong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90 [2];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70 [2];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30 [2];
  undefined8 local_28;
  QString *local_20;
  undefined8 local_18;
  QString *local_10;
  undefined8 local_8;
  
  QString::toLower_helper(param_1);
  pQVar11 = *(QString **)param_1;
  *(QString **)param_1 = local_10;
  local_10 = pQVar11;
  FUN_001f37ac((QStringRef *)&local_10);
  if (param_2 == 0) {
    iVar8 = FUN_001f36c0(&DAT_0049dbf4);
    if (iVar8 < -1) {
LAB_002200b0:
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x2200bc);
      (*pcVar4)();
    }
    if (((DAT_0049dc10 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_0049dc10), iVar8 != 0)) {
      DAT_0049dc00 = &QArrayData::shared_null;
      DAT_0049dbf4 = 0xffffffff;
      __cxa_guard_release(&DAT_0049dc10);
      __cxa_atexit(FUN_0021ef18,&DAT_0049dc00,&PTR_LOOP_004988d8);
    }
    puVar15 = &DAT_0049dc00;
    puVar12 = DAT_0049dc00;
  }
  else {
    iVar8 = FUN_001f36c0(&DAT_0049dbf8);
    if (iVar8 < -1) goto LAB_002200b0;
    if (((DAT_0049dc18 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_0049dc18), iVar8 != 0)) {
      DAT_0049dc08 = &QArrayData::shared_null;
      DAT_0049dbf8 = 0xffffffff;
      __cxa_guard_release(&DAT_0049dc18);
      __cxa_atexit(FUN_0021ef58,&DAT_0049dc08,&PTR_LOOP_004988d8);
    }
    puVar15 = &DAT_0049dc08;
    puVar12 = DAT_0049dc08;
  }
  if (*(int *)((long)puVar12 + 4) == 0) {
    FUN_0021e650(&local_a0,"ctrl+");
    FUN_001f3308(&local_c8,local_a0,uStack_98);
    local_90[0] = 0x4000000;
    local_88 = local_c8;
    FUN_001f36c8();
    FUN_00220934(puVar15,local_90);
    FUN_0021e650(&local_80,"shift+");
    FUN_001f3308(&local_c0,local_80,uStack_78);
    local_70[0] = 0x2000000;
    local_68 = local_c0;
    FUN_001f36c8();
    FUN_00220934(puVar15,local_70);
    FUN_0021e650(&local_60,&DAT_00425275);
    FUN_001f3308(&local_b8,local_60,uStack_58);
    local_50[0] = 0x8000000;
    local_48 = local_b8;
    FUN_001f36c8();
    FUN_00220934(puVar15,local_50);
    FUN_0021e650(&local_40,"meta+");
    FUN_001f3308(&local_b0,local_40,local_38);
    local_30[0] = 0x10000000;
    local_28 = local_b0;
    FUN_001f36c8();
    FUN_00220934(puVar15,local_30);
    FUN_0021e650(&local_20,&DAT_00425280);
    FUN_001f3308(&local_a8,local_20,local_18);
    local_10 = (QString *)CONCAT44(local_10._4_4_,0x20000000);
    local_8 = local_a8;
    FUN_001f36c8();
    FUN_00220934(puVar15,(QStringRef *)&local_10);
    FUN_001f37ac(&local_8);
    FUN_001f37ac(&local_a8);
    FUN_001f37ac(&local_28);
    FUN_001f37ac(&local_b0);
    FUN_001f37ac(&local_48);
    FUN_001f37ac(&local_b8);
    FUN_001f37ac(&local_68);
    FUN_001f37ac(&local_c0);
    FUN_001f37ac(&local_88);
    FUN_001f37ac(&local_c8);
  }
  local_d0 = &QArrayData::shared_null;
  if (param_2 == 0) {
    QCoreApplication::translate("QShortcut","Ctrl",(char *)0x0,-1);
    QString::toLower_helper((QString *)&local_c8);
    puVar12 = (undefined8 *)QString::append(&local_c0,0x2b);
    local_48 = *puVar12;
    local_50[0] = 0x4000000;
    FUN_001f36c8();
    FUN_00220934(&local_d0,local_50);
    QCoreApplication::translate("QShortcut","Shift",(char *)0x0,-1);
    QString::toLower_helper((QString *)&local_b8);
    puVar12 = (undefined8 *)QString::append(&local_b0,0x2b);
    local_38 = *puVar12;
    local_40 = CONCAT44(local_40._4_4_,0x2000000);
    FUN_001f36c8();
    FUN_00220934(&local_d0,&local_40);
    QCoreApplication::translate("QShortcut","Alt",(char *)0x0,-1);
    QString::toLower_helper((QString *)&local_a8);
    puVar12 = (undefined8 *)QString::append(&local_a0,0x2b);
    local_28 = *puVar12;
    local_30[0] = 0x8000000;
    FUN_001f36c8();
    FUN_00220934(&local_d0,local_30);
    QCoreApplication::translate("QShortcut","Meta",(char *)0x0,-1);
    QString::toLower_helper((QString *)local_90);
    puVar13 = (ulong *)QString::append(&local_80,0x2b);
    local_18 = *puVar13;
    local_20 = (QString *)CONCAT44(local_20._4_4_,0x10000000);
    FUN_001f36c8();
    FUN_00220934(&local_d0,&local_20);
    QCoreApplication::translate("QShortcut","Num",(char *)0x0,-1);
    QString::toLower_helper((QString *)local_70);
    puVar13 = (ulong *)QString::append(&local_60,0x2b);
    local_8 = *puVar13;
    local_10 = (QString *)CONCAT44(local_10._4_4_,0x20000000);
    FUN_001f36c8();
    FUN_00220934(&local_d0,(QStringRef *)&local_10);
    FUN_001f37ac(&local_8);
    FUN_001f37ac(&local_60);
    FUN_001f37ac((QString *)local_70);
    FUN_001f37ac(&local_18);
    FUN_001f37ac(&local_80);
    FUN_001f37ac((QString *)local_90);
    FUN_001f37ac(&local_28);
    FUN_001f37ac(&local_a0);
    FUN_001f37ac((QString *)&local_a8);
    FUN_001f37ac(&local_38);
    FUN_001f37ac(&local_b0);
    FUN_001f37ac((QString *)&local_b8);
    FUN_001f37ac(&local_48);
    FUN_001f37ac(&local_c0);
    FUN_001f37ac((QString *)&local_c8);
  }
  FUN_00220af8(&local_d0,puVar15);
  iVar8 = 0;
  local_40 = *(undefined8 *)param_1;
  iVar9 = 0;
  uVar14 = 0;
  FUN_001f36c8();
  while (iVar9 = QString::indexOf(&local_40,0x2b,iVar9 + 1), iVar9 != -1) {
    QString::midRef((int)&local_40,iVar8);
    if (local_8._4_4_ == 1) {
      iVar8 = QString::lastIndexOf(param_1,0x2b,0xffffffff);
      if (iVar8 != *(int *)(*(long *)param_1 + 4) + -1) goto LAB_0021fe08;
    }
    else {
      lVar17 = 0;
      do {
        if (*(int *)((long)local_d0 + 4) <= (int)lVar17) goto LAB_0021fe08;
        lVar1 = lVar17 * 0x10;
        lVar17 = lVar17 + 1;
        puVar2 = (uint *)((long)local_d0 + local_d0[2] + lVar1);
        cVar5 = operator==((QString *)(puVar2 + 2),(QStringRef *)&local_10);
      } while (cVar5 == '\0');
      uVar14 = uVar14 | *puVar2;
    }
    iVar8 = iVar9 + 1;
  }
  iVar8 = QString::lastIndexOf(param_1,0x2b,*(int *)(*(long *)param_1 + 4) + -2,1);
  local_18 = (ulong)*(uint *)(*(long *)param_1 + 4) << 0x20;
  local_20 = param_1;
  if (0 < iVar8) {
    QStringRef::mid((int)&local_20,iVar8 + 1);
    local_20 = local_10;
    local_18 = local_8;
  }
  if (local_18._4_4_ == 1) {
    uVar6 = FUN_00201720(local_20,local_18 & 0xffffffff);
    local_10 = (QString *)CONCAT62(local_10._2_6_,uVar6);
    uVar10 = FUN_00220510((QStringRef *)&local_10);
    uVar10 = uVar10 & 0xffff;
LAB_0021ff54:
    uVar10 = uVar10 | uVar14;
  }
  else {
    sVar7 = FUN_00201720(local_20,local_18 & 0xffffffff);
    if (sVar7 == 0x66) {
      QStringRef::mid((int)(QStringRef *)&local_20,1);
      iVar8 = QStringRef::toInt((bool *)&local_10,0);
      if (iVar8 - 1U < 0x23) {
        uVar10 = iVar8 + 0x100002f;
        goto LAB_0021ff54;
      }
    }
    iVar8 = 0;
    do {
      if (param_2 != 0) {
        iVar8 = iVar8 + 1;
      }
      uVar16 = 0;
      do {
        if (iVar8 == 0) {
          QCoreApplication::translate("QShortcut","Space" + uVar16 * 0x20,(char *)0x0,-1);
        }
        else {
          FUN_00220528((QString *)local_30,"Space" + uVar16 * 0x20,0xffffffff);
        }
        QString::toLower_helper((QString *)local_30);
        cVar5 = operator==((QString *)&local_10,(QStringRef *)&local_20);
        FUN_001f37ac((QStringRef *)&local_10);
        if (cVar5 != '\0') {
          uVar10 = uVar14 | *(uint *)((long)&DAT_00423428 +
                                     (-(uVar16 >> 0x1f & 1) & 0xffffffe000000000 |
                                     (uVar16 & 0xffffffff) << 5));
          FUN_001f37ac((QString *)local_30);
          goto LAB_0021ff58;
        }
        uVar16 = uVar16 + 1;
        FUN_001f37ac((QString *)local_30);
      } while (uVar16 != 0xef);
      bVar3 = iVar8 == 0;
      iVar8 = 1;
    } while (bVar3);
LAB_0021fe08:
    uVar10 = 0x1ffffff;
  }
LAB_0021ff58:
  FUN_001f37ac(&local_40);
  FUN_0022057c(&local_d0);
  return uVar10;
}

