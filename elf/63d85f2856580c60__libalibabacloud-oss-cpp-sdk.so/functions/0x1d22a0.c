// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d359a、FUN_001d27d4，使用字符串 "xml version="1.0""，并访问全局量 DAT_00252390，根据条件分支处理。
// 名称：FUN_001d22a0
// 地址：0x1d22a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d22a0(undefined4 param_1,char param_2,char param_3)

{
  if (param_2 != '\0') {
    FUN_001d359a(param_1,&DAT_00252390);
  }
  if (param_3 != '\0') {
    FUN_001d27d4(param_1,"xml version=\"1.0\"");
  }
  return;
}
