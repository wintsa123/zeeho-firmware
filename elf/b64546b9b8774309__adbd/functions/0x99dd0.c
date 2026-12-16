// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026f7c、FUN_000279a6、FUN_00024060、FUN_000760a0、FUN_0003fc74，操作全局量 DAT_000c1054、LAB_00099eb6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00099dd0
// 地址：0x99dd0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00099dd0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_18;
  undefined4 *local_14;

  local_18 = (undefined4 *)0x0;
  local_14 = (undefined4 *)FUN_00026f7c();
  if (local_14 != (undefined4 *)0x0) {
    uVar1 = FUN_000279a6();
    local_14[1] = uVar1;
    if (local_14[1] != 0) {
      *local_14 = 0x10;
      puVar3 = (undefined4 *)local_14[1];
      uVar1 = FUN_00024060(param_2,local_14[1] + 8,&DAT_000c1054);
      *puVar3 = uVar1;
      local_18 = (undefined4 *)FUN_000760a0();
      if (local_18 != (undefined4 *)0x0) {
        uVar1 = FUN_0003fc74();
        local_18[2] = uVar1;
        if ((local_18[2] != 0) && (iVar2 = FUN_0003ffa8(local_18[2],local_14), iVar2 != 0)) {
          local_14 = (undefined4 *)0x0;
          local_18[1] = 0;
          uVar1 = FUN_0002bf8a(param_3);
          *local_18 = uVar1;
          if (*(int *)(*param_1 + 0x18) == 0) {
            iVar2 = *param_1;
            uVar1 = FUN_0003fc74();
            *(undefined4 *)(iVar2 + 0x18) = uVar1;
            if (*(int *)(iVar2 + 0x18) == 0) goto LAB_00099eb6;
          }
          iVar2 = FUN_0003ffa8(*(undefined4 *)(*param_1 + 0x18),local_18);
          if (iVar2 != 0) {
            return 1;
          }
        }
      }
    }
  }
LAB_00099eb6:
  FUN_000760b6(local_18);
  FUN_00026f92(local_14);
  return 0;
}
