// 功能：实现 find：查询、读取或获取所需数据；调用 QPixmapCache::find、FUN_41afc648、FUN_41afc850，根据条件分支处理，返回处理结果。
// 名称：find
// 地址：0x41afc86c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapCache::find(QPixmapCache::Key const&, QPixmap*) */

undefined4 QPixmapCache::find(Key *param_1,QPixmap *param_2)

{
  undefined4 uVar1;
  QPixmap *pQVar2;

  uVar1 = 0;
  if ((*(char **)param_1 != (char *)0x0) && (uVar1 = 0, **(char **)param_1 != '\0')) {
    uVar1 = FUN_41afc648();
    pQVar2 = (QPixmap *)FUN_41afc850(uVar1,param_1);
    if ((pQVar2 != (QPixmap *)0x0) && (param_2 != (QPixmap *)0x0)) {
      QPixmap::operator=(param_2,pQVar2);
    }
    uVar1 = 0;
    if (pQVar2 != (QPixmap *)0x0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
