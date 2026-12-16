// 功能：实现 installTranslator：处理相关业务逻辑；调用 QCoreApplication::installTranslator、QCoreApplicationPrivate::checkInstance、QListData::prepend、FUN_4159be26、QEvent::QEvent，使用字符串 "installTranslator"，根据条件分支处理，读写参数对象字段。
// 名称：installTranslator
// 地址：0x4159ba40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::installTranslator(QTranslator*) */

int QCoreApplication::installTranslator(QTranslator *param_1)

{
  int iVar1;
  QListData *this;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  QTranslator *pQVar5;
  QEvent aQStack_1c [12];

  if ((param_1 != (QTranslator *)0x0) &&
     (pQVar5 = param_1, iVar1 = QCoreApplicationPrivate::checkInstance("installTranslator"),
     iVar1 != 0)) {
    this = (QListData *)(*(int *)(self + 4) + 0x4c);
    uVar4 = **(uint **)(*(int *)(self + 4) + 0x4c);
    if (uVar4 < 2) {
      puVar2 = (undefined4 *)QListData::prepend(this);
      *puVar2 = param_1;
    }
    else {
      puVar2 = (undefined4 *)FUN_4159be26(this,0,1,uVar4,pQVar5);
      *puVar2 = param_1;
    }
    iVar3 = (**(code **)(*(int *)param_1 + 0x34))(param_1);
    if (iVar3 == 0) {
      QEvent::QEvent(aQStack_1c,0x59);
      sendEvent(self,aQStack_1c);
      QEvent::~QEvent(aQStack_1c);
      return iVar1;
    }
  }
  return 0;
}
