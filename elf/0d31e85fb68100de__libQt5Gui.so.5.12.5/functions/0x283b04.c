// 功能：QFontDatabase：查找 字体。
// rea decompile_all
// name: QFontDatabase::findFont
// address: 0x283b04
// body: available
// range: 0x283b04-0x28402b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontDatabase::findFont(QFontDef const&, int) */

void * QFontDatabase::findFont(QFontDef *param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  int *piVar8;
  Key *pKVar9;
  void *pvVar10;
  long lVar11;
  long *plVar12;
  QFontDef QVar13;
  long local_158;
  int local_144;
  undefined1 auStack_140 [8];
  undefined8 *local_138;
  undefined8 *puStack_130;
  undefined8 *local_128;
  long local_120;
  undefined8 local_118;
  long local_110 [8];
  QString aQStack_d0 [48];
  int local_a0;
  undefined4 uStack_9c;
  char *local_98;
  undefined1 auStack_70 [48];
  undefined1 local_40;
  byte local_3f;
  undefined8 *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined1 local_8;
  byte local_7;
  
  uVar7 = FUN_0027ee30();
  FUN_001fa2b0(auStack_140,uVar7);
  piVar8 = (int *)FUN_0027ed6c();
  if (*piVar8 == 0) {
    FUN_00281560();
  }
  pKVar9 = (Key *)QFontCache::instance();
  sVar1 = *(short *)(param_1 + 0x28);
  FUN_0026f1f4(auStack_70,param_1);
  uVar3 = ~(int)sVar1;
  uVar2 = uVar3 >> 0x1f;
  bVar4 = (byte)(uVar3 >> 0x1f);
  local_40 = (char)param_2;
  local_3f = bVar4;
  pvVar10 = (void *)QFontCache::findEngine(pKVar9);
  if (pvVar10 != (void *)0x0) {
    lVar11 = FUN_0027e5c4();
    cVar5 = FUN_002850bc(lVar11 + 0x10);
    if (cVar5 != '\0') {
      lVar11 = FUN_0027e5c4();
      uStack_20 = *(undefined8 *)(lVar11 + 8);
      local_38 = (undefined8 *)0x2;
      uStack_30 = 0;
      local_28 = 0;
      QMessageLogger::debug((char *)&local_38,"Cache hit level 1");
    }
    goto LAB_00283bd4;
  }
  local_138 = &QArrayData::shared_null;
  puStack_130 = &QArrayData::shared_null;
  parseFontName((QString *)param_1,(QString *)&puStack_130,(QString *)&local_138);
  local_128 = &QListData::shared_null;
  local_110[0] = 0;
  local_110[1] = 0;
  local_110[2] = 0;
  local_110[3] = 0;
  iVar6 = param_2;
  if (-1 < sVar1) {
    iVar6 = 2;
  }
  local_144 = FUN_002827f4(iVar6,param_1,(QString *)&local_138,(QString *)&puStack_130,local_110,
                           &local_128);
  if (local_144 < 0) {
    plVar12 = (long *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x68))();
    cVar5 = (**(code **)(*plVar12 + 0x18))();
    if (cVar5 != '\0') {
      local_144 = FUN_002827f4(iVar6,param_1,(QString *)&local_138,(QString *)&puStack_130,local_110
                               ,&local_128);
    }
    if (-1 < local_144) goto LAB_00283cd0;
    lVar11 = FUN_0027e5c4();
    cVar5 = FUN_002850bc(lVar11 + 0x10);
    if (cVar5 != '\0') {
      lVar11 = FUN_0027e5c4();
      uStack_20 = *(undefined8 *)(lVar11 + 8);
      local_38 = (undefined8 *)0x2;
      uStack_30 = 0;
      local_28 = 0;
      QMessageLogger::debug((char *)&local_38,"  NO MATCH FOUND\n");
    }
LAB_00283d38:
    if (*(int *)(*(long *)param_1 + 4) == 0) {
LAB_00283e0c:
      pvVar10 = operator_new(0xb8);
      FUN_002729d8(pvVar10,(int)*(double *)(param_1 + 0x20));
    }
    else {
      QVar13 = param_1[0x2a];
      if ((QVar13 == (QFontDef)0x5) && ((char)param_1[0x2b] < '\0')) {
        QVar13 = (QFontDef)0x2;
      }
      FUN_0028343c(&local_38,param_1,(byte)param_1[0x2c] & 3,QVar13,param_2);
      FUN_00200494(&local_120,param_1 + 0x10);
      FUN_002005d0(&local_120,&local_38);
      FUN_001fdc70(&local_38);
      if (2 < param_2) {
        local_38 = &QArrayData::shared_null;
        FUN_001f39f0(&local_120,&local_38);
        FUN_001f37ac(&local_38);
      }
      local_158 = 0;
      do {
        if (*(int *)(local_120 + 0xc) - *(int *)(local_120 + 8) <= (int)local_158) {
          pvVar10 = (void *)0x0;
          break;
        }
        FUN_0026f1f4(aQStack_d0,param_1);
        QString::operator=(aQStack_d0,
                           (QString *)(local_120 + 0x10 + (*(int *)(local_120 + 8) + local_158) * 8)
                          );
        FUN_0026f1f4(&local_38,aQStack_d0);
        local_8 = (char)param_2;
        local_7 = bVar4;
        pvVar10 = (void *)QFontCache::findEngine(pKVar9);
        if (pvVar10 == (void *)0x0) {
          local_110[4] = 0;
          local_110[5] = 0;
          local_110[6] = 0;
          local_110[7] = 0;
          do {
            FUN_0021e650((QString *)&local_a0,"");
            local_118 = QString::fromLatin1_helper(local_98,local_a0);
            local_144 = FUN_002827f4(iVar6,aQStack_d0,aQStack_d0,&local_118,local_110 + 4,&local_128
                                    );
            FUN_001f37ac(&local_118);
            if (local_144 < 0) {
              pvVar10 = (void *)0x0;
            }
            else {
              FUN_0026f1f4((QString *)&local_a0,aQStack_d0);
              if (*(int *)(CONCAT44(uStack_9c,local_a0) + 4) == 0) {
                QString::operator=((QString *)&local_a0,(QString *)(local_110[4] + 8));
              }
              pvVar10 = (void *)FUN_002836c8(param_2,(QString *)&local_a0,local_110[4],local_110[6],
                                             local_110[7]);
              if (pvVar10 == (void *)0x0) {
                FUN_00221170(&local_128,&local_144);
              }
              else {
                FUN_0028303c(local_110 + 4,(QString *)&local_a0,(long)pvVar10 + 0x10,uVar2);
              }
              FUN_0026f374((QString *)&local_a0);
            }
          } while ((-1 < local_144) && (pvVar10 == (void *)0x0));
        }
        FUN_0026f374(&local_38);
        FUN_0026f374(aQStack_d0);
        local_158 = local_158 + 1;
      } while (pvVar10 == (void *)0x0);
      FUN_001fdc70(&local_120);
      if (pvVar10 == (void *)0x0) goto LAB_00283e0c;
    }
    lVar11 = FUN_0027e5c4();
    cVar5 = FUN_002850bc(lVar11 + 0x10);
    if (cVar5 != '\0') {
      lVar11 = FUN_0027e5c4();
      uStack_20 = *(undefined8 *)(lVar11 + 8);
      local_38 = (undefined8 *)0x2;
      uStack_30 = 0;
      local_28 = 0;
      QMessageLogger::debug((char *)&local_38,"returning box engine");
    }
  }
  else {
LAB_00283cd0:
    FUN_0026f1f4((QString *)&local_38,param_1);
    if (*(int *)((long)local_38 + 4) == 0) {
      QString::operator=((QString *)&local_38,(QString *)(local_110[0] + 8));
    }
    pvVar10 = (void *)FUN_002836c8(param_2,(QString *)&local_38,local_110[0],local_110[2],
                                   local_110[3]);
    if (pvVar10 == (void *)0x0) {
      FUN_00221170(&local_128,&local_144);
    }
    else {
      FUN_0028303c(local_110,param_1,(long)pvVar10 + 0x10,uVar2);
    }
    FUN_0026f374((QString *)&local_38);
    if (pvVar10 == (void *)0x0) goto LAB_00283d38;
  }
  FUN_00201808(&local_128);
  FUN_001f37ac((QString *)&puStack_130);
  FUN_001f37ac((QString *)&local_138);
LAB_00283bd4:
  FUN_0026f374(auStack_70);
  FUN_001fa2ec(auStack_140);
  return pvVar10;
}

