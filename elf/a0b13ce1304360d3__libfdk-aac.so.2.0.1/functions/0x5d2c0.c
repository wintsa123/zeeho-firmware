// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a418，操作全局量 DAT_000bb71c、LAB_0005d318，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005d2c0
// 地址：0x5d2c0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005d2c0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  if ((3 < param_2[0xb] - 1U) || (3 < *param_2 - 1U)) {
    return 0xffffffff;
  }
  uVar1 = param_2[0xe];
  uVar4 = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  *(char *)((int)param_1 + 9) = (char)(((uVar1 ^ 0x100000) & 0x1fffff) >> 0x14);
  *(char *)((int)param_1 + 0xb) = (char)(((param_2[0xe] ^ 0x400000U) & 0x7fffff) >> 0x16);
  *(char *)(param_1 + 3) = (char)*param_2 + -1;
  iVar5 = 96000;
  piVar3 = &DAT_000bb71c;
  while (param_2[4] != iVar5) {
    uVar4 = uVar4 + 1;
    if (uVar4 == 0xf) goto LAB_0005d318;
    iVar5 = *piVar3;
    piVar3 = piVar3 + 1;
  }
  uVar4 = uVar4 & 0xff;
LAB_0005d318:
  *(char *)((int)param_1 + 0xd) = (char)uVar4;
  iVar2 = param_2[4];
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  iVar5 = param_2[2];
  *param_1 = iVar2;
  *(undefined1 *)((int)param_1 + 0xf) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  iVar2 = param_2[0xb];
  param_1[1] = iVar5;
  *(char *)((int)param_1 + 0x16) = (char)iVar2 + -1;
  *(char *)(param_1 + 6) = (char)param_2[3];
  FUN_0009a418(param_1 + 10,0x8005,0xffff,0x10,param_4);
  param_1[8] = 0;
  return 0;
}
