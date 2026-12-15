// 功能：BlueToothModule：保存 MediaListInfo。
// 名称：saveMediaListInfo
// 地址：0x32030
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::saveMediaListInfo(BtMediaInfoList*) */

void __thiscall BlueToothModule::saveMediaListInfo(BlueToothModule *this,BtMediaInfoList *param_1)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x8e5;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::saveMediaListInfo(BtMediaInfoList*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"saveMediaListInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x8e5);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0x9c) == 0) {
    local_2c = 1;
    uStack_28 = 0x8e8;
    local_24 = "bluetoothmodule.cpp";
    local_20 = "void BlueToothModule::saveMediaListInfo(BtMediaInfoList*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,"check medialistinfo  mem!");
    QDebug::~QDebug(aQStack_30);
  }
  puVar2 = *(undefined4 **)(this + 0x9c);
  *puVar2 = *(undefined4 *)param_1;
  *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 4);
  local_2c = 1;
  uStack_28 = 0x8ed;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::saveMediaListInfo(BtMediaInfoList*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"medialistinfo->wNumberOfItems ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(ushort *)(*(int *)(this + 0x9c) + 4));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"medialistinfo->eRespStatus");
  QDebug::operator<<(pQVar1,**(int **)(this + 0x9c));
  QDebug::~QDebug(aQStack_30);
  uVar4 = (uint)*(ushort *)(*(int *)(this + 0x9c) + 4);
  if (uVar4 == 0) {
    this[0xb0] = (BlueToothModule)0x1;
  }
  else {
    memcpy(*(void **)(*(int *)(this + 0x9c) + 8),*(void **)(param_1 + 8),uVar4 * 0x164);
  }
  if (this[0xb1] != (BlueToothModule)0x0) {
    this[0xb1] = (BlueToothModule)0x0;
    btAudioDoFolderUp((_BTAddr *)this,(ushort)*(undefined4 *)(this + 0x8c));
  }
  btSendMediaList(SUB41(this,0));
  if ((**(int **)(this + 0x9c) == 0) && (this[0xb0] == (BlueToothModule)0x0)) {
    uVar4 = *(int *)(this + 0xa8) + *(int *)(this + 0xa4);
    uVar3 = *(int *)(this + 0xa4) + *(int *)(this + 0xac);
    *(uint *)(this + 0xa8) = uVar4;
    *(uint *)(this + 0xac) = uVar3;
    BlueToothModuleImpl::BTAudioIMPL_getFolderInfo
              (*(BlueToothModuleImpl **)(this + 0x5c),*(void **)(this + 0x8c),uVar4,uVar3);
  }
  return;
}
