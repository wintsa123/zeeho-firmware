// 功能：实现 replace：处理相关业务逻辑；调用 QPixmapCache::replace、FUN_41afc648、QPixmap::width、QPixmap::height、QPixmap::depth，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：replace
// 地址：0x41afcc22
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapCache::replace(QPixmapCache::Key const&, QPixmap const&) */

int QPixmapCache::replace(Key *param_1,QPixmap *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  Key *apKStack_24 [3];

  if ((*(char **)param_1 == (char *)0x0) || (**(char **)param_1 == '\0')) {
    return 0;
  }
  iVar3 = FUN_41afc648();
  iVar4 = QPixmap::width(param_2);
  iVar5 = QPixmap::height(param_2);
  iVar6 = QPixmap::depth(param_2);
  iVar6 = iVar5 * iVar4 * iVar6;
  if (iVar6 < 0) {
    iVar6 = iVar6 + 7;
  }
  iVar4 = iVar3;
  apKStack_24[0] = param_1;
  FUN_41afd4f4(iVar3 + 8);
  FUN_41afc75e((Key *)apKStack_24,iVar3);
  pvVar1 = operator_new(0x1c);
  FUN_41afceac(pvVar1,(Key *)apKStack_24,param_2);
  iVar4 = FUN_41afd526(iVar3 + 8,(Key *)apKStack_24,pvVar1,iVar6 >> 3,iVar4);
  if (iVar4 == 0) {
    FUN_41afc6da(iVar3,(Key *)apKStack_24);
  }
  else {
    if (*(int *)(iVar3 + 0x20) == 0) {
      uVar2 = QObject::startTimer(iVar3,30000,1);
      *(undefined1 *)(iVar3 + 0x34) = 0;
      *(undefined4 *)(iVar3 + 0x20) = uVar2;
    }
    Key::operator=(param_1,(Key *)apKStack_24);
  }
  Key::~Key((Key *)apKStack_24);
  return iVar4;
}
