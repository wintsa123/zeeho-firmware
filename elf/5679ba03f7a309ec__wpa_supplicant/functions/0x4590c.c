// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b07ba、FUN_000b07d8、FUN_00020888，使用字符串 "FT-R1N"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004590c
// 地址：0x4590c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0004590c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40 [4];
  undefined4 auStack_30 [8];

  local_60 = "FT-R1N";
  local_4c = 0x10;
  local_50 = 6;
  local_48 = 6;
  local_44 = 6;
  local_5c = param_1;
  local_58 = param_2;
  local_54 = param_3;
  if (param_5 == 0) {
    iVar1 = FUN_000b07ba(4,&local_60,&local_50,local_40);
  }
  else {
    iVar1 = FUN_000b07d8(4,&local_60,&local_50);
  }
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    puVar5 = local_40;
    puVar4 = param_4;
    do {
      uVar2 = *puVar5;
      uVar3 = puVar5[1];
      puVar5 = puVar5 + 2;
      *puVar4 = uVar2;
      puVar4[1] = uVar3;
      puVar4 = puVar4 + 2;
    } while (puVar5 != auStack_30);
    FUN_00020888(2,"FT: PMKR1Name",param_4,0x10);
    uVar2 = 0;
  }
  return uVar2;
}
