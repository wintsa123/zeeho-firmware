// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202cbe4
// 地址：0x4202cbe4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202cbe4(uint *param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;

  puVar2 = (uint *)(param_3 * param_2 + (int)param_1);
  if (param_3 == 8) {
    if (param_1 != puVar2) {
      do {
        uVar3 = *param_1;
        uVar4 = param_1[1];
        puVar1 = param_1 + 2;
        param_1[1] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                     uVar3 >> 0x18;
        *param_1 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
        param_1 = puVar1;
      } while (puVar2 != puVar1);
      return;
    }
  }
  else if (param_3 == 4) {
    if (param_1 != puVar2) {
      do {
        uVar3 = *param_1;
        puVar1 = param_1 + 1;
        *param_1 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18;
        param_1 = puVar1;
      } while (puVar2 != puVar1);
      return;
    }
  }
  else {
    if (param_1 == puVar2) {
      return;
    }
    do {
      puVar1 = (uint *)((int)param_1 + 2);
      *(ushort *)param_1 = (ushort)*param_1 << 8 | (ushort)*param_1 >> 8;
      param_1 = puVar1;
    } while (puVar2 != puVar1);
  }
  return;
}
