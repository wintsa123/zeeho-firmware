// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d2598、FUN_001d213c、FUN_001d359a，使用字符串 "<![CDATA["，并访问全局量 DAT_002520a0，根据条件分支处理。
// 名称：FUN_001d25c6
// 地址：0x1d25c6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d25c6(int param_1,undefined4 param_2,char param_3)

{
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x44) + -1;
  FUN_001d2598(param_1);
  if (param_3 == '\0') {
    FUN_001d213c(param_1,param_2,1);
  }
  else {
    FUN_001d359a(param_1,"<![CDATA[");
    FUN_001d359a(param_1,param_2);
    FUN_001d359a(param_1,&DAT_002520a0);
  }
  return;
}
