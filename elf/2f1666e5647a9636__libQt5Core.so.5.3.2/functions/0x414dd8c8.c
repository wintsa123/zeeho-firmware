// 功能：实现 reportException：处理相关业务逻辑；调用 QFutureInterfaceBase::reportException、FUN_414de02c、QtPrivate::ExceptionStore::setException、QWaitCondition::wakeAll、FUN_414de048，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：reportException
// 地址：0x414dd8c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::reportException(QException const&) */

void QFutureInterfaceBase::reportException(QException *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [28];

  FUN_414de02c(auStack_30,*(int *)(param_1 + 4) + 8);
  if ((*(uint *)(*(int *)(param_1 + 4) + 0x20) & 0xc) == 0) {
    QtPrivate::ExceptionStore::setException((QException *)(*(int *)(param_1 + 4) + 0x60));
    *(uint *)(*(int *)(param_1 + 4) + 0x20) = *(uint *)(*(int *)(param_1 + 4) + 0x20) | 8;
    QWaitCondition::wakeAll();
    QWaitCondition::wakeAll();
    uVar1 = *(undefined4 *)(param_1 + 4);
    FUN_414de048(auStack_2c,2,0xffffffff);
    FUN_414dd620(uVar1,auStack_2c);
    FUN_414de084(auStack_2c);
  }
  FUN_414dd1d8(auStack_30);
  return;
}
