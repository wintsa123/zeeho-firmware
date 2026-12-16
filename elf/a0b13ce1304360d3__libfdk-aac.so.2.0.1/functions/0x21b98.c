// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a49d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021b98
// 地址：0x21b98
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00021b98(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  ushort *puVar1;
  ushort *puVar2;
  undefined2 *puVar3;

  if (param_2 == 0 && param_3 == 0) {
    return 0x200a;
  }
  if (param_2 != 0) {
    puVar2 = (ushort *)(param_2 + -2);
    puVar1 = puVar2;
    do {
      puVar1 = puVar1 + 1;
      if (0xff < *puVar1) {
        return 0x200a;
      }
    } while (puVar1 != (ushort *)(param_2 + 0x3e));
    puVar3 = (undefined2 *)(param_1 + -2);
    if (param_1 == 0) {
      return 0x2001;
    }
    do {
      puVar2 = puVar2 + 1;
      FUN_000a49d4(0xfaaf5698,0,(int)(short)*puVar2 << 0x17,8,param_4);
      puVar3 = puVar3 + 1;
      *puVar3 = extraout_var;
    } while (puVar2 != (ushort *)(param_2 + 0x3e));
  }
  if (param_3 == 0) {
    return 0;
  }
  puVar2 = (ushort *)(param_3 + -2);
  puVar1 = puVar2;
  do {
    puVar1 = puVar1 + 1;
    if (0xff < *puVar1) {
      return 0x200a;
    }
  } while (puVar1 != (ushort *)(param_3 + 0x3e));
  if (param_1 == 0) {
    return 0x2001;
  }
  puVar3 = (undefined2 *)(param_1 + 0x3e);
  do {
    puVar2 = puVar2 + 1;
    FUN_000a49d4(0xfaaf5698,0,(short)*puVar2 * 0x7fffff,8,param_4);
    puVar3 = puVar3 + 1;
    *puVar3 = extraout_var_00;
  } while (puVar2 != (ushort *)(param_3 + 0x3e));
  return 0;
}
