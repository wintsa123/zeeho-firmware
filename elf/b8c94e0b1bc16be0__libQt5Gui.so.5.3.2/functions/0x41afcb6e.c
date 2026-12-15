// 功能：实现 insert：设置、写入或发送数据；调用 QPixmapCache::insert、FUN_41afc648、QPixmap::width、QPixmap::height、QPixmap::depth，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：insert
// 地址：0x41afcb6e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapCache::insert(QString const&, QPixmap const&) */

int QPixmapCache::insert(QString *param_1,QPixmap *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  Key aKStack_34 [4];
  int local_30;
  Key aKStack_2c [20];

  iVar3 = FUN_41afc648();
  iVar4 = QPixmap::width(param_2);
  iVar5 = QPixmap::height(param_2);
  iVar6 = QPixmap::depth(param_2);
  iVar6 = iVar5 * iVar4 * iVar6;
  if (iVar6 < 0) {
    iVar6 = iVar6 + 7;
  }
  iVar4 = iVar3 + 0x30;
  Key::Key(aKStack_34);
  FUN_41afd146((Key *)&local_30,iVar4,param_1);
  if (local_30 != 0) {
    FUN_41afd4f4(iVar3 + 8,(Key *)&local_30);
    FUN_41afd178(iVar4,param_1);
  }
  FUN_41afc75e(aKStack_2c,iVar3);
  Key::operator=(aKStack_34,aKStack_2c);
  Key::~Key(aKStack_2c);
  pvVar1 = operator_new(0x1c);
  FUN_41afceac(pvVar1,aKStack_34,param_2);
  iVar5 = FUN_41afd526(iVar3 + 8,aKStack_34,pvVar1,iVar6 >> 3);
  if (iVar5 == 0) {
    FUN_41afc6da(iVar3,aKStack_34);
  }
  else {
    FUN_41afd1fc(iVar4,param_1,aKStack_34);
    if (*(int *)(iVar3 + 0x20) == 0) {
      uVar2 = QObject::startTimer(iVar3,30000,1);
      *(undefined1 *)(iVar3 + 0x34) = 0;
      *(undefined4 *)(iVar3 + 0x20) = uVar2;
    }
  }
  Key::~Key((Key *)&local_30);
  Key::~Key(aKStack_34);
  return iVar5;
}
