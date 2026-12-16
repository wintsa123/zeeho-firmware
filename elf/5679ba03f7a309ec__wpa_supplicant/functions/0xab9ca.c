// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b079c，使用字符串 "This is the MPPE Master KeyOn the client side…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000ab9ca
// 地址：0xab9ca
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ab9ca(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_44;
  undefined4 uStack_40;
  char *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c [4];
  undefined4 auStack_1c [2];

  local_3c =
  "This is the MPPE Master KeyOn the client side, this is the receive key; on the server side, it is the send key.On the client side, this is the send key; on the server side, it is the receive key."
  ;
  local_38 = 0x10;
  uStack_34 = 0x18;
  uStack_30 = 0x1b;
  local_44 = param_1;
  uStack_40 = param_2;
  iVar1 = FUN_000b079c(3,&local_44,&local_38,local_2c);
  if (iVar1 == 0) {
    puVar4 = local_2c;
    do {
      uVar2 = *puVar4;
      uVar3 = puVar4[1];
      puVar4 = puVar4 + 2;
      *param_3 = uVar2;
      param_3[1] = uVar3;
      uVar2 = 0;
      param_3 = param_3 + 2;
    } while (puVar4 != auStack_1c);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
