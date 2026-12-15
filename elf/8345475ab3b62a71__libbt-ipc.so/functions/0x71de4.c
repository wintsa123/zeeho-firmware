// 功能：上报 GATT 特征发现结果事件(0x1aa2)：携带连接句柄、声明/值句柄、属性字节和 128 位 UUID，并清除待上报句柄。
// 名称：FUN_00071de4
// 地址：0x71de4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00071de4(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  short sVar2;
  undefined2 uVar3;
  code *pcVar4;
  undefined2 local_3c [6];
  undefined1 auStack_30 [20];

  sVar2 = *(short *)(param_1 + 0x48);
  if (sVar2 == 0) {
    return;
  }
  uVar3 = *(undefined2 *)(param_1 + 0x4a);
  uVar1 = *(undefined1 *)(param_1 + 0x46);
  local_3c[0] = 0x1aa2;
  little_endian_store_16(local_3c,2,*(undefined2 *)(param_1 + 0x18));
  little_endian_store_16(local_3c,4,sVar2);
  little_endian_store_16(local_3c,6,uVar3);
  little_endian_store_16(local_3c,8,param_2);
  little_endian_store_16(local_3c,10,uVar1);
  reverse_128(param_1 + 0x2e,auStack_30);
  pcVar4 = *(code **)(param_1 + 0x10);
  if (DAT_00174d2c != (code *)0x0) {
    (*DAT_00174d2c)((undefined1)local_3c[0],0,local_3c,0x1c);
  }
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(4,0,local_3c,0x1c);
  }
  *(undefined2 *)(param_1 + 0x48) = 0;
  return;
}
