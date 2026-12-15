// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004008a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00080bb2
// 地址：0x80bb2
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00080bb2(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[6] = 0xffffffff;
    if (param_1[7] != 0) {
      FUN_0004008a(param_1[7],0x22b3b);
      param_1[7] = 0;
    }
  }
  return;
}
