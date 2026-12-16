// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::QPixmap、QPixmapCache::Key::Key、QPixmap::handle、QImage::isNull，操作全局量 PTR_FUN_41afc702_1_41bf1828，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41afceac
// 地址：0x41afceac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41afceac(QPixmap *param_1,Key *param_2,QPixmap *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  QPixmap::QPixmap(param_1,param_3);
  *(undefined ***)param_1 = &PTR_FUN_41afc702_1_41bf1828;
  QPixmapCache::Key::Key((Key *)(param_1 + 0x18),param_2);
  iVar2 = QPixmap::handle(param_1);
  if ((((iVar2 != 0) && (*(int *)(iVar2 + 0x20) == 0)) &&
      (iVar3 = QImage::isNull((QImage *)(iVar2 + 0x34)), iVar3 == 0)) &&
     ((piVar4 = *(int **)(*(int *)(iVar2 + 0x40) + 0x50), piVar4 != (int *)0x0 &&
      (bVar1 = *(byte *)(piVar4 + 3), (bVar1 & 1) == 0)))) {
    (**(code **)(*piVar4 + 4))();
    *(uint *)(*(int *)(iVar2 + 0x40) + 0x50) = bVar1 & 1;
  }
  return param_1;
}
