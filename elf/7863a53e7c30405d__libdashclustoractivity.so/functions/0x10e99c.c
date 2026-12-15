// 功能：FnClickDialog::moduleStateChanged：把传入的 QString 与常量 DAT_00199c0d 比较，相等且模块状态 param_3==2 时调用 initSetting 初始化设置界面。
// 名称：moduleStateChanged
// 地址：0x10e99c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::moduleStateChanged(QString, spappframework::ModuleManager::ModuleState) */

void __thiscall FnClickDialog::moduleStateChanged(FnClickDialog *this,int *param_2,int param_3)

{
  int iVar1;

  iVar1 = *param_2;
  iVar1 = QString::compare_helper
                    (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),&DAT_00199c0d,
                     0xffffffff,1,param_2);
  if ((iVar1 == 0) && (param_3 == 2)) {
    initSetting(this);
    return;
  }
  return;
}
