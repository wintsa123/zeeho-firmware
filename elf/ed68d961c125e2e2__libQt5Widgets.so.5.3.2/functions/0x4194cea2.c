// 功能：实现 items：处理相关业务逻辑；调用 QTableWidget::items、QMetaObject::cast、FUN_4194f726，操作全局量 PTR_staticMetaObject_41a33480，根据条件分支处理，返回处理结果。
// 名称：items
// 地址：0x4194cea2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::items(QMimeData const*) const */

QMimeData * QTableWidget::items(QMimeData *param_1)

{
  int iVar1;

  iVar1 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a33480);
  if (iVar1 == 0) {
    *(undefined4 **)param_1 = &QListData::shared_null;
  }
  else {
    FUN_4194f726(param_1,iVar1 + 8);
  }
  return param_1;
}
