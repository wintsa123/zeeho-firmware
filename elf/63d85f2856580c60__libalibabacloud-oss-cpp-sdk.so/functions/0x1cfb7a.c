// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cff56，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001cfb7a
// 地址：0x1cfb7a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001cfb7a(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_c;

  local_c = *(int *)(param_1 + 0x28);
  while( true ) {
    if (local_c == 0) {
      return 0;
    }
    iVar1 = FUN_001cff56(local_c,param_2);
    if (iVar1 != 0) break;
    local_c = *(int *)(local_c + 0x28);
  }
  return iVar1;
}
