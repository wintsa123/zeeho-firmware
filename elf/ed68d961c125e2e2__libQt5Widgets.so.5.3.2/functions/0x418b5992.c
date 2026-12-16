// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418a9d70，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418b5992
// 地址：0x418b5992
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b5992(int *param_1)

{
  if (*(uint *)(*param_1 + 8) < 2) {
    return;
  }
  FUN_418a9d70();
  return;
}
