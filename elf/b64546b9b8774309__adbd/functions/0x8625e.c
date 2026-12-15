// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fa24，使用字符串 "[[%s]] "，根据条件分支处理。
// 名称：FUN_0008625e
// 地址：0x8625e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008625e(undefined4 *param_1,undefined4 param_2)

{
  if (param_1[1] == 0) {
    FUN_0003fa24(param_2,"[[%s]]\n",*param_1);
  }
  else {
    FUN_0003fa24(param_2,"[%s] %s=%s\n",*param_1,param_1[1],param_1[2]);
  }
  return;
}
