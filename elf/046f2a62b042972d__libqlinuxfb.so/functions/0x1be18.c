// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPlatformBackingStore::QPlatformBackingStore、QImage::QImage、QWindow::handle、QWindow::screen、QScreen::handle，操作全局量 PTR_FUN_0001be7c_1_00033938，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001be18
// 地址：0x1be18
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QPlatformBackingStore * FUN_0001be18(QPlatformBackingStore *param_1,QWindow *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;

  QPlatformBackingStore::QPlatformBackingStore(param_1,param_2);
  *(undefined ***)param_1 = &PTR_FUN_0001be7c_1_00033938;
  QImage::QImage((QImage *)(param_1 + 0xc));
  iVar2 = QWindow::handle();
  if (iVar2 == 0) {
    QWindow::screen();
    iVar2 = QScreen::handle();
    if (iVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x1be76);
      (*pcVar1)();
    }
    if (**(uint **)(iVar2 + 0x58) < 2) {
      puVar3 = (undefined4 *)QListData::append();
      *puVar3 = param_1;
    }
    else {
      puVar3 = (undefined4 *)FUN_0001bf08(iVar2 + 0x58,0x7fffffff,1);
      *puVar3 = param_1;
    }
  }
  else {
    iVar2 = QWindow::handle();
    *(QPlatformBackingStore **)(iVar2 + 0xc) = param_1;
  }
  return param_1;
}
