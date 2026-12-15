// 功能：实现 canBeNativeDialog：检查条件或比较数据并返回判断结果；调用 QDialogPrivate::canBeNativeDialog、QMetaObject::cast，根据条件分支处理，返回处理结果。
// 名称：canBeNativeDialog
// 地址：0x419179d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogPrivate::canBeNativeDialog() const */

void QDialogPrivate::canBeNativeDialog(void)

{
  int iVar1;

  iVar1 = QMetaObject::cast((QObject *)&QMessageBox::staticMetaObject);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41917a00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x14))
            (QGuiApplicationPrivate::platform_theme,3);
  return;
}
