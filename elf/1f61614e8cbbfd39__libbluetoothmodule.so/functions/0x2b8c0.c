// 功能：蓝牙模块接口 btPhonebookLoadHistoryLogData 调用 BlueToothModuleImpl::BTPhonebookIMPL_loadHistoryLogData。
// 名称：btPhonebookLoadHistoryLogData
// 地址：0x2b8c0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhonebookLoadHistoryLogData(_BTAddr*, BtPhoneHistoryState) */

void __thiscall
BlueToothModule::btPhonebookLoadHistoryLogData
          (BlueToothModule *this,undefined4 param_1,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = param_1;
  btPhoneHistoryClean(this);
  BlueToothModuleImpl::BTPhonebookIMPL_loadHistoryLogData
            (*(BlueToothModuleImpl **)(this + 0x5c),param_1,param_3,*(undefined4 *)(this + 0x70),
             *(undefined4 *)(*(int *)(this + 0x6c) + 4),uVar1);
  return;
}
