// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_00020420、FUN_00026d34、FUN_00026d50、FUN_00027d00，操作全局量 DAT_0003e5b0、LAB_0002b83a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b78c
// 地址：0x2b78c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4
FUN_0002b78c(int param_1,undefined4 param_2,undefined4 *param_3,uint *param_4,undefined4 *param_5,
            int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 local_2c [2];

  uVar5 = *(uint *)(param_1 + 4);
  FUN_0000a172(&DAT_0003e5b0);
  if (param_5 != (undefined4 *)0x0) {
    if (param_6 != 4) goto LAB_0002b83a;
    local_2c[0] = *param_5;
  }
  uVar4 = local_2c[0];
  iVar3 = 0;
  do {
    iVar1 = FUN_00020420((&DAT_0003b248)[iVar3],uVar4);
    if (iVar1 == 0) {
      if (uVar5 < DAT_0003e5e0) {
        iVar1 = *(int *)(DAT_0003ef04 + uVar5 * 4);
        if (iVar1 == 0) {
          iVar2 = 3;
          iVar3 = 1;
        }
        else {
          iVar2 = FUN_00026d34(iVar1);
          iVar3 = FUN_00026d50(iVar1,iVar3);
        }
      }
      else {
        iVar2 = FUN_00027d00();
        iVar3 = FUN_00027d24(iVar3);
      }
      local_2c[0] = (&DAT_0003b248)[iVar2];
      if ((param_3 != (undefined4 *)0x0) && (param_4 != (uint *)0x0)) {
        uVar5 = *param_4;
        if (uVar5 != 4) {
          if (3 < uVar5) {
            uVar5 = 4;
          }
          FUN_0000d8a4(param_3,local_2c,uVar5);
          break;
        }
        *param_3 = local_2c[0];
      }
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0xe;
      }
      goto LAB_0002b848;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 3);
LAB_0002b83a:
  uVar4 = 0x16;
LAB_0002b848:
  FUN_0000a2b6(&DAT_0003e5b0);
  return uVar4;
}
