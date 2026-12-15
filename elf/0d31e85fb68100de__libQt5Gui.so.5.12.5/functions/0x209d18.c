// 功能：功能未能确认；可见对 QCoreApplicationPrivate::init、qgetenv 的调用。
// rea decompile_all
// name: QGuiApplicationPrivate::init
// address: 0x209d18
// body: available
// range: 0x209d18-0x20a5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::init() */

void __thiscall QGuiApplicationPrivate::init(QGuiApplicationPrivate *this)

{
  char *__s1;
  uint uVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  undefined8 *puVar9;
  size_t sVar10;
  code *pcVar11;
  QOpenGLContext *this_00;
  QSurfaceFormat *this_01;
  long *plVar12;
  QSessionManager *this_02;
  undefined8 uVar13;
  undefined4 *puVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  ulong uVar18;
  QGuiApplication *pQVar19;
  char *pcVar20;
  ulong uVar21;
  undefined8 *local_90;
  code *local_88;
  code *local_80;
  code *local_78;
  long local_70;
  long local_68;
  undefined1 auStack_60 [8];
  undefined8 local_58;
  QDebug aQStack_50 [8];
  undefined8 *local_48;
  code *local_40;
  char *local_38;
  code *local_20;
  char *local_18;
  undefined8 local_10;
  char *local_8;
  
  uVar15 = 1;
  QCoreApplicationPrivate::init();
  bVar2 = false;
  QCoreApplicationPrivate::is_app_running._0_1_ = 0;
  local_90 = &QListData::shared_null;
  local_78 = (code *)&QArrayData::shared_null;
  local_88 = (code *)&QArrayData::shared_null;
  local_80 = (code *)&QArrayData::shared_null;
  uVar17 = (uint)(**(int **)(this + 0x78) != 0);
  do {
    puVar8 = *(uint **)(this + 0x78);
    uVar1 = *puVar8;
    iVar6 = (int)uVar15;
    if ((int)uVar1 <= iVar6) {
      if ((int)uVar17 < (int)uVar1) {
        *(undefined8 *)(*(long *)(this + 0x80) + (long)(int)uVar17 * 8) = 0;
        *puVar8 = uVar17;
      }
      qgetenv("QT_QPA_GENERIC_PLUGINS");
      if (*(int *)(local_70 + 4) != 0) {
        QByteArray::split((char)&local_70);
        FUN_0020f1e0(&local_90,&local_20);
        FUN_0020df48(&local_20);
      }
      if (platform_integration == 0) {
        createPlatformIntegration(this);
      }
      FUN_002056c0();
      QFont::initialize();
      FUN_00205398();
      FUN_00216970();
      FUN_00223cfc();
      FUN_003c0748();
      cVar3 = QCoreApplication::testAttribute(0x12);
      if ((cVar3 != '\0') && (lVar16 = qt_gl_global_share_context(), lVar16 == 0)) {
        this_00 = operator_new(0x10);
        this_01 = (QSurfaceFormat *)QOpenGLContext::QOpenGLContext(this_00,(QObject *)0x0);
        QSurfaceFormat::defaultFormat(this_01);
        QOpenGLContext::setFormat(this_00,(QSurfaceFormat *)&local_20);
        QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
        QOpenGLContext::create(this_00);
        qt_gl_set_global_share_context(this_00);
        this[0x120] = (QGuiApplicationPrivate)0x1;
      }
      QElapsedTimer::start();
      QCoreApplicationPrivate::is_app_running._0_1_ = 1;
      for (iVar6 = 0; iVar5 = FUN_001fa21c(&local_90), iVar6 < iVar5; iVar6 = iVar6 + 1) {
        plVar12 = (long *)FUN_0020da18(&local_90,iVar6);
        local_68 = *plVar12;
        FUN_001f36c8();
        iVar5 = QByteArray::indexOf((char)&local_68,0x3a);
        if (iVar5 < 0) {
          FUN_0020d8f0(&local_20,&local_68);
          local_40 = (code *)QString::fromLatin1_helper(local_18,(int)local_20);
          local_48 = &QArrayData::shared_null;
          lVar16 = QGenericPluginFactory::create((QString *)&local_40,(QString *)&local_48);
          FUN_001f37ac((QString *)&local_48);
          FUN_001f37ac((QString *)&local_40);
        }
        else {
          iVar7 = (int)&local_68;
          QByteArray::mid(iVar7,0);
          FUN_0020d8f0(&local_20,aQStack_50);
          local_48 = (undefined8 *)QString::fromLatin1_helper(local_18,(int)local_20);
          QByteArray::mid(iVar7,iVar5 + 1);
          FUN_0020d8f0((QString *)&local_40,auStack_60);
          local_58 = QString::fromLatin1_helper(local_38,(int)local_40);
          lVar16 = QGenericPluginFactory::create((QString *)&local_48,(QString *)&local_58);
          FUN_001f37ac((QString *)&local_58);
          FUN_002016dc(auStack_60);
          FUN_001f37ac((QString *)&local_48);
          FUN_002016dc(aQStack_50);
        }
        if (lVar16 == 0) {
          local_20 = (code *)0x2;
          local_18 = (char *)0x0;
          local_8 = "default";
          local_10 = 0;
          QMessageLogger::warning
                    ((char *)&local_20,"No such plugin for spec \"%s\"",
                     local_68 + *(long *)(local_68 + 0x10));
        }
        else {
          cVar3 = FUN_001f4c20(generic_plugin_list);
          if (cVar3 == '\0') {
            plVar12 = (long *)QListData::append();
          }
          else {
            plVar12 = (long *)FUN_001f5868(&generic_plugin_list,0x7fffffff,1);
          }
          *plVar12 = lVar16;
        }
        FUN_002016dc(&local_68);
      }
      QWindowSystemInterface::flushWindowSystemEvents(0);
      pQVar19 = *(QGuiApplication **)(this + 8);
      this_02 = operator_new(0x10);
      QSessionManager::QSessionManager(this_02,pQVar19,(QString *)&local_88,(QString *)&local_80);
      *(QSessionManager **)(this + 0xe8) = this_02;
      iVar6 = qEnvironmentVariableIntValue("QT_LOAD_TESTABILITY",(bool *)0x0);
      if ((0 < iVar6) || (bVar2)) {
        local_20 = (code *)&DAT_0041fc50;
        QLibrary::QLibrary((QLibrary *)&local_40,(QString *)&local_20,(QObject *)0x0);
        FUN_001f37ac((QString *)&local_20);
        cVar3 = QLibrary::load();
        if (cVar3 == '\0') {
          local_20 = (code *)0x2;
          local_18 = (char *)0x0;
          local_8 = "default";
          local_10 = 0;
          QMessageLogger::critical();
          uVar13 = FUN_001f37f0(aQStack_50,"Library qttestability load failed:");
          QLibrary::errorString();
          FUN_001f33f4(uVar13,&local_48);
          FUN_001f37ac(&local_48);
          QDebug::~QDebug(aQStack_50);
        }
        else {
          pcVar11 = (code *)QLibrary::resolve((char *)&local_40);
          if (pcVar11 == (code *)0x0) {
            local_20 = (code *)0x2;
            local_18 = (char *)0x0;
            local_10 = 0;
            local_8 = "default";
            QMessageLogger::critical((char *)&local_20,"Library qttestability resolve failed!");
          }
          else {
            (*pcVar11)();
          }
        }
        QLibrary::~QLibrary((QLibrary *)&local_40);
      }
      if ((DAT_00498924 == 2) || (DAT_0049d9f8 != '\0')) {
        uVar4 = FUN_0020718c();
        QGuiApplication::setLayoutDirection(uVar4);
      }
      if (displayName == 0) {
        local_18 = (char *)0x0;
        local_40 = QCoreApplication::applicationNameChanged;
        local_38 = (char *)0x0;
        local_20 = QGuiApplication::applicationDisplayNameChanged;
        puVar14 = operator_new(0x20);
        *puVar14 = 1;
        *(undefined1 **)(puVar14 + 2) = &LAB_0020d818;
        *(code **)(puVar14 + 4) = local_20;
        *(char **)(puVar14 + 6) = local_18;
        QObject::connectImpl
                  ((Connection *)&local_48,pQVar19,&local_40,pQVar19,&local_20,puVar14,0,0,
                   &QCoreApplication::staticMetaObject);
        QMetaObject::Connection::~Connection((Connection *)&local_48);
      }
      FUN_002016dc(&local_70);
      FUN_001f37ac(&local_78);
      FUN_001f37ac((QString *)&local_80);
      FUN_001f37ac((QString *)&local_88);
      FUN_0020df48(&local_90);
      return;
    }
    uVar21 = -(uVar15 >> 0x1f) & 0xfffffff800000000 | uVar15 << 3;
    lVar16 = *(long *)(this + 0x80);
    pcVar20 = *(char **)(lVar16 + uVar21);
    if (pcVar20 != (char *)0x0) {
      if (*pcVar20 == '-') {
        uVar18 = (ulong)(iVar6 + 1U);
        __s1 = pcVar20;
        if (pcVar20[1] == '-') {
          __s1 = pcVar20 + 1;
        }
        iVar5 = strcmp(__s1,"-plugin");
        if (iVar5 == 0) {
          uVar15 = uVar18;
          if ((int)(iVar6 + 1U) < (int)uVar1) {
            QByteArray::QByteArray((QByteArray *)&local_20,*(char **)(lVar16 + uVar21 + 8),-1);
            cVar3 = FUN_001f4c20(local_90);
            pcVar11 = local_20;
            if (cVar3 == '\0') {
              FUN_001f36c8(local_20);
              puVar9 = (undefined8 *)QListData::append();
              *puVar9 = pcVar11;
            }
            else {
              puVar9 = (undefined8 *)FUN_0020e2e4(&local_90,0x7fffffff,1);
              if (puVar9 != (undefined8 *)0x0) {
                *puVar9 = local_20;
                FUN_001f36c8();
              }
            }
            FUN_002016dc((QByteArray *)&local_20);
          }
        }
        else {
          iVar5 = strcmp(__s1,"-reverse");
          if (iVar5 == 0) {
            DAT_0049d9f8 = '\x01';
LAB_00209eb4:
          }
          else {
            iVar5 = strcmp(__s1,"-session");
            if ((iVar5 == 0) && (iVar6 < (int)(uVar1 - 1))) {
              pcVar20 = *(char **)(lVar16 + uVar21 + 8);
              uVar15 = uVar18;
              if ((pcVar20 != (char *)0x0) && (*pcVar20 != '\0')) {
                sVar10 = strlen(pcVar20);
                pcVar11 = (code *)QString::fromLatin1_helper(pcVar20,(int)sVar10);
                local_20 = local_88;
                local_88 = pcVar11;
                FUN_001f37ac(&local_20);
                iVar6 = QString::indexOf(&local_88,0x5f,0,1);
                if (-1 < iVar6) {
                  iVar5 = (int)&local_88;
                  QString::mid(iVar5,iVar6 + 1);
                  pcVar11 = local_80;
                  local_80 = local_20;
                  local_20 = pcVar11;
                  FUN_001f37ac(&local_20);
                  QString::left(iVar5);
                  pcVar11 = local_88;
                  local_88 = local_20;
                  local_20 = pcVar11;
                  FUN_001f37ac(&local_20);
                }
                this[0xf0] = (QGuiApplicationPrivate)0x1;
              }
            }
            else {
              iVar5 = strcmp(__s1,"-testability");
              if (iVar5 == 0) {
                bVar2 = true;
              }
              else {
                iVar5 = strncmp(__s1,"-style=",7);
                if (iVar5 == 0) {
                  FUN_0020d938(&local_20,__s1 + 7,0xffffffff);
                  pcVar11 = local_78;
                  local_78 = local_20;
                  local_20 = pcVar11;
                  FUN_001f37ac(&local_20);
                  goto LAB_00209eb4;
                }
                iVar5 = strcmp(__s1,"-style");
                if ((iVar5 == 0) && (iVar6 < (int)(uVar1 - 1))) {
                  FUN_0020d938(&local_20,*(undefined8 *)(lVar16 + uVar21 + 8),0xffffffff);
                  pcVar11 = local_78;
                  local_78 = local_20;
                  local_20 = pcVar11;
                  FUN_001f37ac(&local_20);
                  uVar15 = uVar18;
                }
                else {
                  *(char **)(lVar16 + (long)(int)uVar17 * 8) = pcVar20;
                  uVar17 = uVar17 + 1;
                }
              }
            }
          }
        }
        if (*(int *)(local_78 + 4) != 0) {
          QString::operator=((QString *)&styleOverride,(QString *)&local_78);
        }
      }
      else {
        *(char **)(lVar16 + (long)(int)uVar17 * 8) = pcVar20;
        uVar17 = uVar17 + 1;
      }
    }
    uVar15 = (ulong)((int)uVar15 + 1);
  } while( true );
}

