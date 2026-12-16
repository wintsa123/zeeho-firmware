// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b22ac、FUN_0001faa0、FUN_00020f5e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002ffd0
// 地址：0x2ffd0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ffd0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  if (param_1 != 0) {
    for (puVar2 = *(undefined4 **)(param_1 + 0xc); puVar2 != (undefined4 *)(param_1 + 0xc);
        puVar2 = (undefined4 *)*puVar2) {
      if (param_2 == puVar2[2]) {
        if ((puVar2[4] == 0) || (iVar1 = FUN_000b22ac(puVar2[4],1), iVar1 == 0)) {
          uVar3 = 0xffffffff;
        }
        else {
          uVar3 = FUN_0001faa0(param_3,param_4,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4)
                              );
          FUN_00020f5e(iVar1);
        }
        return uVar3;
      }
    }
  }
  return 0xffffffff;
}
