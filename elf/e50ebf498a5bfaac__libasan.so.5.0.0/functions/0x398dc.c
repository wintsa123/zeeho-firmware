// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038758、FUN_00038ae8、FUN_00038c44、FUN_000da9e0、FUN_000e39e4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000398dc
// 地址：0x398dc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_000398dc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = param_1 + 1;
  iVar1 = FUN_00038758(param_2,puVar3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_00038ae8(param_2,param_3,puVar3);
    if (iVar1 != 0) {
      *param_1 = 2;
      return param_1;
    }
    if (param_4 == 0) {
      iVar1 = FUN_00038c44(param_2,param_3,puVar3);
    }
    else {
      iVar2 = FUN_000da9e0();
      FUN_000e39e4(iVar2 + 0x10);
      iVar1 = FUN_00038c44(param_2,param_3,puVar3);
      FUN_000e3a54(iVar2 + 0x10);
    }
    if (iVar1 != 0) {
      *param_1 = 3;
      return param_1;
    }
    param_1[1] = param_2;
    iVar1 = FUN_000409e8(param_2,param_1 + 2,param_1 + 0x22,4);
    param_1[0x26] = param_3;
    *(char *)(param_1 + 0x27) = (char)iVar1;
    if (iVar1 == 0) {
      *param_1 = 0;
      return param_1;
    }
    *param_1 = 4;
  }
  else {
    *param_1 = 1;
  }
  return param_1;
}
