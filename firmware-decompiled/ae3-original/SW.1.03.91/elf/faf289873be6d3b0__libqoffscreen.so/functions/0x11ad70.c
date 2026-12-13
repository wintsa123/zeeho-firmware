// 功能：功能未能确认；可见对 FT_New_Face、FT_New_Memory_Face 的调用。
// rea decompile_all
// name: FUN_0011ad70
// address: 0x11ad70
// body: available
// range: 0x11ad70-0x11b203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0011ad70(undefined8 *param_1,long *param_2,long *param_3)

{
  char *pcVar1;
  char *__s;
  byte bVar2;
  QTextStream *this;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  size_t sVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  int local_60;
  byte local_4c;
  undefined8 *local_40;
  QSupportedWritingSystems aQStack_38 [8];
  uint local_30;
  undefined4 uStack_2c;
  QString aQStack_28 [8];
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  lVar16 = 0;
  uVar7 = FUN_0011c124();
  *param_1 = &QListData::shared_null;
  do {
    lVar8 = *param_2;
    if (*(int *)(lVar8 + 4) == 0) {
      iVar4 = FT_New_Face(uVar7,*param_3 + *(long *)(*param_3 + 0x10),lVar16,&local_40);
    }
    else {
      iVar4 = FT_New_Memory_Face(uVar7,lVar8 + *(long *)(lVar8 + 0x10),(long)*(int *)(lVar8 + 4),
                                 lVar16,&local_40);
    }
    iVar17 = (int)lVar16;
    if (iVar4 != 0) {
      local_20 = (undefined8 *)0x2;
      local_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::debug();
      this = (QTextStream *)CONCAT44(uStack_2c,local_30);
      QString::fromUtf8_helper("FT_New_Face failed with index",0x1d);
      QTextStream::operator<<(this,aQStack_28);
      FUN_00118f2c(aQStack_28);
      puVar9 = (undefined8 *)FUN_0011b628((QDebug *)&local_30);
      QTextStream::operator<<((QTextStream *)*puVar9,iVar17);
      puVar9 = (undefined8 *)FUN_0011b628(puVar9);
      QTextStream::operator<<((QTextStream *)*puVar9,':');
      puVar9 = (undefined8 *)FUN_0011b628(puVar9);
      hex((QTextStream *)*puVar9);
      QTextStream::operator<<((QTextStream *)*puVar9,iVar4);
      FUN_0011b628(puVar9);
      QDebug::~QDebug((QDebug *)&local_30);
      return param_1;
    }
    uVar13 = *local_40;
    uVar14 = local_40[3];
    local_4c = (byte)((uint)local_40[2] >> 2) & 1;
    uVar5 = 0x4b;
    if ((uVar14 & 2) == 0) {
      uVar5 = 0x32;
    }
    QSupportedWritingSystems::QSupportedWritingSystems(aQStack_38);
    lVar8 = 0;
    do {
      if (*(int *)(local_40 + 9) <= (int)lVar8) goto LAB_0011af7c;
      lVar15 = lVar8 * 8;
      lVar8 = lVar8 + 1;
      iVar4 = *(int *)(*(long *)(local_40[10] + lVar15) + 8);
    } while (iVar4 != 0x41444243 && iVar4 != 0x73796d62);
    QSupportedWritingSystems::setSupported(aQStack_38,0x1e,1);
LAB_0011af7c:
    lVar8 = FT_Get_Sfnt_Table(local_40,2);
    if (lVar8 != 0) {
      local_20 = (undefined8 *)
                 CONCAT44((int)*(undefined8 *)(lVar8 + 0x38),(int)*(undefined8 *)(lVar8 + 0x30));
      local_18 = CONCAT44((int)*(undefined8 *)(lVar8 + 0x48),(int)*(undefined8 *)(lVar8 + 0x40));
      local_30 = (uint)*(undefined8 *)(lVar8 + 0x68);
      uStack_2c = (undefined4)*(undefined8 *)(lVar8 + 0x70);
      QPlatformFontDatabase::writingSystemsFromTrueTypeBits((uint *)&local_20,&local_30);
      QSupportedWritingSystems::operator=(aQStack_38,(QSupportedWritingSystems *)aQStack_28);
      QSupportedWritingSystems::~QSupportedWritingSystems((QSupportedWritingSystems *)aQStack_28);
      if (*(ushort *)(lVar8 + 4) == 0) {
        bVar2 = *(byte *)(lVar8 + 0x22);
        if (bVar2 != 0) {
          if (bVar2 == 1) {
            uVar5 = 0;
          }
          else if (bVar2 == 2) {
            uVar5 = 0xc;
          }
          else if (bVar2 == 3) {
            uVar5 = 0x19;
          }
          else if (bVar2 < 6) {
            uVar5 = 0x32;
          }
          else if (bVar2 == 6) {
            uVar5 = 0x39;
          }
          else if (bVar2 == 7) {
            uVar5 = 0x3f;
          }
          else if (bVar2 == 8) {
            uVar5 = 0x4b;
          }
          else if (bVar2 == 9) {
            uVar5 = 0x51;
          }
          else if (bVar2 == 10) {
            uVar5 = 0x57;
          }
        }
      }
      else {
        uVar5 = QPlatformFontDatabase::weightFromInteger((uint)*(ushort *)(lVar8 + 4));
      }
    }
    FUN_0011b5bc(&local_30,local_40[5],0xffffffff);
    puVar9 = operator_new(0x10);
    *puVar9 = &QArrayData::shared_null;
    cVar3 = QByteArray::isNull();
    if (cVar3 == '\0') {
      lVar8 = *param_3;
      __s = (char *)(lVar8 + *(long *)(lVar8 + 0x10));
      if (__s == (char *)0x0) {
        uVar6 = 0;
      }
      else {
        lVar15 = 0;
        do {
          uVar6 = (uint)lVar15;
          if (*(uint *)(lVar8 + 4) <= uVar6) break;
          pcVar1 = __s + lVar15;
          lVar15 = lVar15 + 1;
        } while (*pcVar1 != '\0');
      }
      if (__s != (char *)0x0 && uVar6 == 0xffffffff) {
        sVar12 = strlen(__s);
        uVar6 = (uint)sVar12;
      }
      QString::fromLocal8Bit_helper(__s,uVar6);
    }
    else {
      local_20 = &QArrayData::shared_null;
    }
    puVar10 = (undefined8 *)*puVar9;
    *puVar9 = local_20;
    local_20 = puVar10;
    FUN_00118f2c(&local_20);
    uVar11 = local_40[6];
    *(int *)(puVar9 + 1) = iVar17;
    FUN_0011b5bc(aQStack_28,uVar11,0xffffffff);
    local_20 = &QArrayData::shared_null;
    lVar16 = lVar16 + 1;
    QPlatformFontDatabase::registerFont
              (&local_30,aQStack_28,&local_20,uVar5,uVar14 & 1,100,1,1,0,local_4c,aQStack_38,puVar9)
    ;
    FUN_00118f2c(&local_20);
    FUN_00118f2c(aQStack_28);
    FUN_00119088(param_1,&local_30);
    FT_Done_Face(local_40);
    FUN_00118f2c(&local_30);
    QSupportedWritingSystems::~QSupportedWritingSystems(aQStack_38);
    local_60 = (int)uVar13;
    if (local_60 <= iVar17 + 1) {
      return param_1;
    }
  } while( true );
}

