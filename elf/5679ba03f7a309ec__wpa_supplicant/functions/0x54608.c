// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053d28，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00054608
// 地址：0x54608
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00054608(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00053d28();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_3 = *(undefined4 *)(iVar1 + 0x20);
    uVar2 = 0;
    *(undefined2 *)(param_3 + 1) = *(undefined2 *)(iVar1 + 0x24);
  }
  return uVar2;
}
