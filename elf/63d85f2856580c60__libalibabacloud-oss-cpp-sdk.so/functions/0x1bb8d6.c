// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c4d8c、FUN_001c4d48，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001bb8d6
// 地址：0x1bb8d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001bb8d6(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 local_10;
  int local_c;

  if ((*(char *)(param_1 + 1) == '\0') || (*(char *)(param_2 + 4) == '\0')) {
    local_c = 0;
    local_10 = *param_1;
    while (iVar1 = FUN_001c4d8c(&local_10,param_2), iVar1 != 0) {
      local_c = local_c + 1;
      FUN_001c4d48(&local_10);
    }
  }
  else {
    local_c = 0;
  }
  return local_c;
}
