// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_window_post_event、FUN_000140b0、FUN_000154f0，读写参数对象字段。
// 名称：FUN_000155dc
// 地址：0x155dc
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4
FUN_000155dc(int param_1,undefined4 param_2,int param_3,int *param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_4c;
  int local_48;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;

  iVar2 = *(int *)(param_1 + 0x17c);
  local_60 = *param_4;
  iVar1 = *(int *)(iVar2 + 0xac);
  local_2c = *(undefined4 *)(iVar1 + 0x1e8);
  local_58 = *(undefined4 *)(*(int *)(iVar1 + 4) + 0x38);
  local_54 = *(undefined4 *)(*(int *)(iVar1 + 4) + 0x3c);
  local_38 = *(undefined4 *)(iVar1 + 0x1ec);
  local_34 = *(undefined4 *)(iVar1 + 0x1f0);
  local_5c = param_4[1];
  local_4c = (param_4[2] - local_60) + 1;
  local_48 = (param_4[3] - local_5c) + 1;
  local_6c = 0x1000000;
  dfb_window_post_event(param_1,auStack_70);
  FUN_000140b0(param_1,*(undefined4 *)(param_3 + 8),param_4,param_6,0,0,1);
  FUN_000154f0(*(undefined4 *)(iVar2 + 0xac),iVar2,param_6);
  return 0;
}
