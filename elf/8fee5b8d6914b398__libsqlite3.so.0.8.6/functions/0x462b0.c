// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032260、FUN_00042b98、FUN_00044d80、FUN_00044e8c、FUN_00040854，操作全局量 LAB_00046338、LAB_00046382，根据条件分支处理，包含循环遍历。
// 名称：FUN_000462b0
// 地址：0x462b0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000462b0(int param_1,uint param_2,int param_3,int *param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined1 auStack_32 [2];
  int local_30;
  int local_2c [2];

  if (*(uint *)(param_1 + 0x2c) < param_2) {
    iVar4 = FUN_00032260(0x10480);
    return iVar4;
  }
  local_2c[0] = FUN_00042b98(param_1,param_2,&local_30,0,0);
  if (local_2c[0] != 0) {
    return local_2c[0];
  }
  if (*(char *)(local_30 + 8) != '\0') {
    local_2c[0] = FUN_00032260(0x10485);
    goto LAB_00046338;
  }
  bVar1 = *(byte *)(local_30 + 5);
  *(undefined1 *)(local_30 + 8) = 1;
  uVar3 = 0;
  local_2c[0] = 0;
  if (*(short *)(local_30 + 0x12) != 0) {
    iVar4 = 0;
    do {
      local_2c[0] = 0;
      uVar2 = *(ushort *)(*(int *)(local_30 + 0x40) + iVar4 * 2);
      puVar5 = (uint *)(((uint)*(ushort *)(local_30 + 0x14) &
                        ((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8))) + *(int *)(local_30 + 0x38));
      if (*(char *)(local_30 + 4) == '\0') {
        uVar3 = *puVar5;
        local_2c[0] = FUN_000462b0(param_1,uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                                           (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18,1,param_4);
        if (local_2c[0] != 0) goto LAB_00046338;
      }
      iVar4 = iVar4 + 1;
      local_2c[0] = FUN_00044d80(local_30,puVar5,auStack_32);
      if (local_2c[0] != 0) goto LAB_00046338;
      uVar3 = (uint)*(ushort *)(local_30 + 0x12);
    } while (iVar4 < (int)uVar3);
  }
  if (*(char *)(local_30 + 4) == '\0') {
    uVar3 = *(uint *)(*(int *)(local_30 + 0x38) + (uint)bVar1 + 8);
    local_2c[0] = FUN_000462b0(param_1,uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                                       (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18,1,param_4);
    if (local_2c[0] != 0) goto LAB_00046338;
    iVar4 = 0;
    if (param_3 != 0) goto LAB_00046382;
  }
  else {
    if (param_4 != (int *)0x0) {
      *param_4 = uVar3 + *param_4;
    }
    iVar4 = local_2c[0];
    if (param_3 != 0) {
      if (local_2c[0] != 0) goto LAB_00046338;
LAB_00046382:
      FUN_00044e8c(local_30,local_2c);
      goto LAB_00046338;
    }
  }
  local_2c[0] = iVar4;
  local_2c[0] = FUN_00040854(*(undefined4 *)(local_30 + 0x48));
  if (local_2c[0] == 0) {
    FUN_0003231c(local_30,*(byte *)(*(int *)(local_30 + 0x38) + (uint)bVar1) | 8);
  }
LAB_00046338:
  *(undefined1 *)(local_30 + 8) = 0;
  FUN_0004264c(*(undefined4 *)(local_30 + 0x48));
  return local_2c[0];
}
