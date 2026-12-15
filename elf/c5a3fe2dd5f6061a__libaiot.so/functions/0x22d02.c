// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022c8c、mbedtls_platform_zeroize，操作全局量 LAB_00022d34，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022d02
// 地址：0x22d02
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_00022d02(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_ac;
  undefined1 auStack_a8 [132];

  if (*(int *)(param_1 + 0xe0) == 0) {
    iVar3 = -0x40;
  }
  else {
    bVar1 = false;
    iVar2 = param_1;
    for (uVar4 = 0; (int)uVar4 < *(int *)(param_1 + 0xe0); uVar4 = uVar4 + 1) {
      local_ac = 0;
      if (*(int *)(iVar2 + 0xf4) == 1) {
        bVar1 = true;
      }
      iVar3 = (**(code **)(iVar2 + 0xe4))(*(undefined4 *)(iVar2 + 0xe8),auStack_a8,0x80,&local_ac);
      if (iVar3 != 0) goto LAB_00022d34;
      if (local_ac != 0) {
        iVar3 = FUN_00022c8c(param_1,uVar4 & 0xff,auStack_a8);
        if (iVar3 != 0) {
          return iVar3;
        }
        *(int *)(iVar2 + 0xec) = *(int *)(iVar2 + 0xec) + local_ac;
      }
      iVar2 = iVar2 + 0x14;
    }
    if (bVar1) {
      iVar3 = 0;
    }
    else {
      iVar3 = -0x3d;
    }
LAB_00022d34:
    mbedtls_platform_zeroize(auStack_a8,0x80);
  }
  return iVar3;
}
