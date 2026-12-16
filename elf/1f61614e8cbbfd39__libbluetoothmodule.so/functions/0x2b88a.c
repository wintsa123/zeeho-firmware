// 功能：加载电话簿数据：先清空电话簿，把非 1/2 的来源归一为 0，再调用底层 BTPhonebookIMPL_loadPhonebookData。
// 名称：btPhonebookLoadPhoneBookData
// 地址：0x2b88a
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhonebookLoadPhoneBookData(_BTAddr*, BtPhonebookSource) */

bool __thiscall
BlueToothModule::btPhonebookLoadPhoneBookData(BlueToothModule *this,undefined4 param_1,int param_3)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;

  btPhonebookClean(this);
  uStack_2c = 1;
  uStack_28 = 0xb4e;
  pcStack_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  pcStack_20 =
  "BtModuleResult BlueToothModuleImpl::BTPhonebookIMPL_loadPhonebookData(void*, BtPhonebookSource)";
  pcStack_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTPhonebookIMPL_loadPhonebookData");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xb4e);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if ((param_3 != 1) && (param_3 != 2)) {
    param_3 = 0;
  }
  iVar2 = (**(code **)(*BlueToothModuleImpl::spbluetooth + 0x1bc))
                    (BlueToothModuleImpl::spbluetooth,param_1,param_3);
  return iVar2 != 0;
}
