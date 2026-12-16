// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000916f4、FUN_000915e8，根据条件分支处理，返回处理结果。
// 名称：FUN_00092020
// 地址：0x92020
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00092020(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 local_14 [2];

  puVar2 = local_14;
  local_14[0] = param_1;
  if (param_4 == 0x1d) {
    if (param_2 != 1) {
      return 0;
    }
    uVar3 = FUN_000916f4(param_1,local_14);
    puVar2 = (undefined4 *)((ulonglong)uVar3 >> 0x20);
    if ((int)uVar3 == -1) {
      param_1 = local_14[0];
    }
  }
  iVar1 = FUN_000915e8(param_1,param_2,param_3,param_4,puVar2);
  if (iVar1 == -1) {
    param_1 = local_14[0];
  }
  return param_1;
}
