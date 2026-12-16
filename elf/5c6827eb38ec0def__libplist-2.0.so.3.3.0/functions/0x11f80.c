// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011f80
// 地址：0x11f80
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void FUN_00011f80(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;

  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  uVar1 = (**(code **)(param_1 + 0x4004))(param_2);
  uVar1 = uVar1 & 0xfff;
  puVar5 = *(undefined4 **)(param_1 + uVar1 * 4);
  if (puVar5 != (undefined4 *)0x0) {
    do {
      iVar2 = (**(code **)(param_1 + 0x4008))(*puVar5,param_2);
      if (iVar2 != 0) {
        puVar5[1] = param_3;
        return;
      }
      puVar5 = (undefined4 *)puVar5[2];
    } while (puVar5 != (undefined4 *)0x0);
  }
  piVar3 = malloc(0xc);
  iVar2 = *(int *)(param_1 + uVar1 * 4);
  *(int **)(param_1 + uVar1 * 4) = piVar3;
  iVar4 = *(int *)(param_1 + 0x4000);
  *piVar3 = param_2;
  piVar3[1] = param_3;
  piVar3[2] = iVar2;
  *(int *)(param_1 + 0x4000) = iVar4 + 1;
  return;
}
