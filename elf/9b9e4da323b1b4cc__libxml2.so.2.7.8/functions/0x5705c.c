// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005692c、fputs、FUN_00057134、FUN_000570a4，使用字符串 "node is NULL "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005705c
// 地址：0x5705c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005705c(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    if (param_1[0x1f] == 0) {
      FUN_0005692c();
      fputs("node is NULL\n",(FILE *)*param_1);
      return;
    }
  }
  else {
    FUN_00057134();
    if (((*(int *)(param_2 + 4) != 0x12) && (*(int *)(param_2 + 0xc) != 0)) &&
       (*(int *)(param_2 + 4) != 5)) {
      param_1[0x1b] = param_1[0x1b] + 1;
      FUN_000570a4(param_1);
      param_1[0x1b] = param_1[0x1b] + -1;
    }
  }
  return;
}
