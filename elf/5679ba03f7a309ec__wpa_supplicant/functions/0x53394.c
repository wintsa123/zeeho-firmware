// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005dcb6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00053394
// 地址：0x53394
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00053394(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(int *)(*param_1 + 0x90) == 0) && (iVar1 = *(int *)(*param_1 + 0x60), iVar1 != 0)) {
    uVar2 = FUN_0005dcb6(iVar1,param_3);
    return uVar2;
  }
  return 0xffffffff;
}
