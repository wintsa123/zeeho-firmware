// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006fc98，根据条件分支处理，返回处理结果。
// 名称：FUN_00040f74
// 地址：0x40f74
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00040f74(undefined4 *param_1)

{
  undefined1 auStack_2c [20];
  undefined4 local_18;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_0006fc98(*param_1,auStack_2c);
  return local_18;
}
