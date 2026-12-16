// 功能：连接模块槽：通过 ModuleManager::self 取模块管理器，用名称 "bluetooth" 调其虚方法 +0x30 查找并取回 BlueToothModule 共享指针。
// 名称：connectSlots
// 地址：0x2c088
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::connectSlots() */

undefined4 BlueToothModule::connectSlots(void)

{
  code *pcVar1;
  QString aQStack_2c [4];
  int *local_28 [2];
  QSharedPointer<spappframework::Module> aQStack_20 [8];

  spappframework::ModuleManager::self();
  pcVar1 = *(code **)(*local_28[0] + 0x30);
  QString::QString(aQStack_2c,"bluetooth");
  (*pcVar1)(aQStack_20,local_28[0],aQStack_2c);
  QString::~QString(aQStack_2c);
  QSharedPointer<spappframework::Module>::~QSharedPointer(aQStack_20);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_28);
  return 0;
}
