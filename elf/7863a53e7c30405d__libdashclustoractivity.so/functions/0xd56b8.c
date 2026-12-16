// 功能：platformtheme::property_Stack_read：读取系统属性 persist.sys.festivalindex 与 persist.sys.festivaltime，缺失时写回 "0"；分别按 ":" 拆分，若为 5 段则用 QString::toInt/toUInt 写入 this+0x5dc 与 this+0x5f0 的 5 个槽并打印日志。
// 名称：property_Stack_read
// 地址：0xd56b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::property_Stack_read() */

void __thiscall platformtheme::property_Stack_read(platformtheme *this)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  QDebug *pQVar4;
  platformtheme *ppVar5;
  QString aQStack_c8 [4];
  int local_c4;
  QDebug aQStack_c0 [4];
  int local_bc;
  QDebug aQStack_b8 [4];
  undefined4 local_b4;
  undefined4 uStack_b0;
  char *local_ac;
  char *local_a8;
  char *local_a4;
  char local_a0 [128];

  local_a0[0] = '\0';
  local_a0[1] = '\0';
  local_a0[2] = '\0';
  local_a0[3] = '\0';
  memset(local_a0 + 4,0,0x7c);
  property_get("persist.sys.festivalindex",local_a0,"exist");
  iVar1 = strcmp(local_a0,"exist");
  if (iVar1 == 0) {
    property_set("persist.sys.festivalindex","0");
  }
  else {
    QString::QString(aQStack_c8,local_a0);
    QString::QString((QString *)&local_b4,":");
    QString::split((QList<QString> *)&local_c4,aQStack_c8,(QString *)&local_b4,0,1);
    QString::~QString((QString *)&local_b4);
    if (*(int *)(local_c4 + 0xc) - *(int *)(local_c4 + 8) == 5) {
      iVar1 = 0;
      ppVar5 = this + 0x5dc;
      do {
        uVar2 = QString::toInt((bool *)(local_c4 + 0x10 + (*(int *)(local_c4 + 8) + iVar1) * 4),0);
        iVar1 = iVar1 + 1;
        *(undefined4 *)ppVar5 = uVar2;
        ppVar5 = ppVar5 + 4;
      } while (iVar1 != 5);
    }
    local_b4 = 1;
    uStack_b0 = 0x5ad;
    local_ac = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_a8 = "void platformtheme::property_Stack_read()";
    local_a4 = "default";
    QMessageLogger::debug();
    piVar3 = (int *)QDebug::operator<<(aQStack_c0,"property_Stack_read_index:");
    local_bc = *piVar3;
    *(int *)(local_bc + 0xc) = *(int *)(local_bc + 0xc) + 1;
    ::operator<<(aQStack_b8,(QDebug *)&local_bc,(QList<QString> *)&local_c4);
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_b8,"size:");
    QDebug::operator<<(pQVar4,*(int *)(local_c4 + 0xc) - *(int *)(local_c4 + 8));
    QDebug::~QDebug(aQStack_b8);
    QDebug::~QDebug((QDebug *)&local_bc);
    QDebug::~QDebug(aQStack_c0);
    QList<QString>::~QList((QList<QString> *)&local_c4);
    QString::~QString(aQStack_c8);
  }
  property_get("persist.sys.festivaltime",local_a0,"exist");
  iVar1 = strcmp(local_a0,"exist");
  if (iVar1 == 0) {
    property_set("persist.sys.festivaltime","0");
  }
  else {
    QString::QString(aQStack_c8,local_a0);
    QString::QString((QString *)&local_b4,":");
    QString::split((QList<QString> *)&local_c4,aQStack_c8,(QString *)&local_b4,0,1);
    QString::~QString((QString *)&local_b4);
    if (*(int *)(local_c4 + 0xc) - *(int *)(local_c4 + 8) == 5) {
      iVar1 = 0;
      ppVar5 = this + 0x5f0;
      do {
        uVar2 = QString::toUInt((bool *)(local_c4 + 0x10 + (*(int *)(local_c4 + 8) + iVar1) * 4),0);
        iVar1 = iVar1 + 1;
        *(undefined4 *)ppVar5 = uVar2;
        ppVar5 = ppVar5 + 4;
      } while (iVar1 != 5);
    }
    local_b4 = 1;
    uStack_b0 = 0x5bc;
    local_ac = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
    local_a8 = "void platformtheme::property_Stack_read()";
    local_a4 = "default";
    QMessageLogger::debug();
    piVar3 = (int *)QDebug::operator<<(aQStack_c0,"property_Stack_read_time:");
    local_bc = *piVar3;
    *(int *)(local_bc + 0xc) = *(int *)(local_bc + 0xc) + 1;
    ::operator<<(aQStack_b8,(QDebug *)&local_bc,(QList<QString> *)&local_c4);
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_b8,"size:");
    QDebug::operator<<(pQVar4,*(int *)(local_c4 + 0xc) - *(int *)(local_c4 + 8));
    QDebug::~QDebug(aQStack_b8);
    QDebug::~QDebug((QDebug *)&local_bc);
    QDebug::~QDebug(aQStack_c0);
    QList<QString>::~QList((QList<QString> *)&local_c4);
    QString::~QString(aQStack_c8);
  }
  return;
}
