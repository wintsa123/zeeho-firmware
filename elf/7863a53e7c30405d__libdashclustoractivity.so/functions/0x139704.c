// 功能：MotoSet::RightOperator：取当前行，若为 type 2 功能项且（配置字节 0x19 bit1 为 0 或 this+0x60!=0）：按需创建 MenuPicInfo、SetMessageBox 单例，调用 MenuPicInfo::GetNextState(标题, item+0x1c, this+0x60) 计算下一状态，再经 SetMessageBox::LinkageSet 校验/联动，返回非 0 时调用 VHAL_Motoset(标题, 下一状态) 下发并打印日志；若为 type 3 子菜单项且 this+0x60>=0：按需用 ReflectFactory::newInstance(标题) 从 "MainMenu" 父控件创建页面、设几何、虚函数 +0x128 初始化、Menu::RegisetWidget 注册，最后 Menu::SetCurrentWidget 进入该页面。
// 名称：RightOperator
// 地址：0x139704
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MotoSet::RightOperator(QSharedPointer<OperatorWidget>) */

void MotoSet::RightOperator(MotoSet *param_1)

{
  QWidget *pQVar1;
  int *piVar2;
  int iVar3;
  MenuPicInfo *pMVar4;
  SetMessageBox *pSVar5;
  int iVar6;
  QDebug *pQVar7;
  QTextStream *pQVar8;
  undefined4 uVar9;
  QRect *pQVar10;
  Menu *pMVar11;
  char *pcVar12;
  int local_50;
  QString aQStack_4c [4];
  RefCount *local_48;
  QRect *local_44;
  QObject *local_40;
  QWidget *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QAbstractItemView::currentIndex();
  pQVar1 = local_3c;
  QList<configListItem>::QList((QList<configListItem> *)&local_50,(QList *)(param_1 + 0x8c));
  if ((int)pQVar1 < *(int *)(local_50 + 0xc) - *(int *)(local_50 + 8)) {
    piVar2 = (int *)QList<configListItem>::operator[]
                              ((QList<configListItem> *)&local_50,(int)pQVar1);
    if (*piVar2 == 2) {
      iVar3 = ConfigWord::GetInstance();
      if ((-1 < (int)((uint)*(byte *)(iVar3 + 0x19) << 0x1e)) || (*(int *)(param_1 + 0x60) != 0)) {
        if ((MenuPicInfo::m_Instance == (MenuPicInfo *)0x0) || (MenuPicInfo::m_IsDestroy != '\0')) {
          pMVar4 = operator_new(0x28);
          MenuPicInfo::MenuPicInfo(pMVar4,(QWidget *)0x0);
          MenuPicInfo::m_IsDestroy = '\0';
          MenuPicInfo::m_Instance = pMVar4;
        }
        pMVar4 = MenuPicInfo::m_Instance;
        iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        local_3c = *(QWidget **)(iVar3 + 0xc);
        QtPrivate::RefCount::ref((RefCount *)local_3c);
        iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        iVar3 = MenuPicInfo::GetNextState
                          (pMVar4,(QString *)&local_3c,*(undefined4 *)(iVar3 + 0x1c),
                           *(undefined4 *)(param_1 + 0x60));
        QString::~QString((QString *)&local_3c);
        if (SetMessageBox::m_setMessageBox == (SetMessageBox *)0x0) {
          pSVar5 = operator_new(0x30);
          SetMessageBox::SetMessageBox(pSVar5,(QObject *)0x0);
          SetMessageBox::m_setMessageBox = pSVar5;
        }
        pSVar5 = SetMessageBox::m_setMessageBox;
        iVar6 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        local_3c = *(QWidget **)(iVar6 + 0xc);
        QtPrivate::RefCount::ref((RefCount *)local_3c);
        iVar6 = SetMessageBox::LinkageSet(pSVar5,(QString *)&local_3c,iVar3,param_1);
        QString::~QString((QString *)&local_3c);
        if (iVar6 != 0) {
          iVar6 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
          local_3c = *(QWidget **)(iVar6 + 0xc);
          QtPrivate::RefCount::ref((RefCount *)local_3c);
          VHAL_Motoset(param_1,(QString *)&local_3c,iVar3);
          QString::~QString((QString *)&local_3c);
        }
        local_3c = (QWidget *)0x1;
        uStack_38 = 0x4c;
        local_34 = "../Menu/MenuSet/MotoSet/MotoSet.cpp";
        local_30 = "virtual void MotoSet::RightOperator(QSharedPointer<OperatorWidget>)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar7 = (QDebug *)
                 QDebug::operator<<((QDebug *)&local_44,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"MotoSet");
        iVar6 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        pQVar8 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar7,'\"');
        pQVar8 = (QTextStream *)QTextStream::operator<<(pQVar8,(QString *)(iVar6 + 0xc));
        QTextStream::operator<<(pQVar8,'\"');
        pQVar7 = (QDebug *)QDebug::maybeSpace(pQVar7);
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,iVar3);
        pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"RightOperator");
        QDebug::operator<<(pQVar7,0x4c);
        QDebug::~QDebug((QDebug *)&local_44);
      }
    }
    else {
      piVar2 = (int *)QList<configListItem>::operator[]
                                ((QList<configListItem> *)&local_50,(int)pQVar1);
      if ((*piVar2 == 3) && (-1 < *(int *)(param_1 + 0x60))) {
        iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        if ((*(int *)(iVar3 + 0x24) == 0) &&
           (iVar3 = QList<configListItem>::operator[]
                              ((QList<configListItem> *)&local_50,(int)pQVar1),
           *(int *)(*(int *)(iVar3 + 0x18) + 4) != 0)) {
          QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
          QString::toUtf8_helper(aQStack_4c);
          uVar9 = Menu::GetInstance((QWidget *)0x0);
          QString::QString((QString *)&local_48,"MainMenu");
          Menu::GetWidget((QString *)&local_3c,uVar9,(QString *)&local_48);
          pQVar10 = (QRect *)ReflectFactory::newInstance((QByteArray *)aQStack_4c,local_3c);
          local_44 = pQVar10;
          if (pQVar10 == (QRect *)0x0) {
            local_40 = (QObject *)0x0;
          }
          else {
            local_40 = operator_new(0x10);
            *(QRect **)(local_40 + 0xc) = pQVar10;
            *(code **)(local_40 + 8) =
                 QtSharedPointer::
                 ExternalRefCountWithCustomDeleter<OperatorWidget,QtSharedPointer::NormalDeleter>::
                 deleter;
            *(undefined4 *)local_40 = 1;
            *(undefined4 *)(local_40 + 4) = 1;
            QtSharedPointer::ExternalRefCountData::setQObjectShared(local_40,SUB41(pQVar10,0));
          }
          QSharedPointer<OperatorWidget>::~QSharedPointer
                    ((QSharedPointer<OperatorWidget> *)&local_3c);
          QString::~QString((QString *)&local_48);
          QByteArray::~QByteArray((QByteArray *)aQStack_4c);
          local_3c = (QWidget *)0x0;
          uStack_38 = 0;
          local_34 = (char *)0x3ff;
          local_30 = (char *)0x257;
          QWidget::setGeometry(local_44);
          iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
          QSharedPointer<OperatorWidget>::operator=
                    ((QSharedPointer<OperatorWidget> *)(iVar3 + 0x24),
                     (QSharedPointer<OperatorWidget> *)&local_44);
          iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
          (**(code **)(**(int **)(iVar3 + 0x24) + 0x128))();
          pMVar11 = (Menu *)Menu::GetInstance((QWidget *)0x0);
          iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
          local_48 = *(RefCount **)(iVar3 + 0x18);
          QtPrivate::RefCount::ref(local_48);
          QSharedPointer<OperatorWidget>::QSharedPointer
                    ((QSharedPointer<OperatorWidget> *)&local_3c,
                     (QSharedPointer<OperatorWidget> *)&local_44);
          Menu::RegisetWidget(pMVar11,(QString *)&local_48,(QString *)&local_3c);
          QSharedPointer<OperatorWidget>::~QSharedPointer
                    ((QSharedPointer<OperatorWidget> *)&local_3c);
          QString::~QString((QString *)&local_48);
          QList<configListItem>::QList((QList<configListItem> *)&local_3c,(QList *)&local_50);
          QList<configListItem>::operator=
                    ((QList<configListItem> *)(param_1 + 0x8c),(QList *)&local_3c);
          QList<configListItem>::~QList((QList<configListItem> *)&local_3c);
          local_3c = (QWidget *)0x1;
          uStack_38 = 0x59;
          local_34 = "../Menu/MenuSet/MotoSet/MotoSet.cpp";
          local_30 = "virtual void MotoSet::RightOperator(QSharedPointer<OperatorWidget>)";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar7 = (QDebug *)
                   QDebug::operator<<((QDebug *)&local_48,
                                      "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                     );
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"MotoSet");
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"MotoSet new");
          iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
          (**(code **)**(undefined4 **)(iVar3 + 0x24))();
          pcVar12 = (char *)QMetaObject::className();
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,pcVar12);
          pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"RightOperator");
          QDebug::operator<<(pQVar7,0x59);
          QDebug::~QDebug((QDebug *)&local_48);
          QSharedPointer<OperatorWidget>::~QSharedPointer
                    ((QSharedPointer<OperatorWidget> *)&local_44);
        }
        pMVar11 = (Menu *)Menu::GetInstance((QWidget *)0x0);
        iVar3 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        QSharedPointer<OperatorWidget>::QSharedPointer
                  ((QSharedPointer<OperatorWidget> *)&local_3c,(QSharedPointer *)(iVar3 + 0x24));
        Menu::SetCurrentWidget(pMVar11,(QString *)&local_3c,1);
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c)
        ;
      }
    }
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_50);
  return;
}
