// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c3f24、FUN_00048c60，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00048c80
// 地址：0x48c80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00048c80(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar1 = FUN_000c3f24(0,param_3,param_4,param_4,param_4);
  iVar2 = FUN_00048c60(param_1,iVar1);
  if (iVar2 == 0) {
    for (iVar2 = 0; iVar2 < *(int *)(param_2 + 4); iVar2 = iVar2 + 1) {
      iVar3 = iVar2 * 0x68 + *(int *)(param_2 + 8);
      if (iVar1 == *(int *)(iVar3 + 4)) {
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = *(undefined4 *)(iVar3 + 8);
        }
        uVar4 = *(uint *)(iVar3 + 8);
        if ((int)(uVar4 << 0x1f) < 0) {
          return 0;
        }
        if ((int)(uVar4 << 0x1e) < 0) {
          return 1;
        }
        if ((uVar4 & 8) == 0) {
          return 3;
        }
        return 2;
      }
    }
  }
  return 0;
}
