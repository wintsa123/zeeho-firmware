// 功能：应用语言选择：把选中语言索引写回 IpcModule 的 setItem1，并通过 Menu::ChangeLanguage 切换界面语言。
// 名称：VHAL_Languageset
// 地址：0x1419e8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LanguageSet::VHAL_Languageset(QString, int) */

void LanguageSet::VHAL_Languageset(int param_1,QString *param_2)

{
  int iVar1;
  int iVar2;
  Menu *pMVar3;
  RefCount *this;
  uint uVar4;
  undefined1 uVar5;
  uint *puVar6;
  RefCount *local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_28;

  iVar1 = IpcModule::getInstance();
  if (iVar1 == 0) {
    return;
  }
  IpcModule::get_ipc_setItem1();
  iVar2 = QString::operator==(param_2,&DAT_0019f940);
  if (iVar2 == 0) {
    iVar2 = QString::operator==(param_2,"English");
    if (iVar2 == 0) goto LAB_00141a1a;
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  local_34._0_2_ = CONCAT11(uVar5,(undefined1)local_34);
LAB_00141a1a:
  IpcModule::ipc_set_setItem1(iVar1,local_34,uStack_30,uStack_2c);
  QAbstractItemView::currentIndex();
  if (local_28 != -1) {
    pMVar3 = (Menu *)Menu::GetInstance((QWidget *)0x0);
    QAbstractItemView::currentIndex();
    puVar6 = *(uint **)(param_1 + 0xac);
    if (1 < *puVar6) {
      uVar4 = puVar6[2];
      this = (RefCount *)QListData::detach(param_1 + 0xac);
      iVar1 = *(int *)(param_1 + 0xac);
      FUN_001413d6(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4,iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4,
                   puVar6 + uVar4 + 4);
      iVar1 = QtPrivate::RefCount::deref(this);
      if (iVar1 == 0) {
        FUN_00141408(this);
      }
    }
    local_38 = *(RefCount **)
                (*(int *)(param_1 + 0xac) + 0x10 +
                (local_28 + *(int *)(*(int *)(param_1 + 0xac) + 8)) * 4);
    QtPrivate::RefCount::ref(local_38);
    Menu::ChangeLanguage(pMVar3,&local_38);
    QString::~QString((QString *)&local_38);
  }
  return;
}
