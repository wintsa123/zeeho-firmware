// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cfe0、FUN_00026f04，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00026f38
// 地址：0x26f38
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00026f38(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x20);
  uVar4 = param_2 * 0x28 + param_1;
  if (*(int *)(iVar5 + 0x1c8) == 0) {
    do {
      uVar3 = *(ushort *)(param_1 + 8);
      if ((uVar3 & 0x2460) == 0) {
        if (*(int *)(param_1 + 0x18) != 0) {
          FUN_0001cfe0(iVar5,*(undefined4 *)(param_1 + 0x14),param_3,*(int *)(param_1 + 0x18),
                       param_4);
          *(uint *)(param_1 + 0x18) = uVar3 & 0x2460;
          param_3 = extraout_r2_01;
        }
      }
      else {
        FUN_00026f04(param_1);
        param_3 = extraout_r2_00;
      }
      *(undefined2 *)(param_1 + 8) = 0x80;
      param_1 = param_1 + 0x28;
    } while (param_1 < uVar4);
  }
  else {
    do {
      while (piVar1 = (int *)(param_1 + 0x18), *piVar1 == 0) {
        param_1 = param_1 + 0x28;
        if (uVar4 <= param_1) {
          return;
        }
      }
      puVar2 = (undefined4 *)(param_1 + 0x14);
      param_1 = param_1 + 0x28;
      FUN_0001cfe0(iVar5,*puVar2,param_3,*piVar1,param_4);
      param_3 = extraout_r2;
    } while (param_1 < uVar4);
  }
  return;
}
