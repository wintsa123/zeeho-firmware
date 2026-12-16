// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c499c、FUN_001b8cee、FUN_001c49c0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001ba718
// 地址：0x1ba718
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ba718(int param_1,int param_2)

{
  char cVar1;
  int local_18 [3];
  undefined4 local_c;

  local_c = FUN_001c499c(param_1 + 0x28);
  do {
    cVar1 = FUN_001b8cee(param_1,local_18);
    if (cVar1 != '\x01') {
      FUN_001c49c0(param_1 + 0x28,local_c);
    }
  } while ((param_2 != local_18[0]) && (local_18[0] != 0));
  FUN_001c49c0(param_1 + 0x28,local_c);
  return 0;
}
