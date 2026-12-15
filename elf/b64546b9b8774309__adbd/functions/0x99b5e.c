// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00075a06，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00099b5e
// 地址：0x99b5e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00099b5e(int *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00075a06(*(undefined4 *)(*param_1 + 0x14));
  }
  return uVar1;
}
