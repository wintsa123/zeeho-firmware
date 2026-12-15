// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_419224ee、QWaitCondition::wakeAll、FUN_41921a88、QThread::wait、QFileIconProvider::~QFileIconProvider，操作全局量 PTR_LAB_4199626c_1_41a33120，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419223f0
// 地址：0x419223f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QThread * FUN_419223f0(QThread *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  *(undefined ***)param_1 = &PTR_LAB_4199626c_1_41a33120;
  *(undefined4 *)(param_1 + 0x18) = 1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  FUN_419224ee(&uStack_1c,(QMutex *)(param_1 + 8),0x58b0,1,param_1);
  QWaitCondition::wakeAll();
  FUN_41921a88(&uStack_1c);
  QThread::wait((ulong)param_1);
  FUN_41921a88(&uStack_1c);
  QFileIconProvider::~QFileIconProvider((QFileIconProvider *)(param_1 + 0x24));
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 == 0) {
    FUN_41921d24(*(undefined4 *)(param_1 + 0x14));
  }
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    FUN_41921b4e(*(undefined4 *)(param_1 + 0x10));
  }
  QWaitCondition::~QWaitCondition((QWaitCondition *)(param_1 + 0xc));
  QMutex::~QMutex((QMutex *)(param_1 + 8));
  QThread::~QThread(param_1);
  return param_1;
}
