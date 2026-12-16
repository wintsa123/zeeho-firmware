// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bd90、FUN_0002f7fc、FUN_0002f2e0、FUN_0002d488，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f9cc
// 地址：0x2f9cc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002f9cc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  char cVar1;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  FUN_0002bd90(param_1,*(undefined4 *)(param_1 + 0x2dc8),*(undefined4 *)(param_1 + 0x2dcc),param_2,
               param_3,&local_48,&local_44);
  FUN_0002bd90(param_1,param_4,param_5,param_6,param_7,&local_40,&local_3c);
  local_38 = *(int *)(param_1 + 0x2dc8) + local_48;
  local_34 = *(int *)(param_1 + 0x2dcc) + local_44;
  *(int *)(*(int *)(param_1 + 4) + 0x10) =
       ((int)(short)((uint)param_2 >> 0x10) * (int)(short)((uint)(param_5 - param_3) >> 0x10) -
       (int)(short)((uint)param_3 >> 0x10) * (int)(short)((uint)(param_4 - param_2) >> 0x10)) +
       *(int *)(*(int *)(param_1 + 4) + 0x10);
  param_3 = param_3 + local_44;
  param_2 = local_48 + param_2;
  if (*(char *)(param_1 + 0x2d93) == '\0') {
    cVar1 = *(char *)(param_1 + 0x2de0);
  }
  else {
    FUN_0002f7fc(param_1,local_38,local_34);
    *(undefined1 *)(param_1 + 0x2d90) = 1;
    *(undefined1 *)(param_1 + 0x2d93) = 0;
    *(int *)(param_1 + 0x2dc0) = param_2;
    *(int *)(param_1 + 0x2dc4) = param_3;
    cVar1 = *(char *)(param_1 + 0x2de0);
  }
  if (cVar1 != '\0') {
    local_30 = param_2;
    local_2c = param_3;
    FUN_0002f2e0(param_1,param_1 + 8,&local_38,param_2,param_3,0);
  }
  *(undefined1 *)(param_1 + 0x2de0) = 1;
  *(undefined4 *)(param_1 + 0x2de4) = 4;
  *(int *)(param_1 + 0x2de8) = local_38;
  *(int *)(param_1 + 0x2dec) = local_34;
  *(int *)(param_1 + 0x2df0) = param_2;
  *(int *)(param_1 + 0x2df4) = param_3;
  *(int *)(param_1 + 0x2df8) = local_40 + param_4;
  *(int *)(param_1 + 0x2dfc) = param_5 + local_3c;
  *(int *)(param_1 + 0x2e00) = local_40 + param_6;
  *(int *)(param_1 + 0x2e04) = local_3c + param_7;
  if (*(char *)(*(int *)(param_1 + 0x2d9c) + 5) != '\0') {
    FUN_0002d488(param_1 + 8,*(undefined4 *)(param_1 + 0x2d94),*(undefined4 *)(param_1 + 0x2d98),
                 *(int *)(param_1 + 0x2d9c),*(undefined4 *)(param_1 + 0x2da0),0);
  }
  *(int *)(param_1 + 0x2dc8) = param_6;
  *(int *)(param_1 + 0x2dcc) = param_7;
  return;
}
