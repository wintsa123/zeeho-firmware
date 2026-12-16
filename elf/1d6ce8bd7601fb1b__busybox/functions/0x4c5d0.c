// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ecdc、FUN_00080540，操作全局量 LAB_0004c62e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004c5d0
// 地址：0x4c5d0
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0004c5d0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if (*param_1 == 0) {
    uVar1 = FUN_0009ecdc();
    param_1[2] = uVar1;
    *param_1 = uVar1;
    uVar1 = FUN_00080540();
    param_1[3] = uVar1;
    param_1[1] = uVar1;
  }
  uVar3 = *param_1;
  uVar1 = param_1[1] * 0x19660d + 0x3c6ef35f;
  uVar4 = uVar3 << 1;
  param_1[1] = uVar1;
  if ((int)uVar3 < 0) {
    uVar4 = uVar4 ^ 0x80000000;
  }
  if ((int)uVar3 < 0) {
    uVar4 = uVar4 ^ 0xb;
  }
  *param_1 = uVar4;
  uVar3 = param_1[3];
  uVar6 = param_1[2];
  do {
    uVar2 = uVar3;
    uVar6 = uVar6 ^ uVar6 << 2;
    uVar5 = uVar2 ^ uVar2 >> 3 ^ uVar6;
    uVar3 = uVar5 ^ uVar6 >> 7;
    if (uVar5 != uVar6 >> 7) {
      param_1[2] = uVar2;
      param_1[3] = uVar3;
      goto LAB_0004c62e;
    }
    uVar6 = uVar2;
  } while (uVar2 < 3);
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  uVar3 = 0;
LAB_0004c62e:
  return uVar3 + (uVar4 - uVar1) & 0x7fff;
}
