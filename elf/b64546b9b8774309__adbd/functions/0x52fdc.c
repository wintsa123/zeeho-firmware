// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052d00、FUN_000295ac、FUN_00040112、FUN_00029df8、FUN_00040136，使用字符串 "ex_data.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00052fdc
// 地址：0x52fdc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00052fdc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_18;
  int local_14;

  local_18 = 0;
  iVar1 = FUN_00052d00(param_1);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    *param_3 = 0;
    FUN_000295ac(5,2,"ex_data.c",0x19d);
    iVar2 = FUN_00040112(*(undefined4 *)(iVar1 + 4));
    if ((0 < iVar2) && (local_18 = FUN_00029df8(iVar2 << 2,"ex_data.c",0x1a1), local_18 != 0)) {
      for (local_14 = 0; local_14 < iVar2; local_14 = local_14 + 1) {
        uVar3 = FUN_00040136(*(undefined4 *)(iVar1 + 4),local_14);
        *(undefined4 *)(local_18 + local_14 * 4) = uVar3;
      }
    }
    FUN_000295ac(6,2,"ex_data.c",0x1a8);
    if ((iVar2 < 1) || (local_18 != 0)) {
      for (local_14 = 0; local_14 < iVar2; local_14 = local_14 + 1) {
        if ((*(int *)(local_14 * 4 + local_18) != 0) &&
           (*(int *)(*(int *)(local_14 * 4 + local_18) + 8) != 0)) {
          uVar3 = FUN_00053626(param_3,local_14);
          (**(code **)(*(int *)(local_14 * 4 + local_18) + 8))
                    (param_2,uVar3,param_3,local_14,**(undefined4 **)(local_14 * 4 + local_18),
                     *(undefined4 *)(*(int *)(local_14 * 4 + local_18) + 4));
        }
      }
      if (local_18 != 0) {
        FUN_0002a054(local_18);
      }
      uVar3 = 1;
    }
    else {
      FUN_00020326(0xf,0x6c,0x41,"ex_data.c",0x1ab);
      uVar3 = 0;
    }
  }
  return uVar3;
}
