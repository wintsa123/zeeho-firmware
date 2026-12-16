// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008194e、FUN_000819ba、FUN_0002c7b2、FUN_00081670、FUN_00020326，使用字符串 "v3_conf.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00081580
// 地址：0x81580
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00081580(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  int local_10;
  undefined4 local_c;

  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_1c = param_1;
  local_c = FUN_0008194e(&local_28);
  local_10 = FUN_000819ba(&local_28);
  if (local_10 == 0) {
    uVar1 = FUN_0002c7b2(local_24);
    local_14 = FUN_00081670(local_1c,local_20,uVar1,local_c,local_28);
    if (local_14 == 0) {
      FUN_00020326(0x22,0x98,0x80,"v3_conf.c",0x5d);
      FUN_00020d7e(4,"name=",local_24,", value=",local_28);
    }
  }
  else {
    local_14 = FUN_00081a5e(local_24,local_28,local_c,local_10,local_20);
  }
  return local_14;
}
