// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075874，读写参数对象字段。
// 名称：FUN_00023bac
// 地址：0x23bac
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00023bac(undefined4 *param_1)

{
  (*DAT_00075874)(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}
