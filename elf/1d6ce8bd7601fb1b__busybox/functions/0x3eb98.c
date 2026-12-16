// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008cd78、FUN_00097786，使用字符串 "RTC_WKALM_SET"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003eb98
// 地址：0x3eb98
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003eb98(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  puVar3 = local_38;
  puVar1 = (undefined4 *)FUN_0008cd78(param_2);
  local_34 = *puVar1;
  local_30 = puVar1[1];
  local_2c = puVar1[2];
  local_28 = puVar1[3];
  local_24 = puVar1[4];
  local_20 = puVar1[5];
  local_1c = 0xffffffff;
  uStack_18 = 0xffffffff;
  local_14 = 0xffffffff;
  if (param_3 + 0x1517f < *param_2) {
    uVar2 = 0x4028700f;
    local_38[0] = 1;
    pcVar4 = "RTC_WKALM_SET";
  }
  else {
    FUN_00097786(param_1,0x40247007,&local_34,"RTC_ALM_SET");
    pcVar4 = "RTC_AIE_ON";
    puVar3 = (undefined1 *)0x0;
    uVar2 = 0x7001;
  }
  FUN_00097786(param_1,uVar2,puVar3,pcVar4);
  return;
}
