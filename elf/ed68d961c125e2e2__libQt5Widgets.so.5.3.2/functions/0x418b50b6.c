// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b5044、FUN_418a9328，根据条件分支处理，返回处理结果。
// 名称：FUN_418b50b6
// 地址：0x418b50b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418b50b6(int param_1,int param_2,int *param_3)

{
  int local_20;
  int local_1c;
  int *piStack_18;

  local_20 = param_1;
  local_1c = param_2;
  piStack_18 = param_3;
  FUN_418b5044(&local_20);
  if (local_20 == -1) {
    local_20 = *param_3;
  }
  if (local_1c == -1) {
    local_1c = param_3[1];
  }
  FUN_418a9328(param_1,param_2,&local_20,7);
  return param_1;
}
