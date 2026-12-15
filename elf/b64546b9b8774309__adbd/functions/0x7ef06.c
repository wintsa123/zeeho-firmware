// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027898，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007ef06
// 地址：0x7ef06
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ef06(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_00027898(*(undefined4 *)(param_1 + 8),param_2[2],*param_2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
