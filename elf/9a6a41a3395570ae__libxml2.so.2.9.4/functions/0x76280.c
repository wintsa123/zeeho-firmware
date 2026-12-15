// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，使用字符串 "Memory allocation failed : %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00076280
// 地址：0x76280
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00076280(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  }
  __xmlRaiseError(0,0,0,param_1,param_2,0xb,2,2,0,0,param_3,0,0,0,0,
                  "Memory allocation failed : %s\n",param_3);
  return;
}
