// 功能：实现 installNativeEventFilter：处理相关业务逻辑；调用 QCoreApplication::installNativeEventFilter、QAbstractEventDispatcher::instance、FUN_41598d7e、QListData::prepend、FUN_41598df4，根据条件分支处理，返回处理结果。
// 名称：installNativeEventFilter
// 地址：0x41599f14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::installNativeEventFilter(QAbstractNativeEventFilter*) */

void __thiscall
QCoreApplication::installNativeEventFilter
          (QCoreApplication *this,QAbstractNativeEventFilter *param_1)

{
  QAbstractNativeEventFilter *pQVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  QListData *this_00;
  int iVar5;
  QAbstractNativeEventFilter *apQStack_1c [2];
  undefined4 auStack_14 [2];

  iVar3 = QAbstractEventDispatcher::instance(QCoreApplicationPrivate::theMainThread);
  if ((param_1 == (QAbstractNativeEventFilter *)0x0) || (iVar3 == 0)) {
    return;
  }
  iVar5 = *(int *)(iVar3 + 4);
  this_00 = (QListData *)(iVar5 + 0x40);
  auStack_14[0] = 0;
  apQStack_1c[0] = param_1;
  FUN_41598d7e(this_00,auStack_14);
  FUN_41598d7e(this_00,apQStack_1c);
  pQVar1 = apQStack_1c[0];
  uVar4 = **(uint **)(iVar5 + 0x40);
  if (uVar4 < 2) {
    puVar2 = (undefined4 *)QListData::prepend(this_00);
    *puVar2 = pQVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_41598df4(this_00,0,1,uVar4,iVar3);
    *puVar2 = apQStack_1c[0];
  }
  return;
}
