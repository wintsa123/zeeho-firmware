// 功能：BlueToothModule：初始化 PhoneHistoryData。
// 名称：initPhoneHistoryData
// 地址：0x2b600
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::initPhoneHistoryData() */

void * __thiscall BlueToothModule::initPhoneHistoryData(BlueToothModule *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  size_t __n;
  int iVar3;
  int iVar4;

  *(undefined4 *)(this + 0x70) = 100;
  puVar1 = operator_new(8);
  *(undefined4 **)(this + 0x6c) = puVar1;
  *puVar1 = 0;
  if (*(uint *)(this + 0x70) < 0x6522c4) {
    pvVar2 = operator_new__(*(uint *)(this + 0x70) * 0x144);
    iVar3 = *(int *)(this + 0x6c);
    __n = *(int *)(this + 0x70) * 0x144;
    puVar1[1] = pvVar2;
    pvVar2 = *(void **)(iVar3 + 4);
  }
  else {
    iVar3 = __cxa_throw_bad_array_new_length();
    *(undefined4 *)(iVar3 + 0x78) = 500;
    puVar1 = operator_new(8);
    *(undefined4 **)(iVar3 + 0x74) = puVar1;
    *puVar1 = 0;
    if (0x6d3a06 < *(uint *)(iVar3 + 0x78)) {
      __cxa_throw_bad_array_new_length();
      return (void *)0x0;
    }
    pvVar2 = operator_new__(*(uint *)(iVar3 + 0x78) * 300);
    iVar4 = *(int *)(iVar3 + 0x74);
    __n = *(int *)(iVar3 + 0x78) * 300;
    puVar1[1] = pvVar2;
    pvVar2 = *(void **)(iVar4 + 4);
  }
  pvVar2 = memset(pvVar2,0,__n);
  return pvVar2;
}
