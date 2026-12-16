// 功能：SetupNcmTest::clickedClient：先重置客户端按钮状态，再按按钮文本 C_UPD50/C_UPD100/C_TCP/C_STOP 分发调用 NCM 控制对象的虚方法（vtable+0xa4/+0xa8/+0xac/+0xa0），成功时清空日志框并读取 /var/ipt.log（最多 2000 字节）显示到日志框，失败时打印对应 ok/faile 提示；C_STOP 时清空显示。
// 名称：clickedClient
// 地址：0x9f120
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupNcmTest::clickedClient(QString) */

void __thiscall SetupNcmTest::clickedClient(SetupNcmTest *this,QString *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  FILE *pFVar3;
  size_t sVar4;
  QString *pQVar5;
  SetupNcmTest *pSVar6;
  QDebug aQStack_38 [4];
  RefCount *local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = (RefCount *)0x1;
  local_30 = 0x3c;
  local_2c = "src/extendedview/setupncmtest.cpp";
  local_28 = "void SetupNcmTest::clickedClient(QString)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupncmtest]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"clickedClient");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3c);
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_38);
  local_34 = *(RefCount **)param_2;
  QtPrivate::RefCount::ref(local_34);
  resetClientBtn(this,(QString *)&local_34);
  QString::~QString((QString *)&local_34);
  iVar2 = QString::operator==(param_2,"C_UPD50");
  if (iVar2 == 0) {
    iVar2 = QString::operator==(param_2,"C_UPD100");
    if (iVar2 == 0) {
      iVar2 = QString::operator==(param_2,"C_TCP");
      if (iVar2 == 0) {
        iVar2 = QString::operator==(param_2,"C_STOP");
        if (iVar2 == 0) {
          return;
        }
        pSVar6 = this + 0x30;
        QTextEdit::clear();
        memset(pSVar6,0,2000);
        iVar2 = (**(code **)(**(int **)(this + 0x24) + 0xa0))();
        *(int *)(this + 0x28) = iVar2;
        local_34 = (RefCount *)0x1;
        if (iVar2 == 0) {
          local_30 = 0x83;
          local_2c = "src/extendedview/setupncmtest.cpp";
          local_28 = "void SetupNcmTest::clickedClient(QString)";
          local_24 = "default";
          QMessageLogger::debug();
          QDebug::operator<<(aQStack_38,"Stop ok");
          QDebug::~QDebug(aQStack_38);
          pFVar3 = fopen64("/var/ipt.log","rt");
          *(FILE **)(this + 0x2c) = pFVar3;
          if (pFVar3 != (FILE *)0x0) {
            sVar4 = fread(pSVar6,1,2000,pFVar3);
            if (sVar4 != 2000) {
              local_34 = (RefCount *)0x1;
              local_30 = 0x8b;
              local_2c = "src/extendedview/setupncmtest.cpp";
              local_28 = "void SetupNcmTest::clickedClient(QString)";
              local_24 = "default";
              QMessageLogger::debug();
              pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"read length");
              QDebug::operator<<(pQVar1,sVar4);
              QDebug::~QDebug(aQStack_38);
            }
            fclose(*(FILE **)(this + 0x2c));
            pQVar5 = *(QString **)(*(int *)(this + 0x20) + 0x6c);
            QString::QString((QString *)&local_34,(char *)pSVar6);
            QTextEdit::setText(pQVar5);
            goto LAB_0009f730;
          }
          local_34 = (RefCount *)0x1;
          local_30 = 0x86;
          local_2c = "src/extendedview/setupncmtest.cpp";
          local_28 = "void SetupNcmTest::clickedClient(QString)";
          local_24 = "default";
          QMessageLogger::debug();
          QDebug::operator<<(aQStack_38,"faile open ipt.log");
        }
        else {
          local_30 = 0x90;
          local_2c = "src/extendedview/setupncmtest.cpp";
          local_28 = "void SetupNcmTest::clickedClient(QString)";
          local_24 = "default";
          QMessageLogger::debug();
          QDebug::operator<<(aQStack_38,"Stop faile");
        }
      }
      else {
        pSVar6 = this + 0x30;
        QTextEdit::clear();
        memset(pSVar6,0,2000);
        iVar2 = (**(code **)(**(int **)(this + 0x24) + 0xac))();
        *(int *)(this + 0x28) = iVar2;
        local_34 = (RefCount *)0x1;
        if (iVar2 == 0) {
          local_30 = 0x6e;
          local_2c = "src/extendedview/setupncmtest.cpp";
          local_28 = "void SetupNcmTest::clickedClient(QString)";
          local_24 = "default";
          QMessageLogger::debug();
          QDebug::operator<<(aQStack_38,"TCP Client ok");
          QDebug::~QDebug(aQStack_38);
          pFVar3 = fopen64("/var/ipt.log","rt");
          *(FILE **)(this + 0x2c) = pFVar3;
          if (pFVar3 != (FILE *)0x0) {
            sVar4 = fread(pSVar6,1,2000,pFVar3);
            if (sVar4 != 2000) {
              local_34 = (RefCount *)0x1;
              local_30 = 0x76;
              local_2c = "src/extendedview/setupncmtest.cpp";
              local_28 = "void SetupNcmTest::clickedClient(QString)";
              local_24 = "default";
              QMessageLogger::debug();
              pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"read length");
              QDebug::operator<<(pQVar1,sVar4);
              QDebug::~QDebug(aQStack_38);
            }
            fclose(*(FILE **)(this + 0x2c));
            local_34 = (RefCount *)0x1;
            local_30 = 0x79;
            local_2c = "src/extendedview/setupncmtest.cpp";
            local_28 = "void SetupNcmTest::clickedClient(QString)";
            local_24 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"udp =");
            QDebug::operator<<(pQVar1,(char *)pSVar6);
            QDebug::~QDebug(aQStack_38);
            pQVar5 = *(QString **)(*(int *)(this + 0x20) + 0x6c);
            QString::QString((QString *)&local_34,(char *)pSVar6);
            QTextEdit::setText(pQVar5);
LAB_0009f730:
            QString::~QString((QString *)&local_34);
            return;
          }
          local_34 = (RefCount *)0x1;
          local_30 = 0x71;
          local_2c = "src/extendedview/setupncmtest.cpp";
          local_28 = "void SetupNcmTest::clickedClient(QString)";
          local_24 = "default";
          QMessageLogger::debug();
          QDebug::operator<<(aQStack_38,"faile open ipt.log");
        }
        else {
          local_30 = 0x7c;
          local_2c = "src/extendedview/setupncmtest.cpp";
          local_28 = "void SetupNcmTest::clickedClient(QString)";
          local_24 = "default";
          QMessageLogger::debug();
          QDebug::operator<<(aQStack_38,"TCP Client faile");
        }
      }
    }
    else {
      pSVar6 = this + 0x30;
      QTextEdit::clear();
      memset(pSVar6,0,2000);
      iVar2 = (**(code **)(**(int **)(this + 0x24) + 0xa8))();
      *(int *)(this + 0x28) = iVar2;
      local_34 = (RefCount *)0x1;
      if (iVar2 == 0) {
        local_30 = 0x59;
        local_2c = "src/extendedview/setupncmtest.cpp";
        local_28 = "void SetupNcmTest::clickedClient(QString)";
        local_24 = "default";
        QMessageLogger::debug();
        QDebug::operator<<(aQStack_38,"UDP 100 ok");
        QDebug::~QDebug(aQStack_38);
        pFVar3 = fopen64("/var/ipt.log","rt");
        *(FILE **)(this + 0x2c) = pFVar3;
        if (pFVar3 != (FILE *)0x0) {
          sVar4 = fread(pSVar6,1,2000,pFVar3);
          if (sVar4 != 2000) {
            local_34 = (RefCount *)0x1;
            local_30 = 0x62;
            local_2c = "src/extendedview/setupncmtest.cpp";
            local_28 = "void SetupNcmTest::clickedClient(QString)";
            local_24 = "default";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"read length");
            QDebug::operator<<(pQVar1,sVar4);
            QDebug::~QDebug(aQStack_38);
          }
          fclose(*(FILE **)(this + 0x2c));
          pQVar5 = *(QString **)(*(int *)(this + 0x20) + 0x6c);
          QString::QString((QString *)&local_34,(char *)pSVar6);
          QTextEdit::setText(pQVar5);
          goto LAB_0009f730;
        }
        local_34 = (RefCount *)0x1;
        local_30 = 0x5c;
        local_2c = "src/extendedview/setupncmtest.cpp";
        local_28 = "void SetupNcmTest::clickedClient(QString)";
        local_24 = "default";
        QMessageLogger::debug();
        QDebug::operator<<(aQStack_38,"faile open ipt.log");
      }
      else {
        local_30 = 0x67;
        local_2c = "src/extendedview/setupncmtest.cpp";
        local_28 = "void SetupNcmTest::clickedClient(QString)";
        local_24 = "default";
        QMessageLogger::debug();
        QDebug::operator<<(aQStack_38,"UDP 100 faile");
      }
    }
  }
  else {
    pSVar6 = this + 0x30;
    QTextEdit::clear();
    memset(pSVar6,0,2000);
    iVar2 = (**(code **)(**(int **)(this + 0x24) + 0xa4))();
    *(int *)(this + 0x28) = iVar2;
    local_34 = (RefCount *)0x1;
    if (iVar2 == 0) {
      local_30 = 0x45;
      local_2c = "src/extendedview/setupncmtest.cpp";
      local_28 = "void SetupNcmTest::clickedClient(QString)";
      local_24 = "default";
      QMessageLogger::debug();
      QDebug::operator<<(aQStack_38,"UDP 50 ok");
      QDebug::~QDebug(aQStack_38);
      pFVar3 = fopen64("/var/ipt.log","rt");
      *(FILE **)(this + 0x2c) = pFVar3;
      if (pFVar3 != (FILE *)0x0) {
        sVar4 = fread(pSVar6,1,2000,pFVar3);
        if (sVar4 != 2000) {
          local_34 = (RefCount *)0x1;
          local_30 = 0x4d;
          local_2c = "src/extendedview/setupncmtest.cpp";
          local_28 = "void SetupNcmTest::clickedClient(QString)";
          local_24 = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"read length");
          QDebug::operator<<(pQVar1,sVar4);
          QDebug::~QDebug(aQStack_38);
        }
        fclose(*(FILE **)(this + 0x2c));
        local_34 = (RefCount *)0x1;
        local_30 = 0x50;
        local_2c = "src/extendedview/setupncmtest.cpp";
        local_28 = "void SetupNcmTest::clickedClient(QString)";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"udp =");
        QDebug::operator<<(pQVar1,(char *)pSVar6);
        QDebug::~QDebug(aQStack_38);
        pQVar5 = *(QString **)(*(int *)(this + 0x20) + 0x6c);
        QString::QString((QString *)&local_34,(char *)pSVar6);
        QTextEdit::setText(pQVar5);
        goto LAB_0009f730;
      }
      local_34 = (RefCount *)0x1;
      local_30 = 0x48;
      local_2c = "src/extendedview/setupncmtest.cpp";
      local_28 = "void SetupNcmTest::clickedClient(QString)";
      local_24 = "default";
      QMessageLogger::debug();
      QDebug::operator<<(aQStack_38,"faile open ipt.log");
    }
    else {
      local_30 = 0x53;
      local_2c = "src/extendedview/setupncmtest.cpp";
      local_28 = "void SetupNcmTest::clickedClient(QString)";
      local_24 = "default";
      QMessageLogger::debug();
      QDebug::operator<<(aQStack_38,"UDP 50 faile");
    }
  }
  QDebug::~QDebug(aQStack_38);
  return;
}
