// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__facet_shims::__money_get<wchar_t>，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41cbc960
// 地址：0x41cbc960
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41cbc960(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,int *param_9
            ,undefined4 *param_10)

{
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_24 = 0;
  local_30 = param_3;
  local_2c = param_4;
  std::__facet_shims::__money_get<wchar_t>
            (&local_38,0,*(undefined4 *)(param_2 + 8),param_3,param_4,param_5,param_6,param_7,
             param_8,&local_24,&local_20,0);
  if (local_24 == 0) {
    *param_10 = local_20;
    param_10[1] = uStack_1c;
    *param_1 = local_38;
    param_1[1] = uStack_34;
    return param_1;
  }
  *param_1 = local_38;
  param_1[1] = uStack_34;
  *param_9 = local_24;
  return param_1;
}
