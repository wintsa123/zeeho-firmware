// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_0002cda6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009a2f8
// 地址：0x9a2f8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a2f8(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  int local_c;

  puVar2 = (uint *)*param_2;
  if (((*(uint *)(param_1 + 0xc) & 0x400) == 0) && ((*puVar2 & 3) != 0)) {
    for (local_c = 0; iVar1 = FUN_00040112(puVar2[3]), local_c < iVar1; local_c = local_c + 1) {
      uVar3 = FUN_00040136(puVar2[3],local_c);
      iVar1 = FUN_0002cda6(uVar3,param_3);
      if (iVar1 == 0) {
        return 1;
      }
    }
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_0002cda6(puVar2[1],param_3);
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}
