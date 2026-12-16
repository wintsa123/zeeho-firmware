// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a1c0
// 地址：0x2a1c0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a1c0(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((*(int *)(*param_1 + 4) != 0) && (uVar1 = 0, *(int *)(param_1[1] + 4) != 0)) &&
     (uVar1 = 0, *(int *)(param_1[2] + 4) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
