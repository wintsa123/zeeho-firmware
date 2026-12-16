// 功能：实现 assignProperty：设置、写入或发送数据；调用 QState::assignProperty、QMessageLogger::warning、FUN_415c832e、QByteArray::QByteArray、memcmp，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_415c938c，根据条件分支处理。
// 名称：assignProperty
// 地址：0x415c92e2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QState::assignProperty(QObject*, char const*, QVariant const&) */

void __thiscall
QState::assignProperty(QState *this,QObject *param_1,char *param_2,QVariant *param_3)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 local_54;
  int local_50;
  QObject *pQStack_4c;
  char *local_48;
  char *local_44;
  char *local_40 [4];
  undefined1 local_30;

  iVar6 = *(int *)(this + 4);
  if (param_1 == (QObject *)0x0) {
    local_50 = 1;
    pQStack_4c = (QObject *)0x10a;
    local_48 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstate.cpp"
    ;
    local_44 = "void QState::assignProperty(QObject*, const char*, const QVariant&)";
    local_40[0] = "default";
    QMessageLogger::warning
              ((char *)&local_50,
               "QState::assignProperty: cannot assign property \'%s\' of null object");
  }
  else {
    for (iVar5 = 0; puVar2 = *(uint **)(iVar6 + 100), iVar5 < (int)(puVar2[3] - puVar2[2]);
        iVar5 = iVar5 + 1) {
      if (1 < *puVar2) {
        FUN_415c832e(iVar6 + 100,puVar2[1]);
      }
      piVar4 = *(int **)(*(int *)(iVar6 + 100) + (*(int *)(*(int *)(iVar6 + 100) + 8) + iVar5) * 4 +
                        0x10);
      QByteArray::QByteArray((QByteArray *)&local_50,param_2,-1);
      bVar1 = false;
      if ((*piVar4 != 0) && (bVar1 = false, *(int *)(*piVar4 + 4) != 0)) {
        if (param_1 == (QObject *)piVar4[1]) {
          iVar3 = piVar4[2];
          if (*(size_t *)(iVar3 + 4) == *(size_t *)(local_50 + 4)) {
            iVar3 = memcmp((void *)(*(int *)(iVar3 + 0xc) + iVar3),
                           (void *)(*(int *)(local_50 + 0xc) + local_50),*(size_t *)(iVar3 + 4));
            bVar1 = iVar3 == 0;
            goto LAB_415c938c;
          }
        }
        bVar1 = false;
      }
LAB_415c938c:
      FUN_414d7bbc((QByteArray *)&local_50);
      if (bVar1) {
        ::QVariant::operator=((QVariant *)(piVar4 + 4),param_3);
        return;
      }
    }
    QByteArray::QByteArray((QByteArray *)&local_54,param_2,-1);
    local_50 = QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
    local_48 = (char *)local_54;
    pQStack_4c = param_1;
    FUN_414d5462();
    ::QVariant::QVariant((QVariant *)local_40,param_3);
    local_30 = 1;
    FUN_415c6f02(iVar6 + 100,(QByteArray *)&local_50);
    FUN_415c65d6((QByteArray *)&local_50);
    FUN_414d7bbc((QByteArray *)&local_54);
  }
  return;
}
