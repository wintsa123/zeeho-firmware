// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_000901c4
// 地址：0x901c4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000901c4(short *param_1,short param_2)

{
  if ((*param_1 == 10) || (*param_1 == 2)) {
    param_1[1] = param_2;
  }
  return;
}
