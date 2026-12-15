// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c554、FUN_0001fe5c、FUN_00024580、VectorAdd、FUN_00026800，操作全局量 LAB_00026ac8、LAB_00026ab4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026a58
// 地址：0x26a58
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00026a58(int param_1,int param_2,undefined8 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 local_40;

  uVar5 = *param_3;
  iVar1 = FUN_0001c554(param_2);
  *param_4 = iVar1;
  if (iVar1 == 0) {
    iVar2 = 7;
  }
  else {
    if (param_2 < 1) {
      iVar2 = 0;
      goto LAB_00026ac8;
    }
    iVar4 = 0;
    do {
      puVar3 = (undefined8 *)(iVar4 * 0x38 + *(int *)(iVar1 + 0xc));
      iVar2 = FUN_0001fe5c(param_1,puVar3,param_1 + 0x28,param_1 + 0x30,uVar5);
      if (iVar2 != 0) {
LAB_00026ab4:
        uVar5 = puVar3[1];
        goto LAB_00026ab8;
      }
      local_40 = 0;
      iVar2 = FUN_00024580(puVar3,&local_40);
      iVar4 = iVar4 + 1;
      uVar5 = VectorAdd(*puVar3,local_40,8);
      puVar3[1] = uVar5;
      if (iVar2 != 0) goto LAB_00026ab4;
      iVar2 = FUN_00026800(puVar3);
      uVar5 = puVar3[1];
    } while (iVar2 == 0 && iVar4 < param_2);
    if (iVar2 == 0) goto LAB_00026ac8;
  }
LAB_00026ab8:
  FUN_000258a8(iVar1);
  *param_4 = 0;
LAB_00026ac8:
  *param_3 = uVar5;
  return iVar2;
}
