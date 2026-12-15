// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001390c
// 地址：0x1390c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0001390c(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    *(undefined1 *)((int)param_1 + 0x2a) = 0;
    *(undefined2 *)(param_1 + 10) = 0;
    *(undefined1 *)((int)param_1 + 0x3a) = 0;
    param_1[1] = 1;
    *(undefined2 *)(param_1 + 2) = 0xff;
  }
  return;
}
