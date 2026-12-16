// 功能：MainMenu::SetMenuConfig：遍历传入的配置项列表，把每项内嵌的 OperatorWidget 共享指针追加到主菜单的控件列表（this+0x30）（必要时先分离配置列表）。
// 名称：SetMenuConfig
// 地址：0x11492a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MainMenu::SetMenuConfig(QList<configItem>&) */

void __thiscall MainMenu::SetMenuConfig(MainMenu *this,QList *param_1)

{
  uint *puVar1;
  int iVar2;

  for (iVar2 = 0; puVar1 = *(uint **)param_1, iVar2 < (int)(puVar1[3] - puVar1[2]);
      iVar2 = iVar2 + 1) {
    if (1 < *puVar1) {
      QList<configItem>::detach_helper((int)param_1);
    }
    QList<QSharedPointer<OperatorWidget>>::append
              ((QList<QSharedPointer<OperatorWidget>> *)(this + 0x30),
               (QSharedPointer *)
               (*(int *)(*(int *)param_1 + (*(int *)(*(int *)param_1 + 8) + iVar2) * 4 + 0x10) +
               0x10));
  }
  return;
}
