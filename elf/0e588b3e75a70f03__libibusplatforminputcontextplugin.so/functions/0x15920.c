// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015754、FUN_00015808、FUN_000150c2，操作全局量 LAB_00015944，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015920
// 地址：0x15920
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_00015920(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined1 auStack_2c [28];

  FUN_00015754(auStack_2c);
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_00015944;
    uVar4 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_00015808(param_1,puVar5[1],uVar3,uVar4);
LAB_00015944:
  iVar2 = *param_1;
  FUN_00015754(iVar2 + *(int *)(iVar2 + 4) * 0x1c + *(int *)(iVar2 + 0xc),auStack_2c);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_000150c2(auStack_2c);
  return;
}
