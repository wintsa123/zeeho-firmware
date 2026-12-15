// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_000752fc、FUN_00075344、FUN_0007538c、FUN_000337d8，使用字符串 "PMK Name"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000366fa
// 地址：0x366fa
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000366fa(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48 [4];
  undefined4 auStack_38 [9];

  local_54 = 8;
  uStack_50 = 6;
  uStack_4c = 6;
  local_60 = "PMK Name";
  puVar3 = local_48;
  uStack_5c = param_3;
  local_58 = param_4;
  if ((param_6 & 0x12a0000) == 0) {
    if ((param_6 & 0x158d80) == 0) {
      FUN_000337a0(2,"RSN: Derive PMKID using HMAC-SHA-1");
      FUN_000752fc(param_1,param_2,3,&local_60,&local_54,puVar3);
    }
    else {
      FUN_000337a0(2,"RSN: Derive PMKID using HMAC-SHA-256");
      FUN_00075344(param_1,param_2,3,&local_60,&local_54,puVar3);
    }
  }
  else {
    FUN_000337a0(2,"RSN: Derive PMKID using HMAC-SHA-384");
    FUN_0007538c(param_1,param_2,3,&local_60,&local_54,puVar3);
  }
  FUN_000337d8(2,"RSN: Derived PMKID",puVar3,0x10);
  do {
    uVar1 = *puVar3;
    uVar2 = puVar3[1];
    puVar3 = puVar3 + 2;
    *param_5 = uVar1;
    param_5[1] = uVar2;
    param_5 = param_5 + 2;
  } while (puVar3 != auStack_38);
  return;
}
