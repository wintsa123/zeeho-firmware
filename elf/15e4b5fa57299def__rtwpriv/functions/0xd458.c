// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00008f78、FUN_0000ab0c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000d458
// 地址：0xd458
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000d458(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_91;
  undefined4 *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 auStack_84 [20];
  undefined4 local_70;
  undefined1 *local_6c [2];
  int local_64;
  undefined2 local_60;
  undefined2 local_5e;
  undefined1 *local_5c;
  int local_58;
  undefined4 *local_3c;
  undefined4 uStack_4;

  if (param_2 < 0) {
    param_2 = 0x7fffffff;
  }
  else if (param_2 == 0) {
    param_2 = 1;
    param_1 = &local_91;
  }
  local_3c = &local_8c;
  local_8c = 0;
  local_88 = 0;
  uStack_4 = param_4;
  FUN_00008f78(auStack_84,0,0x14);
  local_5e = 0xffff;
  local_60 = 0x208;
  local_90 = &uStack_4;
  local_70 = 0x4000;
  local_6c[0] = param_1;
  local_64 = param_2 + -1;
  local_5c = param_1;
  local_58 = param_2 + -1;
  FUN_0000ab0c(local_6c,param_3);
  *local_6c[0] = 0;
  return;
}
