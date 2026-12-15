// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0001dae8，根据条件分支处理。
// 名称：FUN_0001dc88
// 地址：0x1dc88
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001dc88(undefined4 param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  char *local_18;
  uint local_14;

  local_14 = 0;
  local_18 = param_3;
  if (param_3 != (char *)0x0) {
    sVar1 = strlen(param_3);
    local_14 = sVar1 & 0x3fffffff;
  }
  FUN_0001dae8(param_1,param_2,&local_18,0);
  return;
}
