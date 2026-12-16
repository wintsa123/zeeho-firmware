// 功能：按 16 位样本平移 PCM 历史缓冲：将 param_2 起始的 param_3 个样本复制到 param_1 并向前移动，按 8 字节块倒序复制。
// 名称：shift_buffer
// 地址：0x7e1c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void shift_buffer(int param_1,int param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 uVar4;

  uVar3 = param_3 >> 3;
  puVar1 = (undefined8 *)(param_1 + param_3 * 2);
  puVar2 = (undefined8 *)(param_2 + param_3 * 2);
  do {
    uVar3 = uVar3 - 1;
    uVar4 = puVar2[-1];
    puVar1[-2] = puVar2[-2];
    puVar1[-1] = uVar4;
    puVar1 = puVar1 + -2;
    puVar2 = puVar2 + -2;
  } while (uVar3 != 0);
  return;
}
