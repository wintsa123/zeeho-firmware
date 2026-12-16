// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000902be，操作全局量 DAT_000d9228、DAT_000a2e3c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002ebc4
// 地址：0x2ebc4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002ebc4(char *param_1)

{
  if (*param_1 == '-') {
    param_1 = param_1 + 1;
  }
  else if (*param_1 == '+') {
    param_1 = param_1 + 1;
    DAT_000d9228._0_1_ = 1;
  }
  FUN_000902be(param_1,&DAT_000a2e3c);
  return;
}
