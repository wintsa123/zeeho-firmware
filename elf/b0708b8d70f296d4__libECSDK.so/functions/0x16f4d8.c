// 功能：创建 AEvent。
// 名称：createAEvent
// 地址：0x16f4d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * createAEvent(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = calloc(1,0x24);
  uVar2 = ecMap_create(AEventItem_free,AEventItem_copy,AEventItem_assign);
  puVar1[7] = uVar2;
  puVar1[8] = param_1;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  *puVar1 = aevent_setInt32;
  puVar1[2] = aevent_findInt32;
  puVar1[1] = aevent_setABuffer;
  puVar1[3] = aevent_findABuffer;
  return puVar1;
}
