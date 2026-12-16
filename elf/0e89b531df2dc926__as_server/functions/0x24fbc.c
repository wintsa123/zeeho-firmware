// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、PropertySet，使用字符串 "false"，根据条件分支处理，返回处理结果。
// 名称：FUN_00024fbc
// 地址：0x24fbc
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00024fbc(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  char local_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_50[0] = '\0';
    local_50[1] = '\0';
    local_50[2] = '\0';
    local_50[3] = '\0';
    local_1c = 0;
    local_50[4] = '\0';
    local_50[5] = '\0';
    local_50[6] = '\0';
    local_50[7] = '\0';
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    local_24 = 0;
    uStack_18 = 0;
    if (param_3 == 0) {
      pcVar2 = "false";
    }
    else {
      pcVar2 = "true";
    }
    uStack_38 = uStack_48;
    uStack_30 = uStack_48;
    uStack_28 = uStack_48;
    uStack_20 = uStack_48;
    uStack_14 = uStack_48;
    snprintf(local_50,0x40,"%s",pcVar2);
    uVar1 = PropertySet(param_1,param_2,local_50,0);
  }
  return uVar1;
}
