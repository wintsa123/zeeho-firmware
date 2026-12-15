// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_small_strptime、av_timegm，使用字符串 "%Y - %m - %d %H:%M:%S"，根据条件分支处理。
// 名称：FUN_000a44a4
// 地址：0xa44a4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000a44a4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_1c = 0;
  local_68 = 0;
  local_58 = 0;
  local_50 = 0;
  uStack_44 = 0;
  local_3c = 0;
  local_2c = 0;
  local_24 = 0;
  uStack_18 = 0;
  uStack_54 = uStack_64;
  uStack_4c = uStack_64;
  uStack_40 = uStack_64;
  uStack_38 = uStack_64;
  uStack_34 = uStack_60;
  uStack_30 = uStack_5c;
  uStack_28 = uStack_64;
  uStack_20 = uStack_64;
  uStack_14 = uStack_64;
  iVar1 = av_small_strptime(param_1,"%Y - %m - %d %H:%M:%S",&local_68);
  iVar2 = av_small_strptime(param_1,"%Y - %m - %dT%H:%M:%S",&local_3c);
  if (iVar2 == 0 || iVar1 != 0) {
    av_timegm(&local_68);
    return;
  }
  av_timegm(&local_3c);
  return;
}
