// 功能：删除连接页部件：遍历部件列表记录类名，调用 QObject::deleteLater 并清空列表，同时输出日志。
// 名称：DeleteWidget
// 地址：0x14fcd0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::DeleteWidget() */

void __thiscall Connection::DeleteWidget(Connection *this)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *local_4c;
  OperatorWidget *local_48;
  OperatorWidget *local_44;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x173;
  local_34 = "../Menu/MenuSet/connection/connection.cpp";
  local_30 = "void Connection::DeleteWidget()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_40,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connection");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DeleteWidget in");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DeleteWidget");
  QDebug::operator<<(pQVar1,0x173);
  QDebug::~QDebug(aQStack_40);
  local_4c = &QListData::shared_null;
  local_48 = *(OperatorWidget **)(this + 0x58);
  if (local_48 != (OperatorWidget *)0x0) {
    QList<OperatorWidget*>::append((QList<OperatorWidget*> *)&local_4c,&local_48);
    local_3c = 1;
    local_38 = 0x179;
    local_34 = "../Menu/MenuSet/connection/connection.cpp";
    local_30 = "void Connection::DeleteWidget()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_40,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connection");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"add");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DeleteWidget");
    QDebug::operator<<(pQVar1,0x179);
    QDebug::~QDebug(aQStack_40);
    do {
      local_44 = *(OperatorWidget **)(local_48 + 0x5c);
      if (local_44 == (OperatorWidget *)0x0) break;
      QList<OperatorWidget*>::append((QList<OperatorWidget*> *)&local_4c,&local_44);
      local_34 = "../Menu/MenuSet/connection/connection.cpp";
      local_30 = "void Connection::DeleteWidget()";
      local_2c = "default";
      local_48 = local_44;
      local_3c = 1;
      local_38 = 0x17f;
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_40,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connection");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"add");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DeleteWidget");
      QDebug::operator<<(pQVar1,0x17f);
      QDebug::~QDebug(aQStack_40);
      if (4 < (int)(local_4c[3] - local_4c[2])) {
        local_3c = 1;
        local_38 = 0x181;
        local_34 = "../Menu/MenuSet/connection/connection.cpp";
        local_30 = "void Connection::DeleteWidget()";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)
                 QDebug::operator<<(aQStack_40,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connection");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"outsize");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DeleteWidget");
        QDebug::operator<<(pQVar1,0x181);
        goto LAB_0014ff5e;
      }
    } while (local_44 != (OperatorWidget *)0x0);
  }
  *(undefined4 *)(this + 0x58) = 0;
  for (iVar4 = 0; local_3c = 1, iVar4 < (int)(local_4c[3] - local_4c[2]); iVar4 = iVar4 + 1) {
    local_30 = "void Connection::DeleteWidget()";
    local_2c = "default";
    local_38 = 0x18a;
    local_34 = "../Menu/MenuSet/connection/connection.cpp";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_40,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connection");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"delete");
    puVar2 = (undefined4 *)QList<OperatorWidget*>::operator[]((int)&local_4c);
    (*(code *)**(undefined4 **)*puVar2)();
    pcVar3 = (char *)QMetaObject::className();
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pcVar3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DeleteWidget");
    QDebug::operator<<(pQVar1,0x18a);
    QDebug::~QDebug(aQStack_40);
    QList<OperatorWidget*>::operator[]((int)&local_4c);
    QObject::deleteLater();
  }
  local_38 = 0x18d;
  local_34 = "../Menu/MenuSet/connection/connection.cpp";
  local_30 = "void Connection::DeleteWidget()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_40,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connection");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DeleteWidget out");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DeleteWidget");
  QDebug::operator<<(pQVar1,0x18d);
LAB_0014ff5e:
  QDebug::~QDebug(aQStack_40);
  QList<OperatorWidget*>::~QList((QList<OperatorWidget*> *)&local_4c);
  return;
}
