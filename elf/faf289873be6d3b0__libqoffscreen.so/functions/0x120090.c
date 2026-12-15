// 功能：功能未能确认；可见对 QMutex::QMutex、QByteArray::isNull 的调用。
// rea decompile_all
// name: FUN_00120090
// address: 0x120090
// body: available
// range: 0x120090-0x1204af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00120090(long *param_1,QByteArray *param_2)

{
  char *pcVar1;
  char *__s;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  size_t sVar9;
  long lVar10;
  char local_21;
  undefined8 *local_20;
  long local_18;
  long *local_10 [2];
  
  if ((*(int *)(*param_1 + 4) == 0) && (*(int *)(*(long *)param_2 + 4) == 0)) {
    return (long *)0x0;
  }
  puVar5 = (undefined8 *)FUN_0011bfb8();
  if (*(int *)(puVar5[1] + 0x14) != 0) {
    plVar6 = (long *)FUN_001215f4(puVar5 + 1,param_1,0);
    if ((*plVar6 != puVar5[1]) && (plVar6 = *(long **)(*plVar6 + 0x28), plVar6 != (long *)0x0)) {
      FUN_00121150(plVar6 + 0x108);
      return plVar6;
    }
  }
  plVar6 = operator_new(0x868);
  *(undefined4 *)(plVar6 + 0x108) = 0;
  QMutex::QMutex((QMutex *)(plVar6 + 0x109),1);
  iVar3 = *(int *)(*param_1 + 4);
  plVar6[0x10a] = (long)&QArrayData::shared_null;
  plVar6[0x10b] = 0;
  plVar6[0x10c] = 0;
  if (iVar3 == 0) {
    QByteArray::operator=((QByteArray *)(plVar6 + 0x10a),param_2);
  }
  else {
    cVar2 = QByteArray::isNull();
    if (cVar2 == '\0') {
      lVar7 = *param_1;
      __s = (char *)(lVar7 + *(long *)(lVar7 + 0x10));
      if (__s == (char *)0x0) {
        uVar4 = 0;
      }
      else {
        lVar8 = 0;
        do {
          uVar4 = (uint)lVar8;
          if (*(uint *)(lVar7 + 4) <= uVar4) break;
          pcVar1 = __s + lVar8;
          lVar8 = lVar8 + 1;
        } while (*pcVar1 != '\0');
      }
      if (__s != (char *)0x0 && uVar4 == 0xffffffff) {
        sVar9 = strlen(__s);
        uVar4 = (uint)sVar9;
      }
      QString::fromLocal8Bit_helper(__s,uVar4);
    }
    else {
      local_20 = &QArrayData::shared_null;
    }
    cVar2 = QByteArray::startsWith((char *)param_1);
    if (cVar2 == '\0') {
      QFileInfo::QFileInfo((QFileInfo *)local_10,(QString *)&local_20);
      cVar2 = QFileInfo::isNativePath();
      QFileInfo::~QFileInfo((QFileInfo *)local_10);
      if (cVar2 == '\0') {
        QFile::QFile((QFile *)local_10,(QString *)&local_20);
        cVar2 = QFile::open((QFileInfo *)local_10,1);
        if (cVar2 == '\0') {
          QFile::~QFile((QFile *)local_10);
          FUN_00118f2c((QString *)&local_20);
          goto LAB_001203b4;
        }
        QIODevice::readAll();
        lVar7 = plVar6[0x10a];
        plVar6[0x10a] = local_18;
        local_18 = lVar7;
        FUN_0011b528(&local_18);
        QFile::~QFile((QFile *)local_10);
      }
    }
    else {
      local_18 = *param_1;
      FUN_00118ec0();
      QByteArray::remove((int)&local_18,0);
      local_21 = '\0';
      iVar3 = QByteArray::toInt((bool *)&local_18,(int)&local_21);
      qt_fontdata_from_index(iVar3);
      lVar7 = plVar6[0x10a];
      plVar6[0x10a] = (long)local_10[0];
      local_10[0] = (long *)lVar7;
      FUN_0011b528((QFileInfo *)local_10);
      if (local_21 == '\0') {
        local_10[0] = (long *)plVar6[0x10a];
        plVar6[0x10a] = (long)&QArrayData::shared_null;
        FUN_0011b528((QFileInfo *)local_10);
      }
      FUN_0011b528(&local_18);
    }
    FUN_00118f2c((QString *)&local_20);
  }
  lVar7 = plVar6[0x10a];
  if (*(int *)(lVar7 + 4) == 0) {
    iVar3 = FT_New_Face(*puVar5,*param_1 + *(long *)(*param_1 + 0x10));
  }
  else {
    iVar3 = FT_New_Memory_Face(*puVar5,lVar7 + *(long *)(lVar7 + 0x10),(long)*(int *)(lVar7 + 4),
                               (long)(int)param_1[2],&local_18);
  }
  if (iVar3 == 0) {
    *plVar6 = local_18;
    *(undefined4 *)(plVar6 + 0x108) = 1;
    plVar6[3] = 0;
    plVar6[4] = 0;
    plVar6[1] = 0;
    plVar6[2] = 0x10000;
    plVar6[5] = 0x10000;
    plVar6[6] = 0;
    plVar6[7] = 0;
    memset(plVar6 + 8,0,0x800);
    lVar8 = *plVar6;
    iVar3 = *(int *)(lVar8 + 0x48);
    lVar7 = 0;
    do {
      if (iVar3 <= (int)lVar7) {
        if (((*(ulong *)(lVar8 + 0x10) & 1) == 0) && (*(int *)(lVar8 + 0x38) == 1)) {
          FT_Set_Char_Size(local_18,*(undefined8 *)(*(long *)(lVar8 + 0x40) + 0x10),
                           *(undefined8 *)(*(long *)(lVar8 + 0x40) + 0x18),0,0);
        }
        FT_Set_Charmap(*plVar6,plVar6[6]);
        local_10[0] = plVar6;
        FUN_001216cc(puVar5 + 1,param_1);
        FUN_00121380(0);
        return plVar6;
      }
      lVar10 = *(long *)(*(long *)(lVar8 + 0x50) + lVar7 * 8);
      uVar4 = *(uint *)(lVar10 + 8);
      if (uVar4 == 0x6c617431) {
LAB_00120430:
        if ((plVar6[6] == 0) || (*(int *)(plVar6[6] + 8) != 0x756e6963)) {
LAB_00120428:
          plVar6[6] = lVar10;
        }
      }
      else {
        if (uVar4 < 0x6c617432) {
          if (uVar4 != 0x41444243) {
            if (uVar4 == 0x61726d6e) goto LAB_00120430;
            goto LAB_001202f4;
          }
        }
        else if (uVar4 != 0x73796d62) {
          if (uVar4 != 0x756e6963) goto LAB_001202f4;
          goto LAB_00120428;
        }
        if (plVar6[7] == 0) {
          plVar6[7] = lVar10;
        }
      }
LAB_001202f4:
      lVar7 = lVar7 + 1;
    } while( true );
  }
LAB_001203b4:
  FUN_00121380(plVar6);
  return (long *)0x0;
}

