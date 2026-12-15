// 功能：QCA1023 补丁 0x244a4，拆分输入字段，填入输出指针、状态和多字节数据，再通过回调换算输出中的两个编号。
// 名称：FUN_000d7840
// 地址：0xd7840
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x244a4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d7840(undefined1 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;

  param_1[6] = 1;
  *(int *)(param_1 + 8) = param_2 + 0xd;
  *(int *)(param_1 + 0xc) = param_2 + 0x12;
  param_1[0x10] = *(undefined1 *)(param_2 + 0x17);
  param_1[0x11] = *(undefined1 *)(param_2 + 0x18);
  param_1[0x12] = *(undefined1 *)(param_2 + 0x19);
  param_1[0x13] = *(undefined1 *)(param_2 + 0x1a);
  param_1[0x14] = *(undefined1 *)(param_2 + 0x1b);
  param_1[0x15] = *(undefined1 *)(param_2 + 0x1c);
  param_1[0x16] = *(undefined1 *)(param_2 + 0x1d);
  param_1[0x17] = *(undefined1 *)(param_2 + 0x1e);
  param_1[0x18] = *(undefined1 *)(param_2 + 0x1f);
  param_1[0x19] = *(undefined1 *)(param_2 + 0x20);
  param_1[0x1a] = *(undefined1 *)(param_2 + 0x21);
  param_1[0x1b] = *(undefined1 *)(param_2 + 0x22);
  *(int *)(param_1 + 0x1c) = param_2 + 0x23;
  *(int *)(param_1 + 0x20) = param_2 + 0x28;
  *(undefined1 *)(uint)*(ushort *)(param_1 + 0x24) = *(undefined1 *)(param_2 + 0x2d);
  *(undefined1 *)(*(ushort *)(param_1 + 0x24) + 1) = *(undefined1 *)(param_2 + 0x2e);
  *(undefined1 *)(uint)*(ushort *)(param_1 + 0x26) = *(undefined1 *)(param_2 + 0x2f);
  *(undefined1 *)(*(ushort *)(param_1 + 0x26) + 1) = *(undefined1 *)(param_2 + 0x30);
  param_1[0x28] = *(undefined1 *)(param_2 + 0x31);
  param_1[0x29] = *(undefined1 *)(param_2 + 0x32);
  param_1[0x2a] = *(undefined1 *)(param_2 + 0x33);
  param_1[0x2b] = *(undefined1 *)(param_2 + 0x34);
  param_1[0x2c] = *(undefined1 *)(param_2 + 0x35);
  param_1[0x2d] = *(undefined1 *)(param_2 + 0x36);
  param_1[0x2e] = *(undefined1 *)(param_2 + 0x37);
  param_1[0x2f] = *(undefined1 *)(param_2 + 0x38);
  uVar2 = (*(code *)*_DAT_00024828)(**(undefined1 **)(param_1 + 8));
  param_1[5] = uVar2;
  uVar2 = (*(code *)*_DAT_0002482c)(**(undefined1 **)(param_1 + 0x1c));
  *param_1 = uVar2;
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_1 + 0x24);
  puVar1 = _DAT_00024830;
  param_1[4] = param_1[0x2a];
  uVar2 = (*(code *)*puVar1)(param_1[0x28]);
  param_1[1] = uVar2;
  return;
}
