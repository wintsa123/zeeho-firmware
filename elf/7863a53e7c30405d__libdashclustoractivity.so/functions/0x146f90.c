// 功能：读取节日彩蛋栈属性：property_get 读取 persist.sys.festivalindex 与 persist.sys.festivaltime，按 ":" 拆分解析索引和时间填回栈数组，无值时写默认值 0。
// 名称：property_Stack_read
// 地址：0x146f90
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::property_Stack_read() */

void __thiscall CustomFunction::property_Stack_read(CustomFunction *this)

{
  int iVar1;
  bool *pbVar2;
  undefined4 uVar3;
  QDebug *pQVar4;
  CustomFunction *pCVar5;
  QString aQStack_d0 [4];
  QList<QString> aQStack_cc [4];
  QDebug aQStack_c8 [4];
  QDebug aQStack_c4 [4];
  QDebug aQStack_c0 [4];
  undefined4 local_bc;
  undefined4 uStack_b8;
  char *local_b4;
  char *local_b0;
  char *local_ac;
  char local_a8 [132];

  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  memset(local_a8 + 4,0,0x7c);
  property_get("persist.sys.festivalindex",local_a8,"exist");
  iVar1 = strcmp(local_a8,"exist");
  if (iVar1 == 0) {
    property_set("persist.sys.festivalindex","0");
  }
  else {
    QString::QString(aQStack_d0,local_a8);
    QString::QString((QString *)&local_bc,":");
    QString::split(aQStack_cc,aQStack_d0,(QString *)&local_bc,0,1);
    QString::~QString((QString *)&local_bc);
    iVar1 = QList<QString>::size(aQStack_cc);
    if (iVar1 == 5) {
      iVar1 = 0;
      pCVar5 = this + 0x3c;
      do {
        pbVar2 = (bool *)QList<QString>::at(aQStack_cc,iVar1);
        uVar3 = QString::toInt(pbVar2,0);
        iVar1 = iVar1 + 1;
        *(undefined4 *)pCVar5 = uVar3;
        pCVar5 = pCVar5 + 4;
      } while (iVar1 != 5);
    }
    local_bc = 1;
    uStack_b8 = 0x126;
    local_b4 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
    local_b0 = "void CustomFunction::property_Stack_read()";
    local_ac = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_c8,"property_Stack_read_index:");
    QDebug::QDebug(aQStack_c4,pQVar4);
    ::operator<<(aQStack_c0,aQStack_c4,aQStack_cc);
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_c0,"size:");
    iVar1 = QList<QString>::size(aQStack_cc);
    QDebug::operator<<(pQVar4,iVar1);
    QDebug::~QDebug(aQStack_c0);
    QDebug::~QDebug(aQStack_c4);
    QDebug::~QDebug(aQStack_c8);
    QList<QString>::~QList(aQStack_cc);
    QString::~QString(aQStack_d0);
  }
  property_get("persist.sys.festivaltime",local_a8,"exist");
  iVar1 = strcmp(local_a8,"exist");
  if (iVar1 == 0) {
    property_set("persist.sys.festivaltime","0");
  }
  else {
    QString::QString(aQStack_d0,local_a8);
    QString::QString((QString *)&local_bc,":");
    QString::split(aQStack_cc,aQStack_d0,(QString *)&local_bc,0,1);
    QString::~QString((QString *)&local_bc);
    iVar1 = QList<QString>::size(aQStack_cc);
    if (iVar1 == 5) {
      iVar1 = 0;
      pCVar5 = this + 0x50;
      do {
        pbVar2 = (bool *)QList<QString>::at(aQStack_cc,iVar1);
        uVar3 = QString::toUInt(pbVar2,0);
        iVar1 = iVar1 + 1;
        *(undefined4 *)pCVar5 = uVar3;
        pCVar5 = pCVar5 + 4;
      } while (iVar1 != 5);
    }
    local_bc = 1;
    uStack_b8 = 0x135;
    local_b4 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
    local_b0 = "void CustomFunction::property_Stack_read()";
    local_ac = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_c8,"property_Stack_read_time:");
    QDebug::QDebug(aQStack_c4,pQVar4);
    ::operator<<(aQStack_c0,aQStack_c4,aQStack_cc);
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_c0,"size:");
    iVar1 = QList<QString>::size(aQStack_cc);
    QDebug::operator<<(pQVar4,iVar1);
    QDebug::~QDebug(aQStack_c0);
    QDebug::~QDebug(aQStack_c4);
    QDebug::~QDebug(aQStack_c8);
    QList<QString>::~QList(aQStack_cc);
    QString::~QString(aQStack_d0);
  }
  return;
}
