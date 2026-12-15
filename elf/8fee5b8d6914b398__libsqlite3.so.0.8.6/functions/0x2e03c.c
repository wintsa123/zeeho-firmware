// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002b920、memcpy、memset，操作全局量 DAT_0009932c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002e03c
// 地址：0x2e03c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint * FUN_0002e03c(int param_1,uint *param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar4 = *param_2;
  uVar6 = uVar4 + param_3;
  puVar1 = param_2;
  if (param_2[1] < uVar6) {
    puVar1 = (uint *)FUN_0002b920(param_1,param_2,(uVar6 - 1) * 0x48 + 0x50,0,param_4);
    if (puVar1 == (uint *)0x0) {
      return param_2;
    }
    if (((param_1 == 0) || (puVar1 < *(uint **)(param_1 + 0x120))) ||
       (*(uint **)(param_1 + 0x124) <= puVar1)) {
      uVar2 = (*DAT_0009932c)(puVar1);
    }
    else {
      uVar2 = (uint)*(ushort *)(param_1 + 0x104);
    }
    uVar4 = *puVar1;
    uVar6 = uVar4 + param_3;
    puVar1[1] = (uVar2 - 0x50) / 0x48 + 1;
  }
  iVar5 = uVar4 - 1;
  if (param_4 <= iVar5) {
    puVar3 = puVar1 + uVar4 * 0x12;
    do {
      iVar5 = iVar5 + -1;
      memcpy(puVar3 + param_3 * 0x12 + -0x10,puVar3 + -0x10,0x48);
      puVar3 = puVar3 + -0x12;
    } while (iVar5 != param_4 + -1);
  }
  *puVar1 = uVar6;
  memset(puVar1 + param_4 * 0x12 + 2,0,param_3 * 0x48);
  param_3 = param_3 + param_4;
  if (param_4 < param_3) {
    puVar3 = puVar1 + param_4 * 0x12;
    do {
      param_4 = param_4 + 1;
      puVar3[0xd] = 0xffffffff;
      puVar3 = puVar3 + 0x12;
    } while (param_4 != param_3);
  }
  return puVar1;
}
