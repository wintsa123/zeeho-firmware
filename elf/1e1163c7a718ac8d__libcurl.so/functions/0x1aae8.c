// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023bd0，根据条件分支处理，读写参数对象字段，反编译提示：通过 *piVar2 + 0x14 处的函数指针间接调用。
// 名称：FUN_0001aae8
// 地址：0x1aae8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001aae8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;

  puVar1 = *(undefined4 **)(param_1 + 8);
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
  *puVar1 = 0;
  FUN_00023bd0(puVar1 + 1);
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001ab10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x14))(piVar2,param_2);
  return;
}
