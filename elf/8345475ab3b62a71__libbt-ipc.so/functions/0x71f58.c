// 功能：推进或结束 GATT 特征发现：仍有待处理条目时继续设置起始句柄和状态 5，否则上报 0x3a0 完成事件并清理定时器。
// 名称：FUN_00071f58
// 地址：0x71f58
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00071f58(int param_1,uint param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  code *pcVar5;
  undefined2 local_3c [2];
  undefined1 local_38;
  undefined1 auStack_30 [16];

  uVar2 = *(ushort *)(param_1 + 0x40);
  if (param_2 < uVar2) {
LAB_00071f6a:
    *(short *)(param_1 + 0x3e) = (short)param_2 + 1;
    *(undefined4 *)(param_1 + 8) = 5;
  }
  else {
    sVar3 = *(short *)(param_1 + 0x48);
    if (sVar3 != 0) {
      uVar4 = *(undefined2 *)(param_1 + 0x4a);
      uVar1 = *(undefined1 *)(param_1 + 0x46);
      local_3c[0] = 0x1aa2;
      little_endian_store_16(local_3c,2,*(undefined2 *)(param_1 + 0x18));
      little_endian_store_16(local_3c,4,sVar3);
      little_endian_store_16(local_3c,6,uVar4);
      little_endian_store_16(local_3c,8,(uint)uVar2);
      little_endian_store_16(local_3c,10,uVar1);
      reverse_128(param_1 + 0x2e,auStack_30);
      pcVar5 = *(code **)(param_1 + 0x10);
      if (DAT_00174d2c != (code *)0x0) {
        (*DAT_00174d2c)((undefined1)local_3c[0],0,local_3c,0x1c);
      }
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(4,0,local_3c,0x1c);
      }
      *(undefined2 *)(param_1 + 0x48) = 0;
      if (param_2 < *(ushort *)(param_1 + 0x40)) goto LAB_00071f6a;
    }
    *(undefined4 *)(param_1 + 8) = 0;
    libMessageCancel(0x71d81,0);
    local_3c[0] = 0x3a0;
    little_endian_store_16(local_3c,2,*(undefined2 *)(param_1 + 0x18));
    pcVar5 = *(code **)(param_1 + 0x10);
    local_38 = 0;
    if (DAT_00174d2c != (code *)0x0) {
      (*DAT_00174d2c)((undefined1)local_3c[0],0,local_3c,5);
    }
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(4,0,local_3c,5);
      return;
    }
  }
  return;
}
