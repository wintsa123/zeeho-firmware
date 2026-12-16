// 功能：LockSet::RightOperator：取当前行，若有效且（配置字节 0x19 bit1 为 0 或 this+0x60!=0），按需新建 MenuPicInfo 单例，用 GetNextState(标题, item+0x1c, this+0x60) 计算下一状态，再按需新建 SetMessageBox 单例并调用 LinkageSet(标题, 下一状态, this)，返回非 0 时调用 VHAL_Lockset(标题, 下一状态) 下发，最后打印带引号标题与状态值的调试日志。
// 名称：RightOperator
// 地址：0x13e384
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LockSet::RightOperator(QSharedPointer<OperatorWidget>) */

void LockSet::RightOperator(LockSet *param_1)

{
  RefCount *pRVar1;
  int iVar2;
  MenuPicInfo *pMVar3;
  SetMessageBox *pSVar4;
  int iVar5;
  QDebug *pQVar6;
  QTextStream *pQVar7;
  int local_44;
  QDebug aQStack_40 [4];
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QAbstractItemView::currentIndex();
  pRVar1 = local_3c;
  QList<configListItem>::QList((QList<configListItem> *)&local_44,(QList *)(param_1 + 0x8c));
  if (((int)pRVar1 < *(int *)(local_44 + 0xc) - *(int *)(local_44 + 8)) &&
     ((iVar2 = ConfigWord::GetInstance(), -1 < (int)((uint)*(byte *)(iVar2 + 0x19) << 0x1e) ||
      (*(int *)(param_1 + 0x60) != 0)))) {
    if ((MenuPicInfo::m_Instance == (MenuPicInfo *)0x0) || (MenuPicInfo::m_IsDestroy != '\0')) {
      pMVar3 = operator_new(0x28);
      MenuPicInfo::MenuPicInfo(pMVar3,(QWidget *)0x0);
      MenuPicInfo::m_IsDestroy = '\0';
      MenuPicInfo::m_Instance = pMVar3;
    }
    pMVar3 = MenuPicInfo::m_Instance;
    iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_44,(int)pRVar1);
    local_3c = *(RefCount **)(iVar2 + 0xc);
    QtPrivate::RefCount::ref(local_3c);
    iVar2 = QList<configListItem>::operator[]((QList<configListItem> *)&local_44,(int)pRVar1);
    iVar2 = MenuPicInfo::GetNextState
                      (pMVar3,(QString *)&local_3c,*(undefined4 *)(iVar2 + 0x1c),
                       *(undefined4 *)(param_1 + 0x60));
    QString::~QString((QString *)&local_3c);
    if (SetMessageBox::m_setMessageBox == (SetMessageBox *)0x0) {
      pSVar4 = operator_new(0x30);
      SetMessageBox::SetMessageBox(pSVar4,(QObject *)0x0);
      SetMessageBox::m_setMessageBox = pSVar4;
    }
    pSVar4 = SetMessageBox::m_setMessageBox;
    iVar5 = QList<configListItem>::operator[]((QList<configListItem> *)&local_44,(int)pRVar1);
    local_3c = *(RefCount **)(iVar5 + 0xc);
    QtPrivate::RefCount::ref(local_3c);
    iVar5 = SetMessageBox::LinkageSet(pSVar4,(QString *)&local_3c,iVar2,param_1);
    QString::~QString((QString *)&local_3c);
    if (iVar5 != 0) {
      iVar5 = QList<configListItem>::operator[]((QList<configListItem> *)&local_44,(int)pRVar1);
      local_3c = *(RefCount **)(iVar5 + 0xc);
      QtPrivate::RefCount::ref(local_3c);
      VHAL_Lockset(param_1,(QString *)&local_3c,iVar2);
      QString::~QString((QString *)&local_3c);
    }
    local_3c = (RefCount *)0x1;
    uStack_38 = 0x3a;
    local_34 = "../Menu/MenuSet/LockSet/LockSet.cpp";
    local_30 = "virtual void LockSet::RightOperator(QSharedPointer<OperatorWidget>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)
             QDebug::operator<<(aQStack_40,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"LockSet");
    iVar5 = QList<configListItem>::operator[]((QList<configListItem> *)&local_44,(int)pRVar1);
    pQVar7 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar6,'\"');
    pQVar7 = (QTextStream *)QTextStream::operator<<(pQVar7,(QString *)(iVar5 + 0xc));
    QTextStream::operator<<(pQVar7,'\"');
    pQVar6 = (QDebug *)QDebug::maybeSpace(pQVar6);
    QTextStream::operator<<(*(QTextStream **)pQVar6,iVar2);
    pQVar6 = (QDebug *)QDebug::maybeSpace(pQVar6);
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"RightOperator");
    QTextStream::operator<<(*(QTextStream **)pQVar6,0x3a);
    QDebug::maybeSpace(pQVar6);
    QDebug::~QDebug(aQStack_40);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_44);
  return;
}
