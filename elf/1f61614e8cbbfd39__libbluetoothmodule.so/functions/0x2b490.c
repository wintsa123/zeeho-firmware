// 功能：BlueToothModule：初始化 BtMusicData。
// 名称：initBtMusicData
// 地址：0x2b490
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::initBtMusicData() */

void __thiscall BlueToothModule::initBtMusicData(BlueToothModule *this)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint extraout_r3;

  this[0x3c] = (BlueToothModule)((byte)this[0x3c] & 0xec);
  pvVar1 = operator_new(0x40c);
  *(void **)(this + 0x7c) = pvVar1;
  memset(pvVar1,0,0x40c);
  puVar2 = operator_new(8);
  *(undefined8 **)(this + 0x80) = puVar2;
  *puVar2 = 0;
  puVar3 = operator_new(6);
  *(undefined4 *)(this + 0x94) = 4;
  *(undefined4 **)(this + 0x8c) = puVar3;
  *puVar3 = 0;
  *(undefined2 *)(puVar3 + 1) = 0;
  puVar2 = operator_new(0xc);
  *puVar2 = 0;
  *(undefined8 **)(this + 0x90) = puVar2;
  *(undefined8 *)((int)puVar2 + 4) = 0;
  if (*(uint *)(this + 0x94) < 0x1555556) {
    pvVar1 = operator_new__(*(uint *)(this + 0x94) * 0x60);
    *(undefined4 *)(this + 0xa4) = 1;
    *(void **)(puVar2 + 1) = pvVar1;
    puVar2 = operator_new(0xc);
    *puVar2 = 0;
    *(undefined8 **)(this + 0x98) = puVar2;
    *(undefined8 *)((int)puVar2 + 4) = 0;
    uVar4 = *(uint *)(this + 0xa4);
    if (uVar4 < 0x1745d18) goto LAB_0002b534;
  }
  do {
    __cxa_throw_bad_array_new_length();
    uVar4 = extraout_r3;
LAB_0002b534:
    pvVar1 = operator_new__(uVar4 * 0x58);
    *(void **)(puVar2 + 1) = pvVar1;
    puVar2 = operator_new(0xc);
    *puVar2 = 0;
    *(undefined8 **)(this + 0x9c) = puVar2;
    *(undefined8 *)((int)puVar2 + 4) = 0;
  } while (0x5c0b81 < *(uint *)(this + 0xa4));
  pvVar1 = operator_new__(*(uint *)(this + 0xa4) * 0x164);
  *(void **)(puVar2 + 1) = pvVar1;
  puVar3 = operator_new(4);
  *puVar3 = 0;
  *(undefined4 **)(this + 0xa0) = puVar3;
  return;
}
