// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008ffb0、xmlStrcat、FUN_0008aec8，使用字符串 ". "，根据条件分支处理。
// 名称：FUN_0009138c
// 地址：0x9138c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0009138c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_30;
  undefined4 local_2c [2];

  local_30 = 0;
  local_2c[0] = 0;
  FUN_0008ffb0(local_2c,param_4,0);
  uVar1 = xmlStrcat(local_2c[0],", ");
  local_2c[0] = uVar1;
  uVar2 = FUN_0008ffb0(&local_30,param_5,0);
  local_2c[0] = xmlStrcat(uVar1,uVar2);
  if (local_30 != 0) {
    (*xmlFree)(local_30);
    local_30 = 0;
  }
  local_2c[0] = xmlStrcat(local_2c[0],": ");
  local_2c[0] = xmlStrcat(local_2c[0],param_6);
  local_2c[0] = xmlStrcat(local_2c[0],".\n");
  FUN_0008aec8(param_1,2,param_2,param_3,0,local_2c[0],param_7,param_8,param_9,param_10);
  (*xmlFree)(local_2c[0]);
  return;
}
