// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000b079c、memcpy，使用字符串 "On the client side, this is the send key; on …"，并访问全局量 DAT_0013bfdc，根据条件分支处理。
// 名称：FUN_000aba24
// 地址：0xaba24
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000aba24(undefined4 param_1,void *param_2,size_t param_3,int param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 local_4c;
  undefined *local_48;
  char *local_44;
  undefined *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [20];

  local_3c = 0x10;
  uStack_38 = 0x28;
  uStack_34 = 0x54;
  uStack_30 = 0x28;
  local_48 = &DAT_0013bfdc;
  if (param_4 == 0) {
    pcVar2 = "On the client side, this is the send key; on the server side, it is the receive key.";
    local_44 =
    "On the client side, this is the receive key; on the server side, it is the send key.On the client side, this is the send key; on the server side, it is the receive key."
    ;
  }
  else {
    pcVar2 =
    "On the client side, this is the receive key; on the server side, it is the send key.On the client side, this is the send key; on the server side, it is the receive key."
    ;
    local_44 =
    "On the client side, this is the send key; on the server side, it is the receive key.";
  }
  if (param_5 != 0) {
    local_44 = pcVar2;
  }
  local_40 = &DAT_0013c004;
  local_4c = param_1;
  iVar1 = FUN_000b079c(4,&local_4c,&local_3c,auStack_2c);
  if (iVar1 == 0) {
    if (0x13 < param_3) {
      param_3 = 0x14;
    }
    memcpy(param_2,auStack_2c,param_3);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
