// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c475e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c4906
// 地址：0x418c4906
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c4906(int *param_1,int param_2,int param_3,int param_4)

{
  int *local_20;
  int iStack_1c;
  int local_18;
  int iStack_14;

  local_18 = param_1[0xd];
  if (local_18 != param_2) {
    param_1[0xd] = param_2;
    if (local_18 == 0) {
      local_20 = (int *)0xffffffff;
      iStack_1c = -1;
      param_1[3] = 1;
      iStack_14 = local_18;
      (**(code **)(*param_1 + 0x78))(param_1,0,1,&local_20);
    }
    else {
      local_20 = param_1;
      iStack_1c = param_2;
      local_18 = param_3;
      iStack_14 = param_4;
      if (param_2 == 0) {
        param_1[3] = 0;
        local_20 = (int *)0xffffffff;
        iStack_1c = -1;
        local_18 = param_2;
        iStack_14 = param_2;
        (**(code **)(*param_1 + 0x80))(param_1,0,1,&local_20);
      }
    }
    FUN_418c475e(param_1);
  }
  return;
}
