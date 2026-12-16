// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 QGuiApplicationPrivate::init、QByteArray::QByteArray、QByteArray::startsWith、QByteArray::remove、FUN_41ae3434，使用字符串 "-plugin"，并访问全局量 LAB_41ae0dca，根据条件分支处理。
// 名称：init
// 地址：0x41ae0cf0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::init() */

void __thiscall QGuiApplicationPrivate::init(QGuiApplicationPrivate *this)

{
  int iVar1;
  int *piVar2;
  QSessionManager *this_00;
  code *pcVar3;
  undefined4 *puVar4;
  QTextStream *pQVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  uint *puVar9;
  undefined4 **ppuVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  QGuiApplication *pQVar15;
  int local_88;
  int local_80;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  undefined4 *puStack_58;
  undefined4 *local_54;
  int local_50;
  char *pcStack_4c;
  undefined4 *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  iVar11 = 1;
  QCoreApplicationPrivate::is_app_running = 0;
  local_70 = &QListData::shared_null;
  local_80 = 0;
  local_6c = &QArrayData::shared_null;
  local_68 = &QArrayData::shared_null;
  uVar12 = (uint)(**(int **)(this + 0x44) != 0);
  while( true ) {
    puVar9 = *(uint **)(this + 0x44);
    uVar7 = *puVar9;
    if ((int)uVar7 <= iVar11) break;
    iVar14 = iVar11 * 4;
    pcVar6 = *(char **)(*(int *)(this + 0x48) + iVar11 * 4);
    if ((pcVar6 == (char *)0x0) || (*pcVar6 == '-')) {
      QByteArray::QByteArray((QByteArray *)&local_50,pcVar6,-1);
      iVar1 = QByteArray::startsWith((char *)&local_50);
      if (iVar1 != 0) {
        QByteArray::remove((int)&local_50,0);
      }
      iVar1 = FUN_41ae3434((QByteArray *)&local_50,"-plugin");
      iVar13 = iVar11 + 1;
      uVar7 = uVar12;
      if (iVar1 == 0) {
        iVar1 = FUN_41ae3434((QByteArray *)&local_50,"-reverse");
        if (iVar1 == 0) {
          iVar1 = FUN_41ae3434((QByteArray *)&local_50,"-nograb");
          if (iVar1 == 0) {
            iVar1 = FUN_41ae3434((QByteArray *)&local_50,"-dograb");
            if (iVar1 == 0) {
              iVar1 = FUN_41ae3434((QByteArray *)&local_50,"-session");
              if ((iVar1 == 0) || (**(int **)(this + 0x44) + -1 <= iVar11)) {
                iVar1 = FUN_41ae3434((QByteArray *)&local_50,"-testability");
                if (iVar1 == 0) {
                  *(undefined4 *)(*(int *)(this + 0x48) + uVar12 * 4) =
                       *(undefined4 *)(*(int *)(this + 0x48) + iVar14);
                  uVar7 = uVar12 + 1;
                }
                else {
                  local_80 = iVar1;
                }
              }
              else {
                pcVar6 = *(char **)(*(int *)(this + 0x48) + iVar14 + 4);
                iVar11 = iVar13;
                if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
                  FUN_41ae346c(&local_40,pcVar6,0xffffffff);
                  puVar4 = local_40;
                  local_40 = local_6c;
                  local_6c = puVar4;
                  FUN_41ad6ade(&local_40);
                  iVar11 = QString::indexOf(&local_6c,0x5f,0,1);
                  if (-1 < iVar11) {
                    QString::mid((int)&local_40,(int)&local_6c);
                    puVar4 = local_40;
                    local_40 = local_68;
                    local_68 = puVar4;
                    FUN_41ad6ade(&local_40);
                    QString::left((int)&local_40);
                    puVar4 = local_40;
                    local_40 = local_6c;
                    local_6c = puVar4;
                    FUN_41ad6ade(&local_40);
                  }
                  this[0x78] = (QGuiApplicationPrivate)0x1;
                  iVar11 = iVar13;
                }
              }
              goto LAB_41ae0dca;
            }
          }
          else {
            noGrab = 1;
          }
        }
        else {
          DAT_41bfa8a0 = 1;
          QGuiApplication::setLayoutDirection();
        }
      }
      else {
        iVar11 = iVar13;
        if (iVar13 < **(int **)(this + 0x44)) {
          QByteArray::QByteArray
                    ((QByteArray *)&local_40,*(char **)(*(int *)(this + 0x48) + iVar14 + 4),-1);
          FUN_41ae4190(&local_70,(QByteArray *)&local_40);
          FUN_41adc2cc((QByteArray *)&local_40);
        }
      }
LAB_41ae0dca:
      FUN_41adc2cc(&local_50);
    }
    else {
      uVar7 = uVar12 + 1;
      *(char **)(*(int *)(this + 0x48) + uVar12 * 4) = pcVar6;
    }
    iVar11 = iVar11 + 1;
    uVar12 = uVar7;
  }
  if ((int)uVar12 < (int)uVar7) {
    *(undefined4 *)(*(int *)(this + 0x48) + uVar12 * 4) = 0;
    *puVar9 = uVar12;
  }
  qgetenv((char *)&local_54);
  QByteArray::split((char)(QString *)&local_50);
  FUN_41ae41c8((QVariant *)&local_40,(QString *)&local_50);
  local_3c = (char *)0x0;
  local_38 = (char *)(local_40 + local_40[2] + 4);
  local_34 = (char *)(local_40 + local_40[3] + 4);
  FUN_41ae381a((QString *)&local_50);
  FUN_41adc2cc(&local_54);
  for (; (pcVar6 = local_38, pcVar8 = (char *)((int)local_3c + 1), local_3c == (char *)0x0 &&
         (local_3c = (char *)0x1, local_38 != local_34)); local_38 = local_38 + 4) {
    do {
      FUN_41ae4190(&local_70,pcVar6);
      local_3c = (char *)((int)local_3c + -1);
    } while (local_3c != (char *)0x0);
    local_3c = (char *)0x0;
  }
  local_3c = pcVar8;
  FUN_41ae381a((QVariant *)&local_40);
  if (platform_integration == 0) {
    createPlatformIntegration(this);
  }
  FUN_41b6f214();
  FUN_41af64c8();
  FUN_41adeca8();
  QFont::initialize();
  (**(code **)(*platform_theme + 0x24))((QVariant *)&local_40,platform_theme,0x1f);
  mouse_double_click_distance = ::QVariant::toInt((bool *)&local_40);
  ::QVariant::~QVariant((QVariant *)&local_40);
  FUN_41ae6cea();
  FUN_41aecb14();
  FUN_41bba2fc();
  QElapsedTimer::start();
  QCoreApplicationPrivate::is_app_running = 1;
  for (local_88 = 0; local_88 < (int)(local_70[3] - local_70[2]); local_88 = local_88 + 1) {
    local_64 = local_70[local_70[2] + local_88 + 4];
    FUN_41ad6a76();
    iVar11 = QByteArray::indexOf((char)&local_64,0x3a);
    if (iVar11 < 0) {
      FUN_41ae344a((QVariant *)&local_40,&local_64);
      local_50 = QString::fromLatin1_helper(local_3c,(int)local_40);
      local_54 = &QArrayData::shared_null;
      iVar11 = QGenericPluginFactory::create((QString *)&local_50,(QString *)&local_54);
      FUN_41ad6ade((QString *)&local_54);
      FUN_41ad6ade((QString *)&local_50);
    }
    else {
      QByteArray::mid((int)&puStack_58,(int)&local_64);
      FUN_41ae344a((QVariant *)&local_40,&puStack_58);
      local_54 = (undefined4 *)QString::fromLatin1_helper(local_3c,(int)local_40);
      QByteArray::mid((int)auStack_60,(int)&local_64);
      FUN_41ae344a((QString *)&local_50,auStack_60);
      local_5c = QString::fromLatin1_helper(pcStack_4c,local_50);
      iVar11 = QGenericPluginFactory::create((QString *)&local_54,(QString *)&local_5c);
      FUN_41ad6ade((QString *)&local_5c);
      FUN_41adc2cc(auStack_60);
      FUN_41ad6ade((QString *)&local_54);
      FUN_41adc2cc(&puStack_58);
    }
    if (iVar11 != 0) {
      if (*generic_plugin_list < 2) {
        piVar2 = (int *)QListData::append();
        *piVar2 = iVar11;
      }
      else {
        piVar2 = (int *)FUN_41ad78b2(&generic_plugin_list,0x7fffffff,1);
        *piVar2 = iVar11;
      }
    }
    FUN_41adc2cc(&local_64);
  }
  QWindowSystemInterface::flushWindowSystemEvents();
  pQVar15 = *(QGuiApplication **)(this + 4);
  this_00 = operator_new(8);
  QSessionManager::QSessionManager(this_00,pQVar15,(QString *)&local_6c,(QString *)&local_68);
  *(QSessionManager **)(this + 0x74) = this_00;
  if (local_80 == 0) goto LAB_41ae1134;
  local_40 = (undefined4 *)&DAT_41bc5444;
  QLibrary::QLibrary((QLibrary *)&local_50,(QString *)&local_40,(QObject *)0x0);
  FUN_41ad6ade((QVariant *)&local_40);
  iVar11 = QLibrary::load();
  if (iVar11 == 0) {
    local_40 = (undefined4 *)0x1;
    local_3c = (char *)0x52b;
    ppuVar10 = &puStack_58;
    local_38 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qguiapplication.cpp";
    local_34 = "void QGuiApplicationPrivate::init()";
    local_30 = "default";
    QMessageLogger::critical();
    puVar4 = (undefined4 *)FUN_41ad6b32(ppuVar10,"Library qttestability load failed:");
    QLibrary::errorString();
    pQVar5 = (QTextStream *)QTextStream::operator<<((QTextStream *)*puVar4,'\"');
    pQVar5 = (QTextStream *)QTextStream::operator<<(pQVar5,(QString *)&local_54);
    QTextStream::operator<<(pQVar5,'\"');
    FUN_41ad6b0a(puVar4);
    FUN_41ad6ade((QString *)&local_54);
LAB_41ae117c:
    FUN_41ad6ecc(ppuVar10);
  }
  else {
    pcVar3 = (code *)QLibrary::resolve((char *)&local_50);
    if (pcVar3 == (code *)0x0) {
      local_40 = (undefined4 *)0x1;
      local_3c = (char *)0x528;
      ppuVar10 = &local_54;
      local_38 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qguiapplication.cpp";
      local_34 = "void QGuiApplicationPrivate::init()";
      local_30 = "default";
      QMessageLogger::critical();
      FUN_41ad6b32(ppuVar10,"Library qttestability resolve failed!");
      goto LAB_41ae117c;
    }
    (*pcVar3)();
  }
  QLibrary::~QLibrary((QLibrary *)&local_50);
LAB_41ae1134:
  FUN_41ad6ade((QString *)&local_68);
  FUN_41ad6ade((QString *)&local_6c);
  FUN_41ae381a(&local_70);
  return;
}
