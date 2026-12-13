// 功能：QOpenGLEngineSharedShaders：查找 ProgramInCache。
// rea decompile_all
// name: QOpenGLEngineSharedShaders::findProgramInCache
// address: 0x3a938c
// body: available
// range: 0x3a938c-0x3a98e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QOpenGLEngineSharedShaders::findProgramInCache(QOpenGLEngineShaderProg const&) */

long * __thiscall
QOpenGLEngineSharedShaders::findProgramInCache
          (QOpenGLEngineSharedShaders *this,QOpenGLEngineShaderProg *param_1)

{
  char cVar1;
  int iVar2;
  QOpenGLShaderProgram *pQVar3;
  undefined8 *puVar4;
  code *pcVar5;
  long *plVar6;
  long lVar7;
  void *pvVar8;
  QOpenGLEngineSharedShaders *pQVar9;
  undefined8 *local_a0;
  undefined8 *local_98;
  QOpenGLShaderProgram *local_90;
  undefined8 *local_88;
  undefined1 auStack_80 [8];
  undefined8 *local_78;
  undefined4 local_70 [2];
  char *local_68;
  undefined4 local_60 [2];
  char *local_58;
  undefined4 *local_50;
  undefined4 *local_48;
  undefined4 local_40 [2];
  undefined *local_38;
  QTextStream *local_30;
  undefined4 *local_28;
  QChar *local_20;
  undefined1 *puStack_18;
  undefined8 local_10;
  char *local_8;
  
  pQVar9 = this + 0x10;
  lVar7 = 0;
  while( true ) {
    if (*(int *)(*(long *)(this + 0x10) + 0xc) - *(int *)(*(long *)(this + 0x10) + 8) <= (int)lVar7)
    {
      local_a0 = &QArrayData::shared_null;
      if (*(int *)(param_1 + 0xc) == 0x1a) {
        QByteArray::append((QByteArray *)&local_a0);
      }
      QByteArray::append((char *)&local_a0);
      QByteArray::append((char *)&local_a0);
      if (*(int *)(param_1 + 0x14) != 0) {
        QByteArray::append((char *)&local_a0);
      }
      if (*(int *)(param_1 + 0x10) != 0) {
        QByteArray::append((char *)&local_a0);
      }
      local_98 = &QArrayData::shared_null;
      QByteArray::append((char *)&local_98);
      QByteArray::append((char *)&local_98);
      pQVar3 = operator_new(0x10);
      QOpenGLShaderProgram::QOpenGLShaderProgram(pQVar3,(QObject *)0x0);
      local_90 = pQVar3;
      QOpenGLContext::currentContext();
      cVar1 = QOpenGLShaderProgram::addCacheableShaderFromSourceCode(local_90,1,&local_98);
      if ((cVar1 == '\0') ||
         (cVar1 = QOpenGLShaderProgram::addCacheableShaderFromSourceCode
                            (local_90,2,(QByteArray *)&local_a0), cVar1 == '\0')) {
        local_20 = (QChar *)0x2;
        puStack_18 = (undefined1 *)0x0;
        local_30 = (QTextStream *)&QArrayData::shared_null;
        plVar6 = (long *)0x0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::warning
                  ((char *)&local_20,"Warning: \"%s\" failed to compile!",
                   (long)&QArrayData::shared_null + _operator>>);
        FUN_002016dc(&local_30);
      }
      else {
        QOpenGLShaderProgram::bindAttributeLocation(local_90,"vertexCoordsArray",0);
        if (param_1[0x30] != (QOpenGLEngineShaderProg)0x0) {
          QOpenGLShaderProgram::bindAttributeLocation(local_90,"textureCoordArray",1);
        }
        if (param_1[0x31] != (QOpenGLEngineShaderProg)0x0) {
          QOpenGLShaderProgram::bindAttributeLocation(local_90,"opacityArray",2);
        }
        if (param_1[0x32] != (QOpenGLEngineShaderProg)0x0) {
          QOpenGLShaderProgram::bindAttributeLocation(local_90,"pmvMatrix1",3);
          QOpenGLShaderProgram::bindAttributeLocation(local_90,"pmvMatrix2",4);
          QOpenGLShaderProgram::bindAttributeLocation(local_90,"pmvMatrix3",5);
        }
        plVar6 = operator_new(0x38);
        *(undefined4 *)plVar6 = *(undefined4 *)param_1;
        *(undefined4 *)((long)plVar6 + 4) = *(undefined4 *)(param_1 + 4);
        *(undefined4 *)(plVar6 + 1) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)((long)plVar6 + 0xc) = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(plVar6 + 2) = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)((long)plVar6 + 0x14) = *(undefined4 *)(param_1 + 0x14);
        plVar6[3] = *(long *)(param_1 + 0x18);
        FUN_001f36c8();
        plVar6[4] = *(long *)(param_1 + 0x20);
        FUN_0023f324(plVar6 + 5,param_1 + 0x28);
        *(QOpenGLEngineShaderProg *)(plVar6 + 6) = param_1[0x30];
        *(QOpenGLEngineShaderProg *)((long)plVar6 + 0x31) = param_1[0x31];
        *(QOpenGLEngineShaderProg *)((long)plVar6 + 0x32) = param_1[0x32];
        FUN_003aa354(0);
        pQVar3 = local_90;
        lVar7 = *(long *)local_90;
        local_90 = (QOpenGLShaderProgram *)0x0;
        pcVar5 = *(code **)(lVar7 + 0x60);
        plVar6[4] = (long)pQVar3;
        (*pcVar5)();
        cVar1 = QOpenGLShaderProgram::isLinked((QOpenGLShaderProgram *)plVar6[4]);
        if (cVar1 == '\0') {
          local_70[0] = 0x1d;
          local_68 = "Shader program failed to link";
          local_60[0] = 0xd;
          local_58 = "  Error Log:\n";
          local_50 = local_70;
          local_48 = local_60;
          local_40[0] = 4;
          local_38 = &DAT_00444e8c;
          local_30 = (QTextStream *)&local_50;
          local_28 = local_40;
          local_88 = &QArrayData::shared_null;
          QOpenGLShaderProgram::log();
          local_20 = (QChar *)&local_30;
          puStack_18 = auStack_80;
          FUN_003aa380(&local_78,&local_20);
          puVar4 = local_88;
          local_88 = local_78;
          local_78 = puVar4;
          FUN_001f37ac(&local_78);
          FUN_001f37ac(auStack_80);
          local_20 = (QChar *)0x2;
          puStack_18 = (undefined1 *)0x0;
          local_10 = 0;
          local_8 = "default";
          QMessageLogger::warning();
          QDebug::putString((QChar *)&local_30,(long)local_88 + local_88[2]);
          if (local_30[0x20] != (QTextStream)0x0) {
            QTextStream::operator<<(local_30,' ');
          }
          QDebug::~QDebug((QDebug *)&local_30);
          FUN_001f37ac(&local_88);
        }
        else {
          QOpenGLContext::currentContext();
          QOpenGLShaderProgram::bind((QOpenGLShaderProgram *)plVar6[4]);
          if ((int)plVar6[2] != 0x23) {
            iVar2 = QOpenGLShaderProgram::uniformLocation
                              ((QOpenGLShaderProgram *)plVar6[4],"maskTexture");
            QOpenGLShaderProgram::setUniformValue((QOpenGLShaderProgram *)plVar6[4],iVar2,1);
          }
          pQVar9 = this + 0x10;
          if (0x1e < *(int *)(*(long *)pQVar9 + 0xc) - *(int *)(*(long *)pQVar9 + 8)) {
            iVar2 = 5;
            do {
              FUN_003aa268(&local_20,pQVar9);
              pvVar8 = *(void **)(local_20 + -8);
              if (pvVar8 != (void *)0x0) {
                FUN_003a9f64(pvVar8);
                operator_delete(pvVar8);
              }
              FUN_003aa2d8(pQVar9);
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
          cVar1 = FUN_001f4c20(*(undefined8 *)(this + 0x10));
          if (cVar1 == '\0') {
            puVar4 = (undefined8 *)QListData::insert((int)pQVar9);
          }
          else {
            puVar4 = (undefined8 *)FUN_003aa478(pQVar9,0,1);
          }
          *puVar4 = plVar6;
        }
      }
      FUN_003aa1b8(&local_90);
      FUN_002016dc(&local_98);
      FUN_002016dc((QByteArray *)&local_a0);
      FUN_003aa354(0);
      return plVar6;
    }
    FUN_003aa1d0(pQVar9);
    plVar6 = *(long **)(*(long *)(this + 0x10) + (*(int *)(*(long *)(this + 0x10) + 8) + lVar7) * 8
                       + 0x10);
    if ((((*plVar6 == *(long *)param_1) && (plVar6[1] == *(long *)(param_1 + 8))) &&
        (plVar6[2] == *(long *)(param_1 + 0x10))) &&
       (cVar1 = FUN_0020d8a0(plVar6 + 3,param_1 + 0x18), cVar1 != '\0')) break;
    lVar7 = lVar7 + 1;
  }
  FUN_003aa1d0(pQVar9);
  QListData::move((int)pQVar9,(int)lVar7);
  QOpenGLShaderProgram::bind((QOpenGLShaderProgram *)plVar6[4]);
  return plVar6;
}

