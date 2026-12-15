// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027adc
// 地址：0x27adc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00027adc(void *param_1,void *param_2,int param_3,undefined4 *param_4,int param_5,
                 int param_6,int param_7,int *param_8,undefined4 param_9,int param_10,int param_11)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  undefined4 uVar6;

  memcpy(param_1,param_2,0x56c);
  *param_8 = (param_7 * 0x22 + 0x1900) / 0x3200 + -0x22;
  if (0 < param_10) {
    puVar1 = (undefined4 *)(param_3 + -4);
    puVar2 = (undefined4 *)(param_6 + -4);
    puVar3 = (undefined4 *)(param_5 + -4);
    puVar4 = param_4;
    do {
      puVar5 = puVar4 + 1;
      puVar2 = puVar2 + 1;
      uVar6 = *puVar2;
      puVar1 = puVar1 + 1;
      *puVar1 = *puVar4;
      puVar3 = puVar3 + 1;
      *puVar3 = uVar6;
      puVar4 = puVar5;
    } while (puVar5 != param_4 + param_10);
  }
  if (0 < param_11) {
    puVar2 = (undefined4 *)(param_10 * 4 + param_5);
    puVar1 = (undefined4 *)(param_3 + param_10 * 4);
    do {
      puVar3 = puVar1 + 1;
      *puVar1 = 0x40;
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      puVar1 = puVar3;
    } while (puVar3 != (undefined4 *)(param_3 + (param_11 + param_10) * 4));
  }
  return;
}
