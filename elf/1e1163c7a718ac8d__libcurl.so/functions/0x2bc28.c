// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00050638、FUN_0002bae8、FUN_0002bbe0，根据条件分支处理，反编译提示：通过 *piVar2 + 4 处的函数指针间接调用。
// 名称：FUN_0002bc28
// 地址：0x2bc28
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0002bc28(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int *piVar2;

  uVar1 = FUN_00050638(param_3);
  piVar2 = (int *)FUN_0002bae8(param_1,param_2,uVar1);
  if (piVar2 == (int *)0x0) {
    return 0x1b;
  }
  uVar1 = FUN_00050638(param_5);
  (**(code **)(*piVar2 + 4))(piVar2[1],param_4,uVar1);
  FUN_0002bbe0(piVar2,param_6);
  return 0;
}
