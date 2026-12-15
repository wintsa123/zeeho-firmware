// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021f576、FUN_0021d3fc、FUN_0021d3ce，根据条件分支处理，包含循环遍历。
// 名称：FUN_0021d2a6
// 地址：0x21d2a6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021d2a6(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];
  undefined4 local_c;

  local_1c = param_3;
  local_18 = param_2;
  local_14[0] = param_1;
  while( true ) {
    iVar1 = FUN_0021f576(&local_18,local_14);
    if (iVar1 < 0x11) {
      return;
    }
    if (local_1c == 0) break;
    local_1c = local_1c + -1;
    local_c = FUN_0021d3fc(local_14[0],local_18,param_4);
    FUN_0021d2a6(local_c,local_18,local_1c,param_4);
    local_18 = local_c;
  }
  FUN_0021d3ce(local_14[0],local_18,local_18,param_4);
  return;
}
